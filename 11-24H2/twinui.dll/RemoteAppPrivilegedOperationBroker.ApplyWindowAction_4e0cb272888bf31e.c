/*
 * XREFs of ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 * Callers:
 *     ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::ApplyWindowAction(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        struct _WINDOW_ACTION *a3)
{
  __int64 *v3; // rcx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int64 (__fastcall *v8)(__int64 *, HWND, _OWORD *); // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _OWORD v12[6]; // [rsp+20h] [rbp-68h] BYREF

  v3 = (__int64 *)*((_QWORD *)this + 4);
  v4 = *(_OWORD *)&a3->position.y;
  v12[0] = *(_OWORD *)&a3->kinds;
  v5 = *(_OWORD *)&a3->insertAfter;
  v6 = *v3;
  v12[1] = v4;
  v7 = *(_OWORD *)&a3->normalRect.top;
  v8 = *(__int64 (__fastcall **)(__int64 *, HWND, _OWORD *))(v6 + 32);
  v12[2] = v5;
  v9 = *(_OWORD *)&a3->workArea.top;
  v12[3] = v7;
  v10 = *(_OWORD *)&a3->pointOnMonitor.x;
  v12[4] = v9;
  v12[5] = v10;
  return v8(v3, a2, v12);
}
