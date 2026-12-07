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

__int64 __fastcall SeGetImageRequiredSigningLevel(__int64 Object, __int64 a2, char a3, char a4, char *a5)
{
  unsigned int v5; // ebp
  PVOID v6; // r15
  char v8; // si
  _KPROCESS *Process; // r14
  char v10; // cl
  BOOLEAN IsUntrustedObject[70]; // [rsp+32h] [rbp-46h] BYREF

  v5 = 0;
  v6 = (PVOID)Object;
  IsUntrustedObject[0] = 0;
  if ( qword_140F05070 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(Object);
  }
  v8 = SeILSigningPolicy;
  if ( !SeILSigningPolicy )
  {
    v8 = SeILSigningPolicyRuntime;
  }
  if ( v8 == 2 && !a3 )
  {
    *a5 = 2;
    return v5;
  }
  if ( a3 == 2 && !v8 )
  {
    *a5 = 0;
    return v5;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !a3
    || (a2 & 0x10) != 0
    || (LOBYTE(a2) = a3, LOBYTE(Object) = a4, (unsigned int)SeCompareSigningLevels(Object, a2))
    || (Process[3].ActiveGroupsMask.Masks[1] & 0x70000) != 0
    || a3 != 6 )
  {
    *a5 = a3;
    return v5;
  }
  if ( ((__int64)Process[4].ThreadListHead.Flink & 0x800000) != 0 )
  {
LABEL_17:
    *a5 = 6;
    return v5;
  }
  if ( !qword_140F05038 )
  {
    return (unsigned int)-1073741823;
  }
  v5 = guard_dispatch_icall_no_overrides(v6);
  if ( (v5 & 0x80000000) == 0 )
  {
    v5 = RtlIsUntrustedObject(0LL, v6, IsUntrustedObject);
    if ( (v5 & 0x80000000) == 0 )
    {
      if ( IsUntrustedObject[0] )
      {
        goto LABEL_17;
      }
      if ( (unsigned __int8)v8 < 2u )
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
  }
  return v5;
}
