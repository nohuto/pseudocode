/*
 * XREFs of NtfsBuildNormalizedName2 @ 0x1400CABD8
 * Callers:
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsQueryMftRecord @ 0x140156BB0 (NtfsQueryMftRecord.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x14016AB40 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 */

__int64 __fastcall NtfsBuildNormalizedName2(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, _BYTE *a6)
{
  __int64 v8; // r15
  __int64 v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  int v12; // r9d
  unsigned int v13; // r8d
  __int64 Fcb; // r13
  int v15; // r9d
  __int16 v16; // dx
  char v17; // r13
  int v19; // [rsp+20h] [rbp-B8h]
  _BYTE v20[11]; // [rsp+41h] [rbp-97h] BYREF
  __int16 v21; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v22; // [rsp+50h] [rbp-88h] BYREF
  __int64 v23; // [rsp+58h] [rbp-80h]
  int v24; // [rsp+64h] [rbp-74h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  __int64 v26; // [rsp+70h] [rbp-68h]
  __int64 v27; // [rsp+80h] [rbp-58h] BYREF
  signed __int64 v28; // [rsp+88h] [rbp-50h]
  __int64 v29; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v30; // [rsp+F0h] [rbp+18h]

  v30 = a3;
  v29 = a2;
  v26 = *(_QWORD *)(a1 + 96);
  v8 = v26;
  *(_WORD *)&v20[2] = 0;
  v23 = 0LL;
  Bcb = 0LL;
  v20[1] = 0;
  v22 = 0;
  v27 = 0LL;
  v21 = 0;
  v24 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2160)) )
  {
    LOBYTE(v9) = 1;
    NtfsAcquireSharedVcb(a1, v8, v9);
    v20[3] = 1;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v10 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 4334845;
LABEL_43:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  if ( !a4 && (v29 & 0xFFFFFFFFFFF0LL) == 0 && (v29 & 0xFFFFFFFFFFFFLL) != 5 )
  {
    v10 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 4334853;
      goto LABEL_43;
    }
LABEL_44:
    *(_DWORD *)&v20[7] = v10;
    goto LABEL_45;
  }
  v28 = (unsigned __int64)(unsigned int)v29 << *(_BYTE *)(v8 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0LL, 0);
  v20[2] = 1;
  if ( v28 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) || WORD2(v29) )
  {
    v10 = -1073741809;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 4334873;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  NtfsQueryMftRecord(a1, v8, (unsigned int)&v29, v12, (__int64)&v21, 0LL, (__int64)&v24);
  if ( (v24 & 3) != 3 || HIWORD(v29) && v21 != HIWORD(v29) )
  {
    v10 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4334892;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !a4 && (v24 & 4) != 0 )
  {
    v10 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4334898;
LABEL_39:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v13);
      goto LABEL_40;
    }
    goto LABEL_40;
  }
  HIWORD(v29) = v21;
  Fcb = NtfsCreateFcb(a1, v8, 0, v29, 38, (__int64)&v22);
  v23 = Fcb;
  if ( (v22 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4334934LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0);
  NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 4);
  *(_WORD *)&v20[1] = 1;
  ExAcquirePushLockSharedEx(v8 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v8 + 656, 0LL);
  LOBYTE(v15) = 1;
  NtfsPinMftRecord(a1, v8, (unsigned int)&v29, v15, (__int64)&Bcb, (__int64)&v27, 0LL);
  if ( (v22 & 2) != 0
    || (*(_DWORD *)(v23 + 4) & 1) != 0
    || (v16 = *(_WORD *)(v27 + 22), (v16 & 1) == 0)
    || *(_QWORD *)(v27 + 32)
    || HIWORD(v29) && *(_WORD *)(v27 + 16) != HIWORD(v29) )
  {
    v10 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4334975;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !a4 && (v16 & 4) != 0 )
  {
    v10 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4334981;
      goto LABEL_39;
    }
LABEL_40:
    *(_DWORD *)&v20[7] = v10;
    goto LABEL_45;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LOBYTE(v19) = 1;
  v10 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v23, a5, a6, v19, v30);
  *(_DWORD *)&v20[7] = v10;
LABEL_45:
  if ( v23 )
  {
    v17 = v20[1];
    if ( v20[1] )
    {
      if ( ((*(_DWORD *)(v23 + 4) & 1) != 0 || (v22 & 1) == 0) && !*(_DWORD *)(v23 + 24) )
      {
        v20[0] = 0;
        NtfsTeardownStructures(a1, (__int64)v20);
        if ( v20[0] )
          v17 = 0;
      }
      if ( v17 )
        NtfsReleaseFcbEx(a1, v23, 0);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v20[2] )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0);
  if ( v20[3] )
    NtfsReleaseVcb(a1, v8);
  return v10;
}
