/*
 * XREFs of ?DereferenceKernelStack@@YAXPEAU_ETHREAD@@@Z
 * Callers:
 *     ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 *     ??1Win32RawLockedW32Thread@@QEAA@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     PopAndFreeW32ThreadLock
 * Callees:
 *     <none>
 */

void __fastcall DereferenceKernelStack(PVOID Object)
{
  PsDereferenceKernelStack();
  ObfDereferenceObject(Object);
}
