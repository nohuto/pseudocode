/*
 * XREFs of ObpAssignSecurity
 * Callers:
 *     ObAssignSecurity
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     SeAssignSecurityEx2
 *     SeComputeAutoInheritByObjectTypeEx
 *     SeDefaultObjectMethod
 */

__int64 __fastcall ObpAssignSecurity(__int64 a1, __int64 a2, __int64 a3, POBJECT_TYPE a4, int a5, char a6)
{
  __int64 v10; // rdx
  __int64 result; // rax
  int v13; // edi
  _OWORD *v14; // rdx
  int v15; // edi
  int v16; // eax
  unsigned int v17; // ebx
  ULONG Index[2]; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+40h] [rbp-68h]
  PVOID P; // [rsp+60h] [rbp-48h] BYREF
  PVOID v22; // [rsp+68h] [rbp-40h] BYREF
  _QWORD v23[7]; // [rsp+70h] [rbp-38h] BYREF
  int v24; // [rsp+B0h] [rbp+8h] BYREF

  v23[0] = 0LL;
  v24 = 0;
  v22 = 0LL;
  P = 0LL;
  v10 = *(_QWORD *)(a1 + 64);
  LODWORD(v23[0]) = 8;
  result = SeComputeAutoInheritByObjectTypeEx((__int64)a4, v10, a2, &v24, v23);
  if ( (int)result >= 0 )
  {
    v13 = a5 | v24;
    if ( !a6
      || (LOBYTE(Index[0]) = a4 == ObpDirectoryObjectType,
          result = SeAssignSecurityEx2(
                     0LL,
                     *(_OWORD **)(a1 + 64),
                     &P,
                     0LL,
                     *(_QWORD *)Index,
                     0,
                     0LL,
                     a1 + 32,
                     &a4->TypeInfo.GenericMapping),
          (int)result >= 0) )
    {
      v14 = P;
      if ( !P )
      {
        v14 = *(_OWORD **)(a1 + 64);
      }
      LODWORD(v19) = v13;
      LOBYTE(Index[0]) = a4 == ObpDirectoryObjectType;
      v15 = SeAssignSecurityEx2(a2, v14, &v22, 0LL, *(_QWORD *)Index, v19, v23, a1 + 32, &a4->TypeInfo.GenericMapping);
      if ( v15 < 0 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        return (unsigned int)v15;
      }
      else
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        LOBYTE(v20) = KeGetCurrentThread()->PreviousMode;
        if ( (__int64 (__fastcall *)(__int64, int, unsigned int *, __int64, ULONG *, __int64 *, int, _DWORD *, __int64))a4->TypeInfo.SecurityProcedure == SeDefaultObjectMethod )
        {
          v16 = SeDefaultObjectMethod(
                  a3,
                  3,
                  0LL,
                  (__int64)v22,
                  0LL,
                  0LL,
                  1,
                  &a4->TypeInfo.GenericMapping.GenericRead,
                  v20);
        }
        else
        {
          v16 = guard_dispatch_icall_no_overrides(a3, 3LL, 0LL, v22);
        }
        v17 = v16;
        if ( v16 < 0 )
        {
          if ( v22 )
          {
            ExFreePoolWithTag(v22, 0);
          }
        }
        return v17;
      }
    }
  }
  return result;
}
