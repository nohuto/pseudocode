/*
 * XREFs of ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@WBA@EAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1802CDD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowSnapArrangement(
        __int64 a1,
        HWND a2,
        const struct tagRECT *a3)
{
  return RemoteAppPrivilegedOperationBroker::SetWindowSnapArrangement(
           (RemoteAppPrivilegedOperationBroker *)(a1 - 16),
           a2,
           a3);
}
