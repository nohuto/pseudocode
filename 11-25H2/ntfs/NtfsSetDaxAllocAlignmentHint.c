/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x14028F4E8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsGetStorageAtomicityMode @ 0x1400BBB94 (NtfsGetStorageAtomicityMode.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1400C32A4 (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rax
  _DWORD *v4; // r13
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r15
  int v10; // eax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  int v18; // eax
  char v19; // r12
  bool v20; // cl
  char v21; // r14
  char v22; // al
  __int16 v23; // cx
  __int16 v24; // cx
  __int64 v25; // rcx
  int v27; // [rsp+34h] [rbp-54h] BYREF
  __int64 v28; // [rsp+38h] [rbp-50h]
  __int64 v29; // [rsp+40h] [rbp-48h]
  __int64 v30; // [rsp+48h] [rbp-40h]
  unsigned int v32; // [rsp+A0h] [rbp+18h]
  unsigned int v33; // [rsp+A0h] [rbp+18h]
  int StorageAtomicityMode; // [rsp+A0h] [rbp+18h]
  bool v35; // [rsp+A8h] [rbp+20h]

  v29 = 0LL;
  v30 = 0LL;
  v35 = 0;
  v27 = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_DWORD **)(a2 + 24);
  v5 = *(_DWORD *)(v3 + 16);
  v6 = *(_QWORD *)(v3 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v30 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v29 = v9;
    v28 = *(_QWORD *)(v7 + 184);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v9 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    v10 = 1;
  }
  if ( v10 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B1A0u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v28, 1225120LL);
  }
  if ( v5 < 0x10 || (*v4 & 2) != 0 && v5 < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12B1ABu);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v28, 1225131LL);
  }
  v11 = *(_DWORD *)(v7 + 512);
  if ( (v11 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12B1B5u);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v28, 1225141LL);
  }
  if ( (v11 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12B1BAu);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v28, 1225146LL);
  }
  if ( (v11 & 0x10000) != 0 )
  {
    v32 = -1073741202;
    goto LABEL_83;
  }
  if ( (v11 & 0x1000000) != 0 )
  {
    v32 = -1073741816;
LABEL_83:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v32, 0x12B1BFu);
    NtfsRaiseStatusInternal(a1, v32, 0, v28, 1225151LL);
  }
  v12 = *(_DWORD *)(v9 + 480);
  if ( (v12 & v4[2]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B1C4u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v28, 1225156LL);
  }
  if ( (v12 & *(_DWORD *)(v9 + 552)) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004A4, 0x12B1CEu);
    NtfsRaiseStatusInternal(a1, -1073740636, 0, v28, 1225166LL);
  }
  if ( !_bittest((const signed __int32 *)(v9 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B1, 0x12B1D8u);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v28, 1225176LL);
  }
  v13 = *(_QWORD *)(v7 + 184);
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(v13 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v13 + 4) & 0x100) != 0 && *(_DWORD *)(v13 + 8) != 2
     || (v11 & 0x20) != 0
     || (*(_WORD *)(v7 + 460) & 0xC0FF) != 0
     || (*(_DWORD *)(v7 + 200) & 8) != 0
     || *(_DWORD *)(v7 + 256) != 128
     || *(_DWORD *)(v7 + 448))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)(v7 + 192) + 24LL), 0x12u)
     || *(_DWORD *)(v13 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B2, 0x12B1DCu);
    NtfsRaiseStatusInternal(a1, -1073740622, 0, v28, 1225180LL);
  }
  v14 = v4[1];
  if ( v14 )
  {
    v15 = *(_DWORD *)(v9 + 488);
    if ( v14 < v15 || v14 - v15 > 0x1F || 1LL << v14 != 0x200000 && 1LL << v14 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B1F3u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v28, 1225203LL);
    }
  }
  if ( (*v4 & 2) != 0 )
  {
    v16 = v4[4];
    if ( v16 )
    {
      v17 = *(_DWORD *)(v9 + 488);
      if ( v16 < v17 || v16 - v17 > 0x1F || v16 > v14 || 1LL << v16 != 0x200000 && 1LL << v16 != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B20Du);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v28, 1225229LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v7, 4u);
  v18 = *(_DWORD *)(v7 + 512);
  if ( (v18 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12B221u);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v28, 1225249LL);
  }
  if ( (v18 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12B226u);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v28, 1225254LL);
  }
  if ( (v18 & 0x10000) != 0 )
  {
    v33 = -1073741202;
    goto LABEL_108;
  }
  if ( (v18 & 0x1000000) != 0 )
  {
    v33 = -1073741816;
LABEL_108:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v33, 0x12B22Bu);
    NtfsRaiseStatusInternal(a1, v33, 0, v28, 1225259LL);
  }
  StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v27);
  if ( StorageAtomicityMode < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)StorageAtomicityMode < 0xFFFFFFED
      && StorageAtomicityMode != -1073741802
      && (unsigned int)(StorageAtomicityMode + 2147483643) > 1
      && StorageAtomicityMode != -1073741807
      && StorageAtomicityMode != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, StorageAtomicityMode, 0x12B238u);
    }
    NtfsRaiseStatusInternal(a1, StorageAtomicityMode, 0, v28, 1225272LL);
  }
  if ( v27 != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B5, 0x12B23Du);
    NtfsRaiseStatusInternal(a1, -1073740619, 0, v28, 1225277LL);
  }
  if ( v4[1] )
  {
    v19 = *((_BYTE *)v4 + 4) - *(_BYTE *)(v9 + 488);
    if ( v19 )
    {
      v20 = NtfsInitializeAlignedCachedRuns(a1, v9, v19) != 0;
      v35 = v20;
      goto LABEL_51;
    }
  }
  else
  {
    v19 = 0;
  }
  v20 = 0;
LABEL_51:
  if ( (*v4 & 2) != 0 && v4[4] )
    v21 = *((_BYTE *)v4 + 16) - *(_BYTE *)(v9 + 488);
  else
    v21 = v19;
  if ( v21 )
  {
    v22 = NtfsInitializeAlignedCachedRuns(a1, v9, v21);
    v20 = v35;
    if ( v22 )
      v20 = 1;
  }
  if ( v20 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
    NtfsScanEntireBitmap(a1, v9, 8, 6u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 184LL), 0);
  }
  v23 = *(_WORD *)(v7 + 548);
  if ( (*v4 & 1) != 0 )
    v24 = v23 | 1;
  else
    v24 = v23 & 0xFFFE;
  *(_WORD *)(v7 + 548) = v24;
  *(_BYTE *)(v7 + 550) = v19;
  *(_BYTE *)(v7 + 551) = v21;
  *(_QWORD *)(v7 + 552) = *((__int64 *)v4 + 1) >> *(_BYTE *)(v9 + 488);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v25, &fsctrl_c45727, v7, 0);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
  return 0LL;
}
