/*
 * XREFs of EQoSQueryAllActiveStoreNetPolicies @ 0x14016DB64
 * Callers:
 *     UQoSEnumerateAllPoliciesInternal @ 0x140170868 (UQoSEnumerateAllPoliciesInternal.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     EQoSpReturnNetPolicy @ 0x14016F220 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x14016F748 (EQoSpReturnUrlPolicy.c)
 */

__int64 __fastcall EQoSQueryAllActiveStoreNetPolicies(
        void *a1,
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
  PVOID *v14; // r13
  PVOID *v15; // rbx
  PVOID v16; // rax
  unsigned int v17; // r14d
  __int64 v18; // r13
  PVOID *v19; // r15
  int v20; // r9d
  __int64 v21; // rcx
  unsigned int *v22; // r14
  unsigned int v23; // r15d
  __int64 v24; // r13
  __int64 v25; // rbx
  __int64 v26; // rcx
  KIRQL v28[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v29; // [rsp+38h] [rbp-30h] BYREF
  __int64 v30; // [rsp+40h] [rbp-28h]
  __int64 v31; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-18h]
  unsigned int v33; // [rsp+54h] [rbp-14h]

  v7 = a6;
  v8 = 0;
  v31 = a5;
  v9 = 0;
  v28[0] = 0;
  v10 = a4;
  v33 = 0;
  v11 = *a6;
  v12 = 0;
  v32 = *a6;
  v30 = 0LL;
  v29 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v28);
  v13 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    do
    {
      if ( !v10 || !*((_DWORD *)v13 + 6) )
      {
        v14 = v13 + 5;
        v15 = (PVOID *)v13[5];
        if ( v15 != v13 + 5 )
        {
          v16 = a1;
          do
          {
            if ( !v16 || v16 == v15[2] )
            {
              v17 = 0;
              if ( *((_DWORD *)v15 + 8) )
              {
                v18 = v30;
                do
                {
                  v19 = &v15[18 * v17];
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v19[22] + 4);
                  if ( !a4 || ((_DWORD)v19[7] & 4) != 0 )
                  {
                    LOBYTE(v20) = a3;
                    v21 = EQoSpReturnNetPolicy(
                            (_DWORD)v13,
                            (_DWORD)v15,
                            (int)v19 + 40,
                            v20,
                            (__int64)&v31,
                            (__int64)&v29);
                    _InterlockedDecrement((volatile signed __int32 *)v19[22] + 6);
                    if ( v18 )
                      *(_QWORD *)(v18 + 8) = v29;
                    v18 = v21;
                    ++v12;
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v19[22] + 6);
                  }
                  ++v17;
                }
                while ( v17 < *((_DWORD *)v15 + 8) );
                v16 = a1;
                v30 = v18;
                v14 = v13 + 5;
              }
            }
            v15 = (PVOID *)*v15;
          }
          while ( v15 != v14 );
          v10 = a4;
        }
        if ( a2 )
        {
          if ( !v10 )
          {
            v22 = (unsigned int *)v13[7];
            if ( v22 )
            {
              v23 = 0;
              if ( *v22 )
              {
                v24 = v30;
                do
                {
                  v25 = 24LL * v23;
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)&v22[v25 + 24] + 16LL));
                  v26 = EQoSpReturnUrlPolicy(v13, &v22[v25 + 2], &v31, &v29);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v22[v25 + 24] + 24LL));
                  if ( v24 )
                    *(_QWORD *)(v24 + 8) = v29;
                  ++v12;
                  ++v23;
                  v24 = v26;
                }
                while ( v23 < *v22 );
                v30 = v26;
              }
            }
          }
        }
      }
      v13 = (PVOID *)*v13;
      v10 = a4;
    }
    while ( v13 != &EQoSPolicyTableList );
    v9 = v33;
    v11 = v32;
    v7 = a6;
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v28[0]);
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
