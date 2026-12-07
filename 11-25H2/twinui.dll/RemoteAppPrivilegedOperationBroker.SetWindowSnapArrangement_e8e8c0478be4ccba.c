/*
 * XREFs of ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 * Callers:
 *     ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@WBA@EAAJPEAUHWND__@@PEBUtagRECT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowSnapArrangement(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rcx
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 5);
  v5 = (__int128)*a3;
  return (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, __int128 *, int, int, int))(*(_QWORD *)v3 + 24LL))(
           v3,
           a2,
           0LL,
           &v5,
           3,
           1,
           1);
}
