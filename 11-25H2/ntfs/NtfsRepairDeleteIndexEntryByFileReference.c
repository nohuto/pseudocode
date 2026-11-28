/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsTryOpenFcb @ 0x140156400 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsDeleteIndexEntry @ 0x14015DC30 (NtfsDeleteIndexEntry.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 Scb; // rsi
  char v9; // di
  __int64 v10; // rdx
  char v11; // al
  char v13; // [rsp+40h] [rbp-B8h] BYREF
  __int16 v14; // [rsp+41h] [rbp-B7h] BYREF
  char v15; // [rsp+43h] [rbp-B5h]
  __int64 v16; // [rsp+48h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A0h]
  __int64 v18; // [rsp+60h] [rbp-98h]
  int v19; // [rsp+68h] [rbp-90h]
  _WORD v20[34]; // [rsp+70h] [rbp-88h] BYREF

  v17 = a1;
  v16 = 0LL;
  Scb = 0LL;
  v18 = 0LL;
  v9 = 0;
  v15 = 0;
  memset(v20, 0, sizeof(v20));
  v13 = 0;
  v14 = 0;
  v19 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), *a2);
  if ( v19 >= 0 )
  {
    v10 = v16;
    if ( (*(_DWORD *)(v16 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      v10 = v16;
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E2D93u);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, v16, 3026323LL);
    }
    Scb = NtfsCreateScb(a1, v10, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v18 = Scb;
    NtfsAcquireExclusiveScbEx(a1, Scb, 0);
    v9 = 1;
    v15 = 1;
    LOBYTE(v20[32]) = 1;
    v20[33] = 42;
    do
    {
      v13 = 0;
      NtfsDeleteIndexEntry(a1, Scb, 1, (__int64)&v13);
      v11 = v13;
      if ( !v13 )
        break;
      if ( a5 )
      {
        HIBYTE(v14) = 1;
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x200uLL;
        NtfsRepairLogAddMsg(a5, 26084LL, L"%I64x%I64x", *a3, *a2);
        v11 = v13;
      }
    }
    while ( v11 );
  }
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 184), 0);
  if ( v16 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 656LL, 0LL);
    NtfsTeardownStructures(a1, (__int64)&v14);
    if ( !(_BYTE)v14 )
      NtfsReleaseFcbEx(a1, v16, 0);
  }
  return HIBYTE(v14);
}
