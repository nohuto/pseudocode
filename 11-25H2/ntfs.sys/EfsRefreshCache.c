/*
 * XREFs of EfsRefreshCache
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     memset
 *     SrpDeleteEnterpriseId
 */

__int64 __fastcall EfsRefreshCache(__int128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  __int128 v10; // xmm0
  __int64 *v11; // rdi
  __int64 *v12; // r14
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 **v18; // rax

  v8 = ExAllocateFromPagedLookasideList(&stru_140097CC0);
  v9 = v8;
  if ( !v8 )
  {
    return 3221225626LL;
  }
  memset(v8, 0, 0x40uLL);
  v10 = *a1;
  v9[2] = a2;
  v9[3] = a3;
  *(_OWORD *)v9 = v10;
  v9[4] = a4;
  v9[5] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  ExAcquireFastMutex(&stru_140097D50);
  v11 = (__int64 *)qword_140097D40;
  if ( (__int64 *)qword_140097D40 == &qword_140097D40 )
  {
    v17 = v9 + 6;
    if ( *(__int64 **)(qword_140097D40 + 8) == &qword_140097D40 )
    {
      *v17 = qword_140097D40;
      v9[7] = &qword_140097D40;
      v11[1] = (__int64)v17;
      goto LABEL_17;
    }
LABEL_11:
    __fastfail(3u);
  }
  do
  {
    v12 = v11 - 6;
    v13 = v11;
    v14 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(v11 - 1);
    v11 = (__int64 *)*v11;
    if ( v14 <= (unsigned int)dword_140097C04 )
    {
      v15 = *v12 - *(_QWORD *)a1;
      if ( *v12 == *(_QWORD *)a1 )
      {
        v15 = v12[1] - *((_QWORD *)a1 + 1);
      }
      if ( v15 )
      {
        continue;
      }
    }
    if ( (__int64 *)v11[1] != v13 )
    {
      goto LABEL_11;
    }
    v18 = (__int64 **)v13[1];
    if ( *v18 != v13 )
    {
      goto LABEL_11;
    }
    *v18 = v11;
    v11[1] = (__int64)v18;
    ExFreePoolWithTag((PVOID)v12[2], 0);
    SrpDeleteEnterpriseId((void *)v12[3]);
    ExFreeToPagedLookasideList(&stru_140097CC0, v12);
  }
  while ( v11 != &qword_140097D40 );
  v16 = qword_140097D40;
  v17 = v9 + 6;
  if ( *(__int64 **)(qword_140097D40 + 8) != &qword_140097D40 )
  {
    goto LABEL_11;
  }
  *v17 = qword_140097D40;
  v9[7] = &qword_140097D40;
  *(_QWORD *)(v16 + 8) = v17;
LABEL_17:
  qword_140097D40 = (__int64)v17;
  ExReleaseFastMutex(&stru_140097D50);
  return 0LL;
}
