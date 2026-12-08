/*
 * XREFs of EQoSQueryActiveStoreNetPolicy
 * Callers:
 *     UQoSQueryPolicy
 *     UQoSQueryPolicyByNameInternal
 * Callees:
 *     EQoSEqualUnicodeString
 *     EQoSpLookupNetPolicyByCookie
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSpReturnNetPolicy
 *     EQoSpReturnUrlPolicy
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlReleaseReadLock
 */

__int64 __fastcall EQoSQueryActiveStoreNetPolicy(
        _QWORD *a1,
        const void **a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        unsigned int *a7)
{
  char v7; // r15
  __int64 v8; // rdi
  unsigned int v12; // esi
  __int64 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int *v16; // r12
  unsigned int v17; // eax
  unsigned int *v18; // r15
  __int64 v19; // rax
  unsigned int v20; // [rsp+30h] [rbp-20h]
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-8h]
  unsigned int v24; // [rsp+4Ch] [rbp-4h]
  KIRQL v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+50h]
  char v27; // [rsp+A8h] [rbp+58h]

  v27 = a4;
  v26 = a3;
  v24 = 0;
  v7 = a4;
  v21 = 0LL;
  v8 = a3;
  v25 = 0;
  if ( __PAIR128__((unsigned __int64)a1, (unsigned __int64)a2) == 0 )
  {
    return 3221225485LL;
  }
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v25);
  v13 = (__int64 *)EQoSPolicyTableList;
  v22 = a6;
  v23 = *a7;
  while ( v13 != (__int64 *)&EQoSPolicyTableList )
  {
    if ( a1 )
    {
      v14 = (__int64)EQoSpLookupNetPolicyByCookie((__int64)v13, v8, a1);
    }
    else
    {
      v14 = EQoSpLookupNetPolicyInNetBlockListByName((__int64 **)v13 + 5, v8, a2);
    }
    v15 = v14;
    if ( v14 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
      EQoSpReturnNetPolicy((__int64)v13, v15 - 40, (unsigned __int16 *)v15, a5, (__int64)&v22, &v21);
      v19 = *(_QWORD *)(v15 + 136);
LABEL_20:
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
      v12 = v23 < v24 ? 0xC0000023 : 0;
      *a7 = v24;
      break;
    }
    if ( v7 )
    {
      v16 = (unsigned int *)v13[7];
      if ( v16 )
      {
        if ( a2 )
        {
          v17 = *v16;
          v20 = *v16;
          while ( 1 )
          {
            if ( (unsigned int)v15 >= v17 )
            {
              v7 = v27;
              goto LABEL_17;
            }
            v18 = &v16[24 * v15];
            if ( EQoSEqualUnicodeString(a2, (__int64)(v18 + 2)) )
            {
              break;
            }
            v17 = v20;
            v15 = (unsigned int)(v15 + 1);
          }
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*((_QWORD *)v18 + 12) + 16LL));
          EQoSpReturnUrlPolicy((__int64)v13, (unsigned __int16 *)v18 + 4, (__int64)&v22, &v21);
          v19 = *((_QWORD *)v18 + 12);
          goto LABEL_20;
        }
      }
    }
LABEL_17:
    v13 = (__int64 *)*v13;
    v8 = v26;
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v25);
  return v12;
}
