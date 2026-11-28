/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1401DF3F0
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF2C0 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DEE14 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(char *a1, _IRP *a2)
{
  __int64 v2; // rax
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 v8; // r8
  int v9; // ecx
  int v10; // ecx
  int v11; // edx
  unsigned int v13; // ebx
  unsigned int v15; // r8d
  unsigned int v16; // r8d

  v2 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_18;
  v7 = *(_QWORD *)(v6 + 192);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
  if ( v8 )
  {
    v10 = *(unsigned __int8 *)(v8 + 88);
    if ( v10 != 1 )
      goto LABEL_5;
LABEL_18:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0xD0130u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 852273;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
    return 3221225485LL;
  }
  v10 = 5;
LABEL_5:
  v11 = *(unsigned __int8 *)(v2 + 1);
  if ( v11 == 1 )
  {
    if ( (*(_DWORD *)(v6 + 512) & 0x1000000) == 0 )
    {
      if ( v10 == 6 )
      {
        if ( (*(_DWORD *)(v6 + 512) & 4) != 0 )
          return (unsigned int)NtfsQueryViewIndex(a1, (unsigned __int64)a2, v7, v6, *(_QWORD *)(v5 + 32));
      }
      else if ( v10 == 3 && (*(_DWORD *)(v6 + 512) & 4) == 0 )
      {
        return (unsigned int)NtfsQueryDirectory((int)a1, *(PVOID *)(v5 + 32));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0xD016Bu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xD016Cu);
      return 3221225485LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000008, 0xD0157u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741816, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225480LL;
    v16 = 852312;
    goto LABEL_35;
  }
  if ( (unsigned int)(v11 - 2) < 2 )
  {
    if ( (*(_DWORD *)(v6 + 512) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000008, 0xD017Du);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741816, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225480LL;
      v16 = 852350;
LABEL_35:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, v16);
      return 3221225480LL;
    }
    if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(v8 + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
      return (unsigned int)NtfsNotifyChangeDirectory((__int64)a1, a2, v7, v6, *(PVOID *)(v5 + 32));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0xD018Cu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 852365;
    goto LABEL_23;
  }
  v13 = -1073741808;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 0xD0195u);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741808, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
    return v13;
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xD0196u);
  return 3221225488LL;
}
