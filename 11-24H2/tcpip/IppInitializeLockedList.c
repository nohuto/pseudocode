/*
 * XREFs of IppInitializeLockedList @ 0x140175C54
 * Callers:
 *     IppStartFlc @ 0x140176030 (IppStartFlc.c)
 *     IppStartProtocolManager @ 0x1401761B0 (IppStartProtocolManager.c)
 *     IppStartInterfaceManager @ 0x1401783E0 (IppStartInterfaceManager.c)
 *     IppCreateCompartment @ 0x14017E800 (IppCreateCompartment.c)
 *     IppStartNlp @ 0x140183CB0 (IppStartNlp.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInitializeLockedList(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 32) = 0;
}
