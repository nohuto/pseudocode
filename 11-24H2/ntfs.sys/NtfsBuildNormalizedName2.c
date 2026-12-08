/*
 * XREFs of NtfsBuildNormalizedName2
 * Callers:
 *     NtfsBuildPathNameForEventLog
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 *     NtfsCreateFcb
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 */

__int64 __fastcall NtfsBuildNormalizedName2(__int64 a1, __int64 a2, __int64 a3, char a4, UNICODE_STRING *a5, _BYTE *a6)
{
  __int64 v8; // r15
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // r13
  __int16 v14; // dx
  char v15; // r13
  __int64 v17; // [rsp+20h] [rbp-B8h]
  char v18[11]; // [rsp+41h] [rbp-97h] BYREF
  __int16 v19; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v20; // [rsp+50h] [rbp-88h] BYREF
  __int64 v21; // [rsp+58h] [rbp-80h]
  int v22; // [rsp+64h] [rbp-74h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  __int64 v24; // [rsp+70h] [rbp-68h]
  _WORD *v25; // [rsp+80h] [rbp-58h] BYREF
  signed __int64 v26; // [rsp+88h] [rbp-50h]
  __int64 v27; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+F0h] [rbp+18h]

  v28 = a3;
  v27 = a2;
  v24 = *(_QWORD *)(a1 + 96);
  v8 = v24;
  v18[3] = 0;
  v18[2] = 0;
  v21 = 0LL;
  Bcb = 0LL;
  v18[1] = 0;
  v20 = 0;
  v25 = 0LL;
  v19 = 0;
  v22 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, v8, 1);
    v18[3] = 1;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v9 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4334845;
LABEL_43:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  if ( !a4 && (v27 & 0xFFFFFFFFFFF0LL) == 0 && (v27 & 0xFFFFFFFFFFFFLL) != 5 )
  {
    v9 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4334853;
      goto LABEL_43;
    }
LABEL_44:
    *(_DWORD *)&v18[7] = v9;
    goto LABEL_45;
  }
  v26 = (unsigned __int64)(unsigned int)v27 << *(_BYTE *)(v8 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0LL, 0);
  v18[2] = 1;
  if ( v26 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) || WORD2(v27) )
  {
    v9 = -1073741809;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4334873;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  NtfsQueryMftRecord(a1, v8, (int *)&v27, v11, &v19, 0LL, &v22);
  if ( (v22 & 3) != 3 || HIWORD(v27) && v19 != HIWORD(v27) )
  {
    v9 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334892;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !a4 && (v22 & 4) != 0 )
  {
    v9 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334898;
LABEL_39:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v12);
      goto LABEL_40;
    }
    goto LABEL_40;
  }
  HIWORD(v27) = v19;
  LODWORD(v17) = 38;
  v13 = NtfsCreateFcb((_LIST_ENTRY *)a1, v8, 0LL, v27, v17, &v20);
  v21 = v13;
  if ( (v20 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 4334934LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0);
  v18[2] = 0;
  NtfsAcquireExclusiveFcb(a1, v13, 0LL, 4);
  v18[1] = 1;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
  ExReleasePushLockEx(v8 + 656, 0LL);
  NtfsPinMftRecord((_LIST_ENTRY *)a1, v8, (int *)&v27, 1, &Bcb, (PVOID *)&v25, 0LL);
  if ( (v20 & 2) != 0
    || (*(_DWORD *)(v21 + 4) & 1) != 0
    || (v14 = v25[11], (v14 & 1) == 0)
    || *((_QWORD *)v25 + 4)
    || HIWORD(v27) && v25[8] != HIWORD(v27) )
  {
    v9 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334975;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !a4 && (v14 & 4) != 0 )
  {
    v9 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334981;
      goto LABEL_39;
    }
LABEL_40:
    *(_DWORD *)&v18[7] = v9;
    goto LABEL_45;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v9 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v21, a5, a6, 1, v28);
  *(_DWORD *)&v18[7] = v9;
LABEL_45:
  if ( v21 )
  {
    v15 = v18[1];
    if ( v18[1] )
    {
      if ( ((*(_DWORD *)(v21 + 4) & 1) != 0 || (v20 & 1) == 0) && !*(_DWORD *)(v21 + 24) )
      {
        v18[0] = 0;
        NtfsTeardownStructures(a1, v21, 0LL, 1, v18);
        if ( v18[0] )
        {
          v15 = 0;
        }
      }
      if ( v15 )
      {
        NtfsReleaseFcbEx(a1, v21, 0);
      }
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v18[2] )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0);
  }
  if ( v18[3] )
  {
    NtfsReleaseVcb(a1, v8);
  }
  return v9;
}
