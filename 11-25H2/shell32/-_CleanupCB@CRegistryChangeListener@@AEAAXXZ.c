/*
 * XREFs of ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1801C4228
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801E1A30 (-s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 * Callees:
 *     WaitForThreadpoolWaitCallbacks_0 @ 0x180235741 (WaitForThreadpoolWaitCallbacks_0.c)
 *     CloseThreadpoolWait_0 @ 0x180235759 (CloseThreadpoolWait_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRegistryChangeListener::_CleanupCB(PTP_WAIT *this)
{
  LPVOID v2; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  WaitForThreadpoolWaitCallbacks_0(this[5], 1);
  CloseThreadpoolWait_0(this[5]);
  this[5] = 0LL;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *((unsigned int *)this + 12));
      v2 = ppv;
      *((_DWORD *)this + 12) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
    }
    CoUninitialize();
  }
  CRegistryChangeListener::Release((CRegistryChangeListener *)this);
}
