/*
 * XREFs of NtfsMarkUserLimit @ 0x1400EA610
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     Feature_591108408__private_IsEnabledDeviceUsageNoInline @ 0x14003F348 (Feature_591108408__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsLogEvent @ 0x14005638C (NtfsLogEvent.c)
 *     NtOfsFindRecord @ 0x140193960 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsMarkQuotaCorrupt @ 0x140206404 (NtfsMarkQuotaCorrupt.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x140262078 (NtfsDereferenceQuotaControlBlock.c)
 *     NtOfsUpdateRecord @ 0x1402B1FEC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r8
  char v7; // [rsp+40h] [rbp-B8h]
  int Record; // [rsp+44h] [rbp-B4h]
  __int64 v9; // [rsp+70h] [rbp-88h] BYREF
  __int128 v10; // [rsp+78h] [rbp-80h]
  __int64 v11; // [rsp+88h] [rbp-70h]
  int v12; // [rsp+90h] [rbp-68h]
  __int64 v13; // [rsp+98h] [rbp-60h] BYREF
  __int128 v14; // [rsp+A0h] [rbp-58h]
  PVOID Bcb; // [rsp+B0h] [rbp-48h]

  v9 = a2;
  v5 = *(_QWORD *)(a1 + 96);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v7 = 0;
  Bcb = 0LL;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v5, a3);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 136), 0);
    v7 = 1;
    LODWORD(v10) = 4;
    *((_QWORD *)&v10 + 1) = a2 + 4;
    v11 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v5 + 136), (__int64)&v13, a2 + 16);
    Feature_591108408__private_IsEnabledDeviceUsageNoInline();
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A0C43u);
    Record = -1073741202;
  }
  if ( Record != -1073741608 && Record != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 4624));
    *(_DWORD *)(a2 + 8) &= ~1u;
    LOBYTE(v6) = 1;
    NtfsDereferenceQuotaControlBlock(v5, &v9, v6);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 4624));
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 136) + 184LL), 0);
  NtfsReleaseVcb(a1, v5);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Record < 0xFFFFFFED
      && Record != -1073741802
      && Record != -1073741807
      && (unsigned int)(Record + 2147483643) > 1
      && Record != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Record, 0x2A0CD8u);
    }
    NtfsRaiseStatusInternal(a1, Record, 0, 0, 2755800LL);
  }
}
