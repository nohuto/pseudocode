/*
 * XREFs of EQoSQueryActiveStoreNetPolicy @ 0x14016D9B4
 * Callers:
 *     UQoSQueryPolicy @ 0x140170A40 (UQoSQueryPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x140170B48 (UQoSQueryPolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     EQoSEqualUnicodeString @ 0x14016C700 (EQoSEqualUnicodeString.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x14016E870 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x14016E89C (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpReturnNetPolicy @ 0x14016F220 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x14016F748 (EQoSpReturnUrlPolicy.c)
 */

__int64 __fastcall EQoSQueryActiveStoreNetPolicy(
        __int64 a1,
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
  PVOID *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int *v16; // r12
  unsigned int v17; // eax
  unsigned int *v18; // r15
  __int64 v19; // rax
  int v20; // r9d
  unsigned int v21; // [rsp+30h] [rbp-20h]
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-8h]
  unsigned int v25; // [rsp+4Ch] [rbp-4h]
  KIRQL v26; // [rsp+90h] [rbp+40h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+50h]
  char v28; // [rsp+A8h] [rbp+58h]

  v28 = a4;
  v27 = a3;
  v25 = 0;
  v7 = a4;
  v22 = 0LL;
  v8 = a3;
  v26 = 0;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v26);
  v13 = (PVOID *)EQoSPolicyTableList;
  v23 = a6;
  v24 = *a7;
  while ( v13 != &EQoSPolicyTableList )
  {
    if ( a1 )
      v14 = EQoSpLookupNetPolicyByCookie(v13, v8, a1);
    else
      v14 = EQoSpLookupNetPolicyInNetBlockListByName(v13 + 5, v8, a2);
    v15 = v14;
    if ( v14 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
      LOBYTE(v20) = a5;
      EQoSpReturnNetPolicy((_DWORD)v13, v15 - 40, v15, v20, (__int64)&v23, (__int64)&v22);
      v19 = *(_QWORD *)(v15 + 136);
LABEL_21:
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
      v12 = v24 < v25 ? 0xC0000023 : 0;
      *a7 = v25;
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
          v21 = *v16;
          while ( 1 )
          {
            if ( (unsigned int)v15 >= v17 )
            {
              v7 = v28;
              goto LABEL_18;
            }
            v18 = &v16[24 * v15];
            if ( EQoSEqualUnicodeString(a2, (__int64)(v18 + 2)) )
              break;
            v17 = v21;
            v15 = (unsigned int)(v15 + 1);
          }
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*((_QWORD *)v18 + 12) + 16LL));
          EQoSpReturnUrlPolicy(v13, v18 + 2, &v23, &v22);
          v19 = *((_QWORD *)v18 + 12);
          goto LABEL_21;
        }
      }
    }
LABEL_18:
    v13 = (PVOID *)*v13;
    v8 = v27;
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v26);
  return v12;
}
