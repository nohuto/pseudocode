/*
 * XREFs of ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180374B30
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180374BE0 (-s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 * Callees:
 *     CoInitializeEx_0 @ 0x18011234B (CoInitializeEx_0.c)
 *     CoUninitialize_0 @ 0x180112369 (CoUninitialize_0.c)
 *     CoCreateInstance_0 @ 0x180112387 (CoCreateInstance_0.c)
 *     CloseThreadpoolWait_0 @ 0x1801130D3 (CloseThreadpoolWait_0.c)
 *     WaitForThreadpoolWaitCallbacks_0 @ 0x1801130DF (WaitForThreadpoolWaitCallbacks_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRegistryChangeListener::_CleanupCB(PTP_WAIT *this)
{
  LPVOID v2; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  WaitForThreadpoolWaitCallbacks_0(this[5], 1);
  CloseThreadpoolWait_0(this[5]);
  this[5] = 0LL;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *((unsigned int *)this + 12));
      v2 = ppv;
      *((_DWORD *)this + 12) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
    }
    CoUninitialize_0();
  }
  CRegistryChangeListener::Release((CRegistryChangeListener *)this);
}
