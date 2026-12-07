/*
 * XREFs of HvpAddBin
 * Callers:
 *     HvAllocateCell
 *     HvpDoAllocateCell
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpCanGrowHive
 *     CmpClaimGlobalQuota
 *     CmpDoFileSetSizeEx
 *     CmpReleaseGlobalQuota
 *     CmpUpdateSystemHiveHysteresis
 *     Feature_Servicing_RemoveAlignmentFreeBinFromList__private_IsEnabledDeviceUsageNoInline
 *     HvpAdjustHiveFreeDisplay
 *     HvpAllocateBin
 *     HvpExpandMap
 *     HvpFreeBin
 *     HvpGetCellMap
 *     HvpGrowDirtyVectors
 *     HvpMarkDirty
 *     HvpPointMapEntriesToBuffer
 *     HvpProtectBinPartial
 *     HvpSetRangeProtection
 *     HvpShrinkMap
 *     HvpViewMapCOWAndUnsealRange
 *     HvpViewMapExtendStorage
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapShrinkStorage
 *     KeBugCheckEx
 *     memset_0
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvpAddBin(ULONG_PTR BugCheckParameter2, unsigned int a2, signed int a3, int *a4)
{
  unsigned int v5; // edi
  __int64 v7; // r12
  __int64 *v8; // rdx
  ULONG_PTR v9; // r15
  __int64 *i; // rbx
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  unsigned int v13; // r13d
  unsigned int v14; // eax
  int Bin; // esi
  int v16; // ebx
  _DWORD *v17; // rbx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  __int64 *v21; // rcx
  __int64 **v22; // rax
  signed int v23; // edi
  int v24; // edi
  unsigned int j; // r8d
  __int64 CellMap; // rax
  unsigned int v27; // r8d
  unsigned int v28; // r11d
  _QWORD *v29; // r10
  __int64 v30; // rax
  __int64 *v31; // rax
  __int64 v32; // rcx
  signed __int64 v33; // rax
  char v34; // bl
  int v35; // ebx
  ULONG v36; // eax
  __int64 v37; // rax
  __int64 v38; // rax
  _QWORD *v39; // rcx
  int v40; // eax
  __int64 v41; // r8
  _DWORD *v42; // r12
  int v43; // eax
  __int64 v44; // r8
  _DWORD *v45; // rcx
  void *v46; // rdx
  signed int v47; // ecx
  __int64 *v48; // rcx
  __int64 v49; // rax
  int v50; // esi
  char v52; // [rsp+30h] [rbp-38h]
  int v53; // [rsp+34h] [rbp-34h]
  size_t Size; // [rsp+38h] [rbp-30h]
  void *v55; // [rsp+40h] [rbp-28h] BYREF
  void *v56; // [rsp+48h] [rbp-20h] BYREF
  _DWORD *v57; // [rsp+50h] [rbp-18h]
  __int64 v58; // [rsp+58h] [rbp-10h]
  char v59; // [rsp+B0h] [rbp+48h]
  char v60; // [rsp+B8h] [rbp+50h]

  v5 = (a2 + 4127) & 0xFFFFF000;
  Size = 0LL;
  v52 = 0;
  v7 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  v59 = 0;
  v60 = 0;
  if ( v5 <= 0x3000 && v5 - (unsigned __int64)a2 - 32 < 0xE00 )
  {
    v5 += 4096;
  }
  v58 = a3;
  v8 = (__int64 *)(632LL * a3 + BugCheckParameter2 + 888);
  v9 = 632LL * a3 + BugCheckParameter2;
  for ( i = (__int64 *)*v8; ; i = (__int64 *)*i )
  {
    if ( i == v8 )
    {
      goto LABEL_9;
    }
    v11 = *((_DWORD *)i + 4);
    if ( v11 >= v5 && v11 + *((_DWORD *)i + 5) <= *(_DWORD *)(v9 + 280) )
    {
      break;
    }
  }
  if ( i )
  {
    v21 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) == i )
    {
      v22 = (__int64 **)i[1];
      if ( *v22 == i )
      {
        *v22 = v21;
        v21[1] = (__int64)v22;
        v23 = a3 << 31;
        Bin = HvpMarkDirty(BugCheckParameter2, (a3 << 31) + *((_DWORD *)i + 5), *((_DWORD *)i + 4), 0);
        if ( Bin >= 0 )
        {
          v24 = *((_DWORD *)i + 5) + v23;
          for ( j = 0; j < v11; *v29 = v30 )
          {
            CellMap = HvpGetCellMap(BugCheckParameter2, j + v24);
            v29 = (_QWORD *)CellMap;
            if ( !CellMap )
            {
              KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v28, 0x397uLL);
            }
            *(_QWORD *)(CellMap + 8) &= ~2uLL;
            v30 = v27;
            j = v27 + 4096;
          }
          guard_dispatch_icall_no_overrides(i);
          *a4 = v24;
          return 0;
        }
        v31 = (__int64 *)(BugCheckParameter2 + 632LL * a3 + 888);
        v32 = *v31;
        if ( *(__int64 **)(*v31 + 8) == v31 )
        {
          *i = v32;
          i[1] = (__int64)v31;
          *(_QWORD *)(v32 + 8) = i;
          *v31 = (__int64)i;
          return (unsigned int)Bin;
        }
      }
    }
LABEL_97:
    __fastfail(3u);
  }
LABEL_9:
  v12 = *(_DWORD *)(v9 + 280);
  v53 = v12;
  v13 = v12 + v5;
  if ( !a3 && v5 <= 0x40000 && (((v12 + 4096) ^ (v13 + 4095)) & 0xFFFC0000) != 0 )
  {
    v14 = ((v12 + 266239) & 0xFFFC0000) - 4096;
    v53 = v14;
    LODWORD(Size) = v14 - v12;
    v13 = v14 + v5;
  }
  if ( v13 < v12 || !CmpCanGrowHive(BugCheckParameter2, v13) )
  {
    return (unsigned int)-1073741670;
  }
  Bin = HvpExpandMap(BugCheckParameter2, a3, v12, v13);
  if ( Bin >= 0 )
  {
    v16 = a3;
    *(_DWORD *)(632 * v58 + BugCheckParameter2 + 280) = v13;
    Bin = HvpAdjustHiveFreeDisplay(BugCheckParameter2, v13, a3);
    if ( Bin < 0 )
    {
LABEL_53:
      HvpShrinkMap(BugCheckParameter2, v16, v13, v12);
      *(_DWORD *)(632LL * v16 + BugCheckParameter2 + 280) = v12;
      if ( v52 )
      {
        *(_QWORD *)(BugCheckParameter2 + 96) = *(_QWORD *)(BugCheckParameter2 + 96);
        *(_DWORD *)(BugCheckParameter2 + 88) = v12 >> 9;
        v35 = *(_DWORD *)(BugCheckParameter2 + 104);
        v36 = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88));
        *(_DWORD *)(BugCheckParameter2 + 104) = v36;
        _InterlockedAdd(&CmpDirtySectorCount, v36 - v35);
        v37 = *(_QWORD *)(BugCheckParameter2 + 120);
        *(_DWORD *)(BugCheckParameter2 + 112) = v12 >> 9;
        *(_QWORD *)(BugCheckParameter2 + 120) = v37;
        *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
      }
      if ( v60 )
      {
        HvpViewMapShrinkStorage(BugCheckParameter2 + 224, v12);
      }
      if ( v56 && !v59 )
      {
        HvpFreeBin(BugCheckParameter2, v53 - v12, (unsigned __int64)v56);
      }
      if ( v7 )
      {
        if ( (unsigned int)Feature_Servicing_RemoveAlignmentFreeBinFromList__private_IsEnabledDeviceUsageNoInline() )
        {
          v38 = *(_QWORD *)v7;
          if ( *(_QWORD *)v7 != v7 )
          {
            if ( *(_QWORD *)(v38 + 8) != v7 )
            {
              goto LABEL_97;
            }
            v39 = *(_QWORD **)(v7 + 8);
            if ( *v39 != v7 )
            {
              goto LABEL_97;
            }
            *v39 = v38;
            *(_QWORD *)(v38 + 8) = v39;
          }
        }
        guard_dispatch_icall_no_overrides(v7);
      }
      if ( v55 && !v59 )
      {
        HvpFreeBin(BugCheckParameter2, v13 - v53, (unsigned __int64)v55);
      }
      if ( HIDWORD(Size) )
      {
        CmpReleaseGlobalQuota(HIDWORD(Size));
      }
      return (unsigned int)Bin;
    }
    if ( a3 )
    {
      goto LABEL_47;
    }
    v17 = (_DWORD *)(BugCheckParameter2 + 160);
    v18 = *(_DWORD *)(BugCheckParameter2 + 160);
    v57 = (_DWORD *)(BugCheckParameter2 + 160);
    if ( (v18 & 1) == 0 )
    {
      Bin = HvpGrowDirtyVectors(BugCheckParameter2, v13);
      if ( Bin < 0 )
      {
        goto LABEL_52;
      }
      v52 = 1;
      v57 = (_DWORD *)(BugCheckParameter2 + 160);
    }
    if ( (*v17 & 0x8001) == 0 )
    {
      Bin = CmpDoFileSetSizeEx(BugCheckParameter2, 0, v13 + 4096, 1);
      if ( Bin < 0 )
      {
        goto LABEL_52;
      }
      if ( (*(_DWORD *)(BugCheckParameter2 + 4112) & 0x800) != 0 )
      {
        v17 = v57;
        if ( !*(_DWORD *)(BugCheckParameter2 + 4228) )
        {
          *(_DWORD *)(BugCheckParameter2 + 4228) = v12;
        }
      }
    }
    if ( (*v17 & 0x20000) == 0 )
    {
      goto LABEL_47;
    }
    v19 = *(_DWORD *)(BugCheckParameter2 + 256);
    if ( (v19 & 1) != 0 )
    {
      v20 = *(_QWORD *)(BugCheckParameter2 + 240);
    }
    else
    {
      if ( (v19 & 8) == 0 )
      {
LABEL_43:
        LODWORD(v33) = 2147479552;
LABEL_44:
        if ( v13 <= (int)v33 - 4096 )
        {
          Bin = HvpViewMapExtendStorage(BugCheckParameter2 + 224, v13);
          if ( Bin < 0 )
          {
            goto LABEL_52;
          }
          v34 = 1;
          v59 = 1;
          goto LABEL_48;
        }
LABEL_47:
        v34 = 0;
LABEL_48:
        if ( (_DWORD)Size )
        {
          if ( v34 )
          {
            if ( !CmpClaimGlobalQuota((unsigned int)Size) )
            {
LABEL_51:
              Bin = -1073741670;
              v60 = v34;
              goto LABEL_52;
            }
            HIDWORD(Size) = Size;
            v60 = v34;
            Bin = HvpViewMapPromoteRangeToMapping(BugCheckParameter2 + 224, v12, Size, (__int64 *)&v56);
            if ( Bin < 0 )
            {
              goto LABEL_52;
            }
            v40 = HvpViewMapCOWAndUnsealRange(BugCheckParameter2 + 224, v12, Size);
          }
          else
          {
            v60 = 0;
            Bin = HvpAllocateBin(BugCheckParameter2, Size, (unsigned int)a3, 808602947LL, (__int64 *)&v56);
            if ( Bin < 0 )
            {
              goto LABEL_52;
            }
            v40 = HvpProtectBinPartial(BugCheckParameter2, (unsigned __int64)v56, v41, 0, Size, 1);
          }
          v60 = v34;
          Bin = v40;
          if ( v40 < 0 )
          {
            goto LABEL_52;
          }
          v42 = v56;
          memset_0(v56, 0, (unsigned int)Size);
          v42[7] = 0;
          *v42 = 1852400232;
          v42[1] = v12 & 0x7FFFFFFF;
          v42[2] = Size;
          v42[8] = Size - 32;
          v7 = guard_dispatch_icall_no_overrides(24LL);
          if ( !v7 )
          {
            goto LABEL_51;
          }
          if ( (unsigned int)Feature_Servicing_RemoveAlignmentFreeBinFromList__private_IsEnabledDeviceUsageNoInline() )
          {
            *(_QWORD *)(v7 + 8) = v7;
            *(_QWORD *)v7 = v7;
          }
          *(_DWORD *)(v7 + 16) = Size;
          *(_DWORD *)(v7 + 20) = v12;
        }
        if ( v34 )
        {
          if ( !CmpClaimGlobalQuota(v5) )
          {
            goto LABEL_51;
          }
          HIDWORD(Size) += v5;
          v60 = v34;
          Bin = HvpViewMapPromoteRangeToMapping(BugCheckParameter2 + 224, v53, v5, (__int64 *)&v55);
          if ( Bin < 0 )
          {
            goto LABEL_52;
          }
          v43 = HvpViewMapCOWAndUnsealRange(BugCheckParameter2 + 224, v53, v5);
        }
        else
        {
          v60 = 0;
          Bin = HvpAllocateBin(BugCheckParameter2, v5, (unsigned int)a3, 909200707LL, (__int64 *)&v55);
          if ( Bin < 0 )
          {
            goto LABEL_52;
          }
          v43 = HvpProtectBinPartial(BugCheckParameter2, (unsigned __int64)v55, v44, 0, v5, 1);
        }
        v60 = v34;
        Bin = v43;
        if ( v43 >= 0 )
        {
          memset_0(v55, 0, v5);
          v45 = v55;
          v46 = v56;
          *((_DWORD *)v55 + 7) = 0;
          v45[1] = v53 & 0x7FFFFFFF;
          v45[8] = v5 - 32;
          *v45 = 1852400232;
          v45[2] = v5;
          v47 = a3 << 31;
          if ( v46 )
          {
            HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v46, v53 - v12, v47 + v12, v34 ^ 1, v7);
            v48 = (__int64 *)(BugCheckParameter2 + 632 * v58 + 888);
            v49 = *v48;
            if ( *(__int64 **)(*v48 + 8) != v48 )
            {
              goto LABEL_97;
            }
            *(_QWORD *)(v7 + 8) = v48;
            *(_QWORD *)v7 = v49;
            *(_QWORD *)(v49 + 8) = v7;
            *v48 = v7;
            v47 = a3 << 31;
          }
          v50 = v47 + v53;
          v53 = v50;
          HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v55, v5, v50, v34 ^ 1, 0LL);
          if ( !a3 )
          {
            if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) == 0 )
            {
              v60 = v34;
              Bin = HvpMarkDirty(BugCheckParameter2, v12, v13 - v12, 0);
              if ( Bin < 0 )
              {
                goto LABEL_52;
              }
              v50 = v53;
            }
            CmpUpdateSystemHiveHysteresis(BugCheckParameter2, v13, v12);
            HvpSetRangeProtection(BugCheckParameter2, v12, v13 - v12, 4);
          }
          *a4 = v50;
          return 0;
        }
LABEL_52:
        v16 = a3;
        HvpAdjustHiveFreeDisplay(BugCheckParameter2, v12, a3);
        goto LABEL_53;
      }
      v20 = *(_QWORD *)(BugCheckParameter2 + 232);
    }
    v33 = v20 & 0xFFFFFFFFFFFFF000uLL;
    if ( v33 < 2147479552 )
    {
      goto LABEL_44;
    }
    goto LABEL_43;
  }
  return (unsigned int)Bin;
}
