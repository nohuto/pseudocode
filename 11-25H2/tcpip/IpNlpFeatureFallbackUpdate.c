/*
 * XREFs of IpNlpFeatureFallbackUpdate @ 0x14017F350
 * Callers:
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140044420 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     IppGetNetworkTableEntry @ 0x14010BADC (IppGetNetworkTableEntry.c)
 *     FallbackUpdate @ 0x1401867EC (FallbackUpdate.c)
 */

void __fastcall IpNlpFeatureFallbackUpdate(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  KIRQL v8; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  _LIST_ENTRY *Blink; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 && RoReferenceEx(&dword_14022D870) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_14022D8C8);
    v12 = *(_OWORD *)(v7 + 920);
    NetworkTableEntry = IppGetNetworkTableEntry(&v12);
    v10 = NetworkTableEntry;
    if ( NetworkTableEntry )
    {
      Blink = NetworkTableEntry[3].Linkage.Blink;
      if ( Blink )
      {
        FallbackUpdate(Blink, a3, a4);
        BYTE4(v10[1].Signature) = 1;
      }
    }
    KeReleaseSpinLock(&qword_14022D8C8, v8);
    IppLocalityDereferenceGlobal();
  }
}
