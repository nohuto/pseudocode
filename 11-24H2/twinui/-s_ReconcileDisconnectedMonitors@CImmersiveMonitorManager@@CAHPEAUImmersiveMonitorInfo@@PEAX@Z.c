/*
 * XREFs of ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800ACBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(void *p, _QWORD *pData)
{
  if ( !*((_BYTE *)p + 32) && *((_BYTE *)p + 33) )
  {
    *(_QWORD *)p = 0LL;
    *((_BYTE *)p + 33) = 0;
    *((_DWORD *)p + 9) |= 2u;
    *((_DWORD *)p + 10) |= 0x20u;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)p + 2) + 272LL))(*((_QWORD *)p + 2));
  }
  if ( *((_QWORD *)p + 3) && (!*((_BYTE *)p + 44) || !*((_BYTE *)p + 33)) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p + 3);
    *(_QWORD *)(pData[50] + 8LL) = 0LL;
    *((_DWORD *)p + 10) |= 0x40u;
    *((_DWORD *)p + 9) |= 2u;
  }
  return 1LL;
}
