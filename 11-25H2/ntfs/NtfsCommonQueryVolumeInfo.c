/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x140194670
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016B980 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsQueryFsFullSizeInfoEx @ 0x1400BAE04 (NtfsQueryFsFullSizeInfoEx.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsGatherAllocationInformation @ 0x1401950C8 (NtfsGatherAllocationInformation.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019534C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1401954D8 (NtfsQueryFsControlInfo.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _QWORD *a2)
{
  char v4; // di
  __int64 v5; // r13
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r12
  int v11; // eax
  int v12; // esi
  int v13; // eax
  BOOLEAN v14; // di
  int i; // eax
  unsigned int v16; // eax
  void *v17; // rcx
  unsigned int v18; // ecx
  unsigned int v19; // r15d
  unsigned int v20; // eax
  signed int ObjectIdExtendedInfo; // r15d
  unsigned int v22; // ecx
  __int64 v23; // r13
  int v24; // edx
  int v25; // edx
  unsigned int v26; // edx
  size_t v27; // r8
  int v28; // edx
  int v29; // ecx
  int v30; // edx
  int v31; // ecx
  int v32; // eax
  unsigned int v33; // r8d
  bool v34; // sf
  __int64 v36; // rdx
  int v37; // [rsp+30h] [rbp-A8h]
  __int64 v38; // [rsp+38h] [rbp-A0h]
  __int64 v39; // [rsp+40h] [rbp-98h] BYREF
  __int64 v40; // [rsp+48h] [rbp-90h]
  __int64 v41; // [rsp+50h] [rbp-88h]
  __int64 v42; // [rsp+58h] [rbp-80h]
  _OWORD v43[4]; // [rsp+60h] [rbp-78h] BYREF
  size_t Size; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v45; // [rsp+F8h] [rbp+20h]

  v4 = 0;
  v5 = a2[23];
  v45 = *(_DWORD *)(v5 + 8);
  LODWORD(Size) = v45;
  v6 = *(_DWORD *)(v5 + 16);
  LODWORD(v39) = v6;
  v38 = a2[3];
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v41 = v8;
  v42 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    v40 = v10;
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    v12 = 0;
    if ( v9 )
      v13 = *(unsigned __int8 *)(v9 + 88);
    else
      v13 = 5;
    v6 = v39;
  }
  else
  {
    v12 = 0;
    v10 = 0LL;
    v40 = 0LL;
    v13 = 1;
  }
  if ( v13 != 1 )
  {
    if ( ((v6 - 3) & 0xFFFFFFFB) != 0 || (v36 = *(_QWORD *)(v8 + 184), (*(_DWORD *)(v36 + 4) & 0x100) != 0) )
    {
      v14 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
      for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
      {
        v16 = i - 1;
        *(_DWORD *)(a1 + 288) = v16;
        v17 = *(void **)(a1 + 16 * (v16 + 19LL));
        if ( v17 )
        {
          CcUnpinData(v17);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v10 + 2160), v14) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
      v4 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v36, v8, 0);
    }
    if ( v4 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
        goto LABEL_18;
    }
    else if ( (*(_DWORD *)(v8 + 512) & 0x10000) == 0 )
    {
LABEL_18:
      if ( (_DWORD)v39 == 1 )
      {
        *(_QWORD *)v38 = *(_QWORD *)(v10 + 448);
        *(_DWORD *)(v38 + 8) = *(_DWORD *)(*(_QWORD *)(v10 + 248) + 24LL);
        *(_BYTE *)(v38 + 16) = 1;
        v18 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 248) + 6LL);
        if ( v18 > 0x40 || (v18 & 1) != 0 )
          v19 = 0;
        else
          v19 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 248) + 6LL);
        *(_DWORD *)(v38 + 12) = v19;
        v45 -= 18;
        LODWORD(Size) = v45;
        if ( v45 >= v19 )
        {
          LODWORD(v39) = 0;
        }
        else
        {
          LODWORD(v39) = -2147483643;
          v19 = Size;
          v45 = Size;
        }
        memmove((void *)(v38 + 18), (const void *)(*(_QWORD *)(v10 + 248) + 32LL), v19);
        v20 = v45 - v19;
        LODWORD(Size) = v45 - v19;
        ObjectIdExtendedInfo = v39;
