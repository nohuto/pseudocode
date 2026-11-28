/*
 * XREFs of USBPORT_InvokeRhCallback @ 0x180031904
 * Callers:
 *     USBPORT_FlushRhCallbacks @ 0x180031628 (USBPORT_FlushRhCallbacks.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_InvokeRhCallback(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rax
  _QWORD *v4; // rsi
  ULONG_PTR v5; // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r15
  void (__fastcall *v10)(__int64); // rbp

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
    v3 = USBPORT_RefRootHubPdo(a1, 9u);
    v4 = (_QWORD *)v3;
    if ( v3 )
    {
      v5 = *(_QWORD *)(v3 + 64);
      USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F445052u);
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1528));
      v7 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v7 + 40) )
      {
        v8 = *(_QWORD *)(v7 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
        *(_QWORD *)(v8 + 16) = 0LL;
        *(_QWORD *)(v8 + 24) = 0LL;
        *(_DWORD *)v8 = 1111718259;
        *(_QWORD *)(v8 + 8) = v5;
      }
      v9 = *(_QWORD *)(v5 + 1096);
      v10 = *(void (__fastcall **)(__int64))(v5 + 1088);
      *(_QWORD *)(v5 + 1088) = 0LL;
      *(_QWORD *)(v5 + 1096) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1528), v6);
      if ( v10 )
        v10(v9);
      USBPORT_DerefRootHubPdo(a1, v4, 9);
    }
  }
}
