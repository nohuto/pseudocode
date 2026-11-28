/*
 * XREFs of EfsRefreshCache @ 0x14014C4E4
 * Callers:
 *     EfspPostCreate @ 0x14014BAEC (EfspPostCreate.c)
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1400336A8 (SrpDeleteEnterpriseId.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall EfsRefreshCache(__int128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  __int128 v11; // xmm0
  __int64 *v12; // rdi
  __int64 *v13; // r14
  __int64 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 **v19; // rax

  v8 = MEMORY[0xFFFFF78000000014];
  v9 = ExAllocateFromPagedLookasideList(&stru_140097CC0);
  v10 = v9;
  if ( !v9 )
    return 3221225626LL;
  memset(v9, 0, 0x40uLL);
  v11 = *a1;
  v10[2] = a2;
  v10[3] = a3;
  *(_OWORD *)v10 = v11;
  v10[4] = a4;
  v10[5] = v8;
  ExAcquireFastMutex(&stru_140097D50);
  v12 = (__int64 *)qword_140097D40;
  if ( (__int64 *)qword_140097D40 == &qword_140097D40 )
  {
    v18 = v10 + 6;
    if ( *(__int64 **)(qword_140097D40 + 8) == &qword_140097D40 )
    {
      *v18 = qword_140097D40;
      v10[7] = &qword_140097D40;
      v12[1] = (__int64)v18;
      goto LABEL_17;
    }
LABEL_11:
    __fastfail(3u);
  }
  do
  {
    v13 = v12 - 6;
    v14 = v12;
    v15 = v8 - *(v12 - 1);
    v12 = (__int64 *)*v12;
    if ( v15 <= (unsigned int)dword_140097C04 )
    {
      v16 = *v13 - *(_QWORD *)a1;
      if ( *v13 == *(_QWORD *)a1 )
        v16 = v13[1] - *((_QWORD *)a1 + 1);
      if ( v16 )
        continue;
    }
    if ( (__int64 *)v12[1] != v14 )
      goto LABEL_11;
    v19 = (__int64 **)v14[1];
    if ( *v19 != v14 )
      goto LABEL_11;
    *v19 = v12;
    v12[1] = (__int64)v19;
    ExFreePoolWithTag((PVOID)v13[2], 0);
    SrpDeleteEnterpriseId((void *)v13[3]);
    ExFreeToPagedLookasideList(&stru_140097CC0, v13);
  }
  while ( v12 != &qword_140097D40 );
  v17 = qword_140097D40;
  v18 = v10 + 6;
  if ( *(__int64 **)(qword_140097D40 + 8) != &qword_140097D40 )
    goto LABEL_11;
  *v18 = qword_140097D40;
  v10[7] = &qword_140097D40;
  *(_QWORD *)(v17 + 8) = v18;
LABEL_17:
  qword_140097D40 = (__int64)v18;
  ExReleaseFastMutex(&stru_140097D50);
  return 0LL;
}