LABEL_25:
        v45 = v20;
        v37 = ObjectIdExtendedInfo;
        v22 = v20;
        goto LABEL_26;
      }
      switch ( (int)v39 )
      {
        case 3:
          v39 = 0LL;
          *(_OWORD *)v38 = 0LL;
          *(_QWORD *)(v38 + 16) = 0LL;
          NtfsGatherAllocationInformation(a1, (__int64)&v39);
          *(_DWORD *)(v38 + 16) = *(_DWORD *)(v10 + 356) / *(_DWORD *)(v10 + 364);
          *(_DWORD *)(v38 + 20) = *(_DWORD *)(v10 + 364);
          v22 = v45 - 24;
          LODWORD(Size) = v45 - 24;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 4:
          *(_QWORD *)v38 = 0LL;
          *(_DWORD *)v38 = 7;
          *(_DWORD *)(v38 + 4) = *(_DWORD *)(*(_QWORD *)(v10 + 224) + 52LL);
          v22 = v45 - 8;
          LODWORD(Size) = v45 - 8;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 5:
          v45 -= 12;
          v26 = v45;
          LODWORD(Size) = v45;
          if ( v45 < 8 )
          {
            v45 = Size;
            v27 = (unsigned int)Size;
          }
          else
          {
            v27 = 8LL;
          }
          LODWORD(Size) = v27;
          ObjectIdExtendedInfo = v26 < 8 ? 0x80000005 : 0;
          v28 = 29633039;
          *(_DWORD *)v38 = 29633039;
          if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0
            || (v28 = 29633055, *(_DWORD *)v38 = 29633055, (*(_DWORD *)(v10 + 24) & 0x40000) != 0) )
          {
            v28 |= 0x20000000u;
            *(_DWORD *)v38 = v28;
          }
          v29 = v28;
          if ( *(_BYTE *)(v10 + 778) >= 3u
            && (dword_140099978 & 0x1000000) == 0
            && (*(_DWORD *)(v10 + 24) & 0x100000) == 0 )
          {
            v29 = v28 | 0x200000;
            *(_DWORD *)v38 = v28 | 0x200000;
          }
          if ( *(_QWORD *)(v10 + 136) )
          {
            v29 |= 0x20u;
            *(_DWORD *)v38 = v29;
          }
          if ( *(_QWORD *)(v10 + 160) )
          {
            v29 |= 0x10000u;
            *(_DWORD *)v38 = v29;
          }
          v30 = v29;
          if ( *(_BYTE *)(v10 + 778) >= 2u && (dword_140099978 & 0x80u) != 0 && (*(_DWORD *)(v10 + 24) & 0x40000) == 0 )
          {
            v30 = v29 | 0x20000;
            *(_DWORD *)v38 = v29 | 0x20000;
          }
          if ( *(_QWORD *)(v10 + 152) )
          {
            v30 |= 0x80u;
            *(_DWORD *)v38 = v30;
          }
          v31 = v30;
          if ( *(_BYTE *)(v10 + 778) >= 2u )
          {
            if ( (*(_DWORD *)(v10 + 24) & 0x40000) == 0 )
            {
              v31 = v30 | 0x40;
              *(_DWORD *)v38 = v30 | 0x40;
            }
            if ( *(_BYTE *)(v10 + 778) >= 2u )
            {
              v31 |= 0x2000000u;
              *(_DWORD *)v38 = v31;
            }
          }
          if ( !*(_BYTE *)(v10 + 776) )
          {
            v31 &= ~0x10u;
            *(_DWORD *)v38 = v31;
          }
          if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
          {
            v31 |= 0x80000u;
            *(_DWORD *)v38 = v31;
          }
          if ( *(_QWORD *)(v10 + 200) )
            *(_DWORD *)v38 = v31 | 0x400;
          *(_DWORD *)(v38 + 4) = 255;
          *(_DWORD *)(v38 + 8) = v27;
          memmove((void *)(v38 + 12), L"NTFS", v27);
          v20 = v45 - Size;
          LODWORD(Size) = v45 - Size;
          goto LABEL_25;
        case 6:
          ObjectIdExtendedInfo = NtfsQueryFsControlInfo(a1, v10, v38, &Size);
          v37 = ObjectIdExtendedInfo;
          v22 = Size;
          goto LABEL_26;
        case 7:
          *(_OWORD *)v38 = 0LL;
          *(_OWORD *)(v38 + 16) = 0LL;
          NtfsGatherAllocationInformation(a1, v38 + 16);
          *(_DWORD *)(v38 + 24) = *(_DWORD *)(v10 + 356) / *(_DWORD *)(v10 + 364);
          *(_DWORD *)(v38 + 28) = *(_DWORD *)(v10 + 364);
          v22 = v45 - 32;
          LODWORD(Size) = v45 - 32;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 8:
          memset(v43, 0, sizeof(v43));
          if ( *(_QWORD *)(v10 + 160) )
          {
            v32 = *(_DWORD *)(v10 + 4);
            if ( (v32 & 1) == 0 )
            {
              ObjectIdExtendedInfo = -1073741202;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24087Du);
              v22 = Size;
              goto LABEL_82;
            }
            if ( (v32 & 0x20000) != 0 )
            {
              ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1);
              v22 = v45;
              if ( ObjectIdExtendedInfo >= 0 )
              {
                *(_OWORD *)v38 = *(_OWORD *)(v10 + 4944);
                *(_OWORD *)(v38 + 16) = v43[1];
                *(_OWORD *)(v38 + 32) = v43[2];
                *(_OWORD *)(v38 + 48) = v43[3];
                v22 -= 64;
                LODWORD(Size) = v22;
              }
