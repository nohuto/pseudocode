/*
 * XREFs of IppInitializeLockedList @ 0x140175A44
 * Callers:
 *     IppStartFlc @ 0x140175E20 (IppStartFlc.c)
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 *     IppStartInterfaceManager @ 0x1401781D0 (IppStartInterfaceManager.c)
 *     IppCreateCompartment @ 0x14017E5F0 (IppCreateCompartment.c)
 *     IppStartNlp @ 0x140183AA0 (IppStartNlp.c)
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
