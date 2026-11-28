/*
 * XREFs of ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z @ 0x18014F390
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180077FBC (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802138A8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(
        FileExplorerTelemetryDesktop *this,
        struct IUnknown *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        struct IShellItem **a5)
{
  HRESULT v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, GUID *, struct IShellItem **); // rdi
  struct IShellItem *v11; // rcx
  void *v12; // rcx
  struct IShellItem *v14; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(a2, &IID_IShellBrowser, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &ppvOut);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v8 = v10(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
    if ( v8 < 0
      || (v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))v14->lpVtbl->GetDisplayName)(
                 v14,
                 a3,
                 a4),
          v8 < 0) )
    {
      v11 = v14;
    }
    else
    {
      v11 = 0LL;
      *a5 = v14;
    }
    if ( v11 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
    }
  }
  v12 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
