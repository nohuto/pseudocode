/*
 * XREFs of NtOfsFindLastRecord @ 0x140227494
 * Callers:
 *     NtfsInitializeSecurity @ 0x140226D78 (NtfsInitializeSecurity.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 */

__int64 __fastcall NtOfsFindLastRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // esi
  _QWORD *v10; // r9
  unsigned __int16 *v11; // rdx
  unsigned __int16 *v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  _QWORD v16[46]; // [rsp+60h] [rbp-1B8h] BYREF

  v9 = 0;
  memset(v16, 0, sizeof(v16));
  v16[12] = &v16[14];
  LOWORD(v16[41]) = 3;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a2 + 184), a2, 0);
  FindFirstIndexEntry(a1, a2, a3, (__int64)v16);
  v10 = (_QWORD *)v16[38];
  v11 = (unsigned __int16 *)(*(_QWORD *)(v16[38] + 16LL) + **(unsigned int **)(v16[38] + 16LL));
  if ( (v11[6] & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D03C5u);
    v9 = -1073741198;
  }
  else
  {
    if ( v16[38] == v16[12] )
    {
      *(_QWORD *)(a5 + 24) = v16[2];
      v16[2] = 0LL;
    }
    else
    {
      *(_QWORD *)(a5 + 24) = *(_QWORD *)v16[38];
      *v10 = 0LL;
    }
    *(_QWORD *)(a5 + 16) = 0LL;
    do
    {
      v12 = v11;
      v13 = v11[4];
      if ( !(_WORD)v13 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          2950131,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x142002D03F3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D03F3u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2950131LL);
      }
      v11 = (unsigned __int16 *)((char *)v11 + v13);
      v14 = v10[2];
      if ( (unsigned __int64)v11 < v14 || (unsigned __int64)(v11 + 8) > v14 + *(unsigned int *)(v14 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          2950140,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x129002D03FCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D03FCu);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2950140LL);
      }
    }
    while ( (v11[6] & 2) == 0 );
    *(_QWORD *)(a4 + 8) = v12 + 8;
    *(_DWORD *)a4 = v12[5];
    *(_QWORD *)(a4 + 24) = (char *)v12 + *v12;
    *(_DWORD *)(a4 + 16) = v12[1];
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v16);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 184), 0);
  return v9;
}
