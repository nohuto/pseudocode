/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCreateScb
 *     NtfsDeleteIndexEntry
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairLogAddMsg
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(__int64 a1, __int64 *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int16 *Scb; // rsi
  char v9; // di
  __int64 v10; // rdx
  char v11; // al
  char v13; // [rsp+40h] [rbp-B8h] BYREF
  __int16 v14; // [rsp+41h] [rbp-B7h] BYREF
  char v15; // [rsp+43h] [rbp-B5h]
  __int64 v16[3]; // [rsp+48h] [rbp-B0h] BYREF
  __int16 *v17; // [rsp+60h] [rbp-98h]
  int v18; // [rsp+68h] [rbp-90h]
  _WORD v19[40]; // [rsp+70h] [rbp-88h] BYREF

  v16[2] = a1;
  v16[0] = 0LL;
  Scb = 0LL;
  v17 = 0LL;
  v9 = 0;
  v15 = 0;
  memset(v19, 0, 0x44uLL);
  v13 = 0;
  v14 = 0;
  v18 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), 12, v16, *a2);
  if ( v18 >= 0 )
  {
    v10 = v16[0];
    if ( (*(_DWORD *)(v16[0] + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v16[0], 0LL, 0LL);
      v10 = v16[0];
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E2D93u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, 0LL, v16[0], 3026323LL);
    }
    Scb = NtfsCreateScb(a1, v10, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v17 = Scb;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
    v9 = 1;
    v15 = 1;
    LOBYTE(v19[32]) = 1;
    v19[33] = 42;
    do
    {
      v13 = 0;
      NtfsDeleteIndexEntry(a1, (__int64)Scb, (__int64)v19, (__int64)a3, 1, &v13);
      v11 = v13;
      if ( !v13 )
      {
        break;
      }
      if ( a5 )
      {
        HIBYTE(v14) = 1;
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x200uLL;
        NtfsRepairLogAddMsg(a5, 26084, L"%I64x%I64x", *a3, *a2);
        v11 = v13;
      }
    }
    while ( v11 );
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 23), 0);
  }
  if ( v16[0] )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v16[0] + 96) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v16[0] + 28));
    ExReleasePushLockEx(*(_QWORD *)(v16[0] + 96) + 656LL, 0LL);
    NtfsTeardownStructures(a1, v16[0], 0LL, 0, (char *)&v14);
    if ( !(_BYTE)v14 )
    {
      NtfsReleaseFcbEx(a1, v16[0], 0);
    }
  }
  return HIBYTE(v14);
}
