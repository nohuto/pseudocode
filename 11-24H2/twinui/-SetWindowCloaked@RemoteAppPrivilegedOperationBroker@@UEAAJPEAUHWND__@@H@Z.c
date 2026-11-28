/*
 * XREFs of ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@H@Z @ 0x1802CF1B0
 * Callers:
 *     ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@H@Z @ 0x1802CED90 (-SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@H@Z.c)
 *     ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@WBA@EAAJPEAUHWND__@@H@Z @ 0x1802CEDA0 (-SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@WBA@EAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowCloaked(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, bool))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           a2,
           a3 != 0);
}
