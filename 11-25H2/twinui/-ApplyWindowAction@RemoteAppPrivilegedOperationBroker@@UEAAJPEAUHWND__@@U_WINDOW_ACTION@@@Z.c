/*
 * XREFs of ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z @ 0x1802CDE20
 * Callers:
 *     ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z @ 0x1802CD880 (-ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::ApplyWindowAction(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 *v3; // rcx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int64 (__fastcall *v8)(__int64 *, __int64, _OWORD *); // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _OWORD v12[6]; // [rsp+20h] [rbp-68h] BYREF

  v3 = *(__int64 **)(a1 + 32);
  v4 = a3[1];
  v12[0] = *a3;
  v5 = a3[2];
  v6 = *v3;
  v12[1] = v4;
  v7 = a3[3];
  v8 = *(__int64 (__fastcall **)(__int64 *, __int64, _OWORD *))(v6 + 32);
  v12[2] = v5;
  v9 = a3[4];
  v12[3] = v7;
  v10 = a3[5];
  v12[4] = v9;
  v12[5] = v10;
  return v8(v3, a2, v12);
}
