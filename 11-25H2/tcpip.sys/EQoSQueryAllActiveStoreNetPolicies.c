/*
 * XREFs of EQoSQueryAllActiveStoreNetPolicies
 * Callers:
 *     UQoSEnumerateAllPoliciesInternal
 * Callees:
 *     EQoSpReturnNetPolicy
 *     EQoSpReturnUrlPolicy
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlReleaseReadLock
 */

__int64 __fastcall EQoSQueryAllActiveStoreNetPolicies(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        unsigned int *a6,
        _DWORD *a7)
{
  unsigned int *v7; // r13
  unsigned int v8; // edi
  unsigned int v9; // ebx
  char v10; // r15
  unsigned int v11; // r14d
  int v12; // r12d
  PVOID *v13; // rsi
  char *v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // r14d
  char *v18; // r13
  __int64 v19; // r15
  char *v20; // rcx
  unsigned int *v21; // r14
  unsigned int v22; // r15d
  char *v23; // r13
  __int64 v24; // rbx
  char *v25; // rcx
  KIRQL v27[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v28; // [rsp+38h] [rbp-30h] BYREF
  char *v29; // [rsp+40h] [rbp-28h]
  __int64 v30; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-18h]
  unsigned int v32; // [rsp+54h] [rbp-14h]

  v7 = a6;
  v8 = 0;
  v30 = a5;
  v9 = 0;
  v27[0] = 0;
  v10 = a4;
  v32 = 0;
  v11 = *a6;
  v12 = 0;
  v31 = *a6;
  v29 = 0LL;
  v28 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v27);
  v13 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    do
    {
      if ( !v10 || !*((_DWORD *)v13 + 6) )
      {
        v14 = (char *)(v13 + 5);
        v15 = (__int64)v13[5];
        if ( (PVOID *)v15 != v13 + 5 )
        {
          v16 = a1;
          do
          {
            if ( !v16 || v16 == *(_QWORD *)(v15 + 16) )
            {
              v17 = 0;
              if ( *(_DWORD *)(v15 + 32) )
              {
                v18 = v29;
                do
                {
                  v19 = v15 + 144LL * v17;
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v19 + 176) + 16LL));
                  if ( !a4 || (*(_DWORD *)(v19 + 56) & 4) != 0 )
                  {
                    v20 = EQoSpReturnNetPolicy(
                            (__int64)v13,
                            v15,
                            (unsigned __int16 *)(v19 + 40),
                            a3,
                            (__int64)&v30,
                            &v28);
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 176) + 24LL));
                    if ( v18 )
                    {
                      *((_QWORD *)v18 + 1) = v28;
                    }
                    v18 = v20;
                    ++v12;
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 176) + 24LL));
                  }
                  ++v17;
                }
                while ( v17 < *(_DWORD *)(v15 + 32) );
                v16 = a1;
                v29 = v18;
                v14 = (char *)(v13 + 5);
              }
            }
            v15 = *(_QWORD *)v15;
          }
          while ( (char *)v15 != v14 );
          v10 = a4;
        }
        if ( a2 )
        {
          if ( !v10 )
          {
            v21 = (unsigned int *)v13[7];
            if ( v21 )
            {
              v22 = 0;
              if ( *v21 )
              {
                v23 = v29;
                do
                {
                  v24 = 24LL * v22;
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)&v21[v24 + 24] + 16LL));
                  v25 = (char *)EQoSpReturnUrlPolicy(
                                  (__int64)v13,
                                  (unsigned __int16 *)&v21[v24 + 2],
                                  (__int64)&v30,
                                  &v28);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v21[v24 + 24] + 24LL));
                  if ( v23 )
                  {
                    *((_QWORD *)v23 + 1) = v28;
                  }
                  ++v12;
                  ++v22;
                  v23 = v25;
                }
                while ( v22 < *v21 );
                v29 = v25;
              }
            }
          }
        }
      }
      v13 = (PVOID *)*v13;
      v10 = a4;
    }
    while ( v13 != &EQoSPolicyTableList );
    v9 = v32;
    v11 = v31;
    v7 = a6;
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v27[0]);
  if ( v9 > v11 )
  {
    v8 = -1073741789;
  }
  else if ( a7 )
  {
    *a7 = v12;
  }
  *v7 = v9;
  return v8;
}
