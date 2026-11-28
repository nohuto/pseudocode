/*
 * XREFs of NtfsGetRepairState @ 0x14003D9D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  int *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rbp
  KIRQL v10; // al
  int v11; // r8d
  __int64 v12; // rdx
  int v13; // ecx
  _QWORD v15[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v2 = a2[23];
  v16 = 0LL;
  if ( *(_DWORD *)(v2 + 8) < 4u )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0E0Bu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018252;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  v7 = (int *)a2[3];
  if ( !v7 )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0E19u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018266;
    goto LABEL_35;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v2 + 48), &v16, v15, &v18, &v17, 0) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0E26u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018280;
    goto LABEL_35;
  }
  v9 = v16;
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v16, v8);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v9);
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0E3Du);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018302;
    goto LABEL_35;
  }
  *v7 = 0;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 5536));
  v11 = *(_DWORD *)(v9 + 5564);
  v12 = 8LL;
  if ( (v11 & 2) == 0 || (dword_140099978 & 0x4000) != 0 )
  {
    if ( (v11 & 0x200) != 0 )
      *v7 |= 0x10u;
  }
  else
  {
    v13 = *v7 | 1;
    *v7 = v13;
    if ( (*(_DWORD *)(v9 + 5564) & 0x20) != 0 )
    {
      v13 |= 2u;
      *v7 = v13;
    }
    if ( (*(_DWORD *)(v9 + 5564) & 0x100) != 0 )
    {
      v13 |= 4u;
      *v7 = v13;
    }
    if ( (*(_DWORD *)(v9 + 5564) & 8) != 0 )
      *v7 = v13 | 8;
  }
  if ( *(_DWORD *)(v2 + 8) < 8u )
    v12 = 4LL;
  else
    v7[1] = *(_DWORD *)(v9 + 5560);
  a2[7] = v12;
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5536), v10);
  NtfsReleaseVcb(a1, v9);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
