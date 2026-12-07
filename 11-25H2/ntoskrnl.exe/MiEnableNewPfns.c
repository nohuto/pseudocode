/*
 * XREFs of MiEnableNewPfns
 * Callers:
 *     MiCompleteMemoryAddition
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDetermineNewPfnHeatState
 *     MiIncreaseCommitLimits
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiLockPageInline
 *     MiPageToNode
 *     MiReturnResident
 *     MiSetFreeZeroPfnCold
 *     MiUnlockPage
 */

unsigned __int64 __fastcall MiEnableNewPfns(__int64 a1, unsigned __int64 a2)
{
  ULONG_PTR v2; // rdi
  unsigned __int64 v3; // r13
  __int64 v4; // rbx
  unsigned __int64 v5; // r15
  __int64 v6; // rsi
  unsigned int v7; // ecx
  ULONG_PTR v8; // r12
  __int64 v9; // rbp
  int v10; // r14d
  __int64 v11; // r12
  __int64 v12; // rbp
  unsigned __int64 v13; // r15
  __int64 v14; // r13
  __int64 v15; // rsi
  unsigned int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rbp
  unsigned int v21; // eax
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // ecx
  unsigned __int8 v25; // bl
  __int64 v27; // [rsp+30h] [rbp-68h]
  __int64 v28; // [rsp+40h] [rbp-58h]
  int v29; // [rsp+48h] [rbp-50h]
  BOOL v32; // [rsp+B0h] [rbp+18h]
  char v33; // [rsp+B8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = a1;
  v7 = *(_DWORD *)(a1 + 40);
  v27 = v4;
  v33 = v7;
  v8 = v5 + v2;
  v32 = (v7 & 0x200) == 0;
  v9 = 48 * v2;
  v10 = 2 - ((v7 & 0x200) != 0);
  if ( (v7 & 0x3000) != 0 )
  {
    v11 = (v7 >> 12) & 1;
    v29 = (v7 >> 12) & 1;
    v28 = MiPageSizes[v11];
    v12 = v9 - 0x220000000000LL;
    v13 = v5 >> MiLargePageShifts[v11];
    if ( !v13 )
    {
      goto LABEL_17;
    }
    v14 = v12;
    v15 = 48 * MiPageSizes[(v7 >> 12) & 1];
    do
    {
      v16 = MiPageToNode(v2);
      v17 = MiDetermineNewPfnHeatState(v32, v11, *(_QWORD *)(v4 + 16) + 57216LL * v16);
      v18 = (unsigned __int8)MiLockPageInline(v12);
      MiSetFreeZeroPfnCold(v12, v17);
      if ( (*(_QWORD *)(v12 + 40) & 0x20000000000LL) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiInsertPossiblyBadPage(v2, v10);
        if ( (unsigned __int8)v18 < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v19) = v18;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
          }
          __writecr8(v18);
        }
      }
      else
      {
        MiInsertPageInFreeOrZeroedList(v2);
        MiUnlockPage(v12, v18);
      }
      v2 += v28;
      v14 += v15;
      v4 = v27;
      v12 = v14;
      LODWORD(v11) = v29;
      --v13;
    }
    while ( v13 );
    v6 = a1;
  }
  else
  {
    v20 = v9 - 0x220000000000LL;
    if ( v2 >= v8 )
    {
      goto LABEL_17;
    }
    do
    {
      v21 = MiPageToNode(v2);
      v22 = MiDetermineNewPfnHeatState(v32, 3u, *(_QWORD *)(v4 + 16) + 57216LL * v21);
      v23 = v10;
      v10 |= 0x400u;
      v24 = v23 & 0xFFFFFBFF;
      if ( !v22 )
      {
        v10 = v24;
      }
      v25 = MiLockPageInline(v20);
      MiInsertPageInFreeOrZeroedList(v2);
      MiUnlockPage(v20, v25);
      v4 = v27;
      ++v2;
      v20 += 48LL;
    }
    while ( v2 < v8 );
  }
  v3 = a2;
LABEL_17:
  if ( (*(_DWORD *)(v6 + 40) & 0x80000) == 0 && (v33 & 8) != 0 )
  {
    MiIncreaseCommitLimits(
      (__int64)&MiSystemPartition,
      *(_QWORD *)(v6 + 32),
      *(_QWORD *)(v6 + 32),
      *(_QWORD *)(v6 + 32),
      1,
      0LL);
  }
  MiIncreaseCommitLimits(v4, *(_QWORD *)(v6 + 32), *(_QWORD *)(v6 + 32), v3, 1, 0LL);
  return MiReturnResident(v4, *(_QWORD *)(v6 + 32) - v3);
}
