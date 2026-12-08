/*
 * XREFs of SeGetImageRequiredSigningLevel
 * Callers:
 *     MiCreateNewSection
 *     MiValidateExistingImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlIsUntrustedObject
 *     SeCompareSigningLevels
 */

__int64 __fastcall SeGetImageRequiredSigningLevel(__int64 Object, __int64 a2, __int64 a3, char a4, char *a5)
{
  int v5; // ebp
  void *v6; // r15
  char v7; // di
  char v8; // si
  _KPROCESS *Process; // r14
  char v10; // cl
  char v12; // [rsp+30h] [rbp-48h] BYREF
  char v13; // [rsp+31h] [rbp-47h] BYREF
  BOOLEAN IsUntrustedObject[70]; // [rsp+32h] [rbp-46h] BYREF

  v5 = 0;
  v6 = (void *)Object;
  v7 = a3;
  v12 = 0;
  v13 = 0;
  IsUntrustedObject[0] = 0;
  if ( qword_140F050D0 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(Object, a2, a3, a4, a5);
  }
  else
  {
    v8 = SeILSigningPolicy;
    if ( !SeILSigningPolicy )
    {
      v8 = SeILSigningPolicyRuntime;
    }
    if ( v8 != 2 || (_BYTE)a3 )
    {
      if ( (_BYTE)a3 != 2 || v8 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( !(_BYTE)a3
          || (a2 & 0x10) != 0
          || (LOBYTE(a2) = a3, LOBYTE(Object) = a4, (unsigned int)SeCompareSigningLevels(Object, a2))
          || (Process[3].ActiveGroupsMask.Masks[1] & 0x70000) != 0
          || v7 != 6 )
        {
          *a5 = v7;
          return (unsigned int)v5;
        }
        if ( ((__int64)Process[4].ThreadListHead.Flink & 0x800000) != 0 )
        {
          goto LABEL_17;
        }
        if ( !qword_140F05098 )
        {
          return (unsigned int)-1073741823;
        }
        v5 = guard_dispatch_icall_no_overrides((__int64)v6, &v12, &v13);
        if ( v5 < 0 )
        {
          return (unsigned int)v5;
        }
        if ( v12 || v13 )
        {
          goto LABEL_17;
        }
        v5 = RtlIsUntrustedObject(0LL, v6, IsUntrustedObject);
        if ( v5 < 0 )
        {
          return (unsigned int)v5;
        }
        if ( IsUntrustedObject[0] )
        {
LABEL_17:
          *a5 = 6;
        }
        else if ( (unsigned __int8)v8 < 2u )
        {
          *a5 = 0;
        }
        else
        {
          v10 = 9;
          if ( v8 != 2 )
          {
            v10 = 6;
          }
          *a5 = v10;
        }
      }
      else
      {
        *a5 = 0;
      }
    }
    else
    {
      *a5 = 2;
    }
  }
  return (unsigned int)v5;
}
