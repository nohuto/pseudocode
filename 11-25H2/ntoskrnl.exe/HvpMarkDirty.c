/*
 * XREFs of HvpMarkDirty
 * Callers:
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvMarkCellDirty
 *     HvMarkDirtyForFlush
 *     HvpAddBin
 *     HvpEnlistFreeCells
 *     HvpFindFreeCell
 *     HvpMarkCellDirty
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     CmpArmLazyWriter
 *     CmpForceFlushForCoalescing
 *     CmpIssueNewDirtyCallback
 *     CmpLogDirtyVectorUse
 *     CmpLogHiveDirtyEvent
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryGetFreeBin
 *     HvpMapEntryReleaseBinAddress
 *     HvpProtectBinPartial
 *     HvpViewMapCOWAndUnsealRange
 *     KeBugCheckEx
 *     RtlSetBits
 */

__int64 __fastcall HvpMarkDirty(ULONG_PTR BugCheckParameter2, int a2, int a3, int a4)
{
  int v4; // eax
  int v5; // r15d
  unsigned int v9; // edx
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // r9d
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // edi
  ULONG v20; // r9d
  unsigned int v21; // esi
  char v22; // r8
  BOOL v23; // eax
  int v24; // ebx
  unsigned int v25; // r12d
  unsigned int v26; // r15d
  __int64 CellMap; // rax
  __int64 FreeBin; // rax
  unsigned int *v29; // rcx
  unsigned int v30; // r11d
  __int64 v31; // rax
  __int64 v32; // rcx
  char v33; // r8
  __int64 v34; // r10
  int v35; // r11d
  unsigned int v36; // ebx
  unsigned __int64 BinAddress; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // r8
  unsigned int v41; // r11d
  ULONG v42; // [rsp+30h] [rbp-48h]
  __int64 v43; // [rsp+80h] [rbp+8h] BYREF
  int v44; // [rsp+98h] [rbp+20h]

  v44 = a4;
  v4 = *(_DWORD *)(BugCheckParameter2 + 164);
  v5 = a4;
  if ( (v4 & 1) != 0 )
  {
    return 3221225506LL;
  }
  if ( (v4 & 2) != 0 && a4 != 2 )
  {
    return 3221225865LL;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) != 0 || a2 < 0 )
  {
    return 0LL;
  }
  v9 = *(_DWORD *)(BugCheckParameter2 + 136);
  v10 = (unsigned int)(a2 + a3 - 1) >> 9;
  if ( v9 <= 1 )
  {
    v12 = (unsigned int)a2 >> 9;
  }
  else
  {
    v11 = ~(v9 - 1);
    v12 = ((unsigned int)a2 >> 9) & v11;
    v10 = (v11 & (v9 + v10)) - 1;
  }
  v13 = (v12 + 8) & 0xFFFFFFF8;
  v14 = ((v10 + 16) & 0xFFFFFFF8) - 9;
  v15 = v13 - 8;
  if ( !v13 )
  {
    v15 = 0;
  }
  v16 = *(_DWORD *)(BugCheckParameter2 + 280) >> 9;
  v42 = v15;
  if ( v14 >= v16 )
  {
    v14 = v16 - 1;
  }
  v17 = v15;
  v18 = 0;
  if ( v15 > v14 )
  {
    goto LABEL_16;
  }
  do
  {
    if ( !_bittest64(*(const signed __int64 **)(BugCheckParameter2 + 96), v17) )
    {
      ++v18;
    }
    ++v17;
  }
  while ( v17 <= v14 );
  if ( !v18 )
  {
LABEL_16:
    if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 2) == 0 )
    {
      v43 = *(_QWORD *)(BugCheckParameter2 + 4136) + 10000000LL * (unsigned int)CmpLazyFlushIntervalInSeconds;
      CmpArmLazyWriter(0, (unsigned __int64 *)&v43, 0);
    }
    return 0LL;
  }
  LOWORD(v43) = 0;
  HvpGetBinContextInitialize(&v43);
  v21 = v14 - v20;
  if ( (v22 & 0x11) != 0 )
  {
    LOBYTE(v23) = 1;
    goto LABEL_22;
  }
  v25 = v20 << 9;
  v26 = (v21 + 1) << 9;
  while ( v26 )
  {
    CellMap = HvpGetCellMap(BugCheckParameter2, v25);
    if ( !CellMap )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v25, 0x445uLL);
    }
    if ( (*(_QWORD *)(CellMap + 8) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      FreeBin = HvpMapEntryGetFreeBin((_BYTE *)CellMap);
      if ( FreeBin )
      {
        v30 = v25 - *(_DWORD *)(FreeBin + 20);
      }
      else
      {
        v30 = *v29;
      }
      v31 = HvpGetCellMap(BugCheckParameter2, v25 - v30);
      v36 = *(_DWORD *)(v31 + 16) - v35;
      if ( v26 < v36 )
      {
        v36 = v26;
      }
      if ( (v33 & 8) != 0 )
      {
        BinAddress = HvpMapEntryGetBinAddress(v32, v34, &v43);
        HvpMapEntryReleaseBinAddress(v38, BinAddress, &v43);
        v23 = (int)HvpProtectBinPartial(BugCheckParameter2, v39, v40, v41, v36, 1) >= 0;
      }
      else
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x20000) == 0
          || (int)HvpViewMapCOWAndUnsealRange(BugCheckParameter2 + 224, v25, v36) >= 0 )
        {
          goto LABEL_41;
        }
        v23 = 0;
      }
      if ( !v23 )
      {
        goto LABEL_44;
      }
LABEL_41:
      v26 -= v36;
      v25 += v36;
    }
    else
    {
      v25 += 4096;
      v26 -= 4096;
    }
  }
  LOBYTE(v23) = 1;
LABEL_44:
  v5 = v44;
  v20 = v42;
LABEL_22:
  if ( v23 )
  {
    v24 = *(_DWORD *)(BugCheckParameter2 + 104);
    *(_DWORD *)(BugCheckParameter2 + 104) = v24 + v18;
    RtlSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88), v20, v21 + 1);
    CmpLogDirtyVectorUse(BugCheckParameter2, 0, a2, a3);
    CmpLogHiveDirtyEvent(BugCheckParameter2, v5);
    if ( !v24 )
    {
      *(_QWORD *)(BugCheckParameter2 + 4136) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                             - SharedUserData.InterruptTimeBias;
      CmpIssueNewDirtyCallback();
    }
    if ( (int)(v18 + _InterlockedExchangeAdd(&CmpDirtySectorCount, v18)) >= 0x8000 )
    {
      CmpForceFlushForCoalescing();
    }
    goto LABEL_16;
  }
  return 3221225853LL;
}
