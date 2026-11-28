/*
 * XREFs of NtfsAllocBlackboxRegion @ 0x1400E3CC4
 * Callers:
 *     NtfsPutBlackboxRecord @ 0x1402860E0 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeBlackboxRegion @ 0x1400E3EDC (NtfsFreeBlackboxRegion.c)
 *     NtfsWriteBlackboxRegion @ 0x1400E4194 (NtfsWriteBlackboxRegion.c)
 */

__int64 __fastcall NtfsAllocBlackboxRegion(__int64 a1, _WORD *a2, _WORD *a3)
{
  signed int v6; // edi
  _WORD *v7; // rbx
  unsigned int v8; // r8d
  __int16 v9; // r14
  int v10; // esi
  __int64 i; // rax
  unsigned __int16 v12; // cx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  unsigned __int16 v15; // dx
  __int16 v16; // dx
  unsigned __int16 v17; // cx
  signed int v18; // eax
  __int16 v19; // cx
  char v21; // [rsp+20h] [rbp-38h]
  __int64 Src; // [rsp+78h] [rbp+20h] BYREF

  v21 = 0;
  LOWORD(Src) = 0;
  v6 = 0;
  v7 = 0LL;
  if ( !*(_WORD *)(a1 + 2) )
  {
    v6 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v9 = 0;
      LOWORD(v10) = Src;
      goto LABEL_28;
    }
    v8 = 4653469;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v8);
    goto LABEL_5;
  }
  ExAcquireFastMutex(&FastMutex);
  v21 = 1;
  for ( i = qword_140099EA0; (__int64 *)i != &qword_140099EA0; i = *(_QWORD *)i )
  {
    v12 = *(_WORD *)(i + 18);
    if ( v12 >= *(_WORD *)(a1 + 2) && (!v7 || v7[9] > v12) )
      v7 = (_WORD *)i;
  }
  if ( !v7 )
  {
    v6 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_5;
    v8 = 4653496;
    goto LABEL_4;
  }
  v13 = *(_QWORD *)v7;
  v14 = (_QWORD *)*((_QWORD *)v7 + 1);
  if ( *(_WORD **)(*(_QWORD *)v7 + 8LL) != v7 || (_WORD *)*v14 != v7 )
    __fastfail(3u);
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  ExReleaseFastMutex(&FastMutex);
  v21 = 0;
  v9 = v7[8];
  v10 = *(unsigned __int16 *)(a1 + 2);
  v15 = v7[9];
  if ( v15 - v10 <= 64 )
  {
    LOWORD(v10) = v7[9];
    v19 = v9 + v15;
    if ( (unsigned __int16)(v9 + v15) >= (unsigned __int16)word_140099E98 )
      v19 = 0;
    *(_WORD *)(a1 + 4) = v19;
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    v16 = v15 - v10;
    *(_WORD *)(a1 + 4) = v9 + v10;
    v7[8] = v9 + v10;
    v7[9] = v16;
    Src = 0LL;
    v17 = v16 + v9 + v10;
    if ( v17 >= (unsigned __int16)word_140099E98 )
      v17 = 0;
    WORD2(Src) = v17;
    v6 = NtfsWriteBlackboxRegion(&Src);
    if ( v6 < 0 )
    {
      v7[8] = v9;
      v7[9] += v10;
    }
    v18 = NtfsFreeBlackboxRegion(v7);
    if ( v6 >= 0 )
      v6 = v18;
  }
LABEL_28:
  if ( v21 )
    ExReleaseFastMutex(&FastMutex);
  if ( v6 >= 0 )
  {
    *a2 = v9;
    *a3 = v10;
  }
  return (unsigned int)v6;
}