LABEL_82:
              v37 = ObjectIdExtendedInfo;
              goto LABEL_26;
            }
            ObjectIdExtendedInfo = -1073741772;
            if ( NtfsStatusDebugFlags )
            {
              v33 = 2361435;
              goto LABEL_87;
            }
          }
          else
          {
            ObjectIdExtendedInfo = -1073741156;
            if ( NtfsStatusDebugFlags )
            {
              v33 = 2361424;
LABEL_87:
              NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v33);
            }
          }
LABEL_88:
          v37 = ObjectIdExtendedInfo;
          v22 = Size;
LABEL_26:
          a2[7] = *(_DWORD *)(v5 + 8) - v22;
          v23 = *(_QWORD *)(a1 + 136);
          if ( a1 != v23 && *(_BYTE *)(a1 + 28) == 3 )
            v23 = a1;
          v24 = *(_DWORD *)(v23 + 20);
          if ( v24 < 0 )
            NtfsRaiseStatusInternal(a1, v24, 0, 0, 0LL);
          if ( ObjectIdExtendedInfo < 0 && *(_DWORD *)(v23 + 24) )
            NtfsRaiseStatusInternal(a1, ObjectIdExtendedInfo, 0, 0, 0LL);
          if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v25 = *(_DWORD *)(v23 + 20);
            if ( v25 < 0 )
              NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
          }
          goto LABEL_104;
        case 11:
          *(_OWORD *)v38 = *(_OWORD *)(v10 + 364);
          *(_QWORD *)(v38 + 16) = *(_QWORD *)(v10 + 380);
          *(_DWORD *)(v38 + 24) = *(_DWORD *)(v10 + 388);
          if ( byte_140099F16 )
            *(_DWORD *)(v38 + 4) = *(_DWORD *)(v38 + 12);
          v22 = v45 - 28;
          LODWORD(Size) = v45 - 28;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 12:
          *(_DWORD *)v38 = *(_DWORD *)(v10 + 6796);
          v22 = v45 - 4;
          LODWORD(Size) = v45 - 4;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 14:
          ObjectIdExtendedInfo = NtfsQueryFsFullSizeInfoEx(a1, v10, (_DWORD *)v38, &Size);
          v37 = ObjectIdExtendedInfo;
          v22 = Size;
          goto LABEL_26;
        default:
          ObjectIdExtendedInfo = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_88;
          v33 = 2359644;
          goto LABEL_87;
      }
    }
    a2[7] = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24011Bu);
    v37 = -1073741202;
LABEL_104:
    if ( v4 )
      NtfsReleaseVcb(a1, v10);
    else
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v41 + 184), 0);
    if ( NtfsStatusDebugFlags )
    {
      v34 = v37 < 0;
      if ( !v37 )
        goto LABEL_108;
      if ( v37 != 294
        && (unsigned int)(v37 - 298) > 1
        && (unsigned int)v37 < 0xFFFFFFED
        && v37 != -1073741608
        && v37 != -1073741802
        && v37 != -1073741807
        && (unsigned int)(v37 + 2147483643) > 1
        && v37 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v37, 0x24017Cu);
      }
    }
    v34 = v37 < 0;
LABEL_108:
    LOBYTE(v12) = !v34;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v37, a2 != 0LL, v12);
    return (unsigned int)v37;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x2400F9u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741808, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x2400FAu);
  return 3221225488LL;
}
