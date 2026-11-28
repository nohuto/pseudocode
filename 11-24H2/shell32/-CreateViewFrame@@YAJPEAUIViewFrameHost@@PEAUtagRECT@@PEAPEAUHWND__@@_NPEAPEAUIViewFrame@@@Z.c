/*
 * XREFs of ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z @ 0x1801B6E64
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18008F7BC (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateViewFrame(
        struct IViewFrameHost *a1,
        struct tagRECT *a2,
        HWND *a3,
        unsigned __int8 a4,
        struct IViewFrame **a5)
{
  unsigned int v6; // esi
  HRESULT Instance; // ebx
  struct IViewFrame *v10; // rcx
  struct IViewFrame *v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  v6 = a4;
  *a5 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_DUIShellViewFrame,
               0LL,
               &GUID_12e418eb_5c72_4b3e_bf6b_7cf6aee4a1e5,
               (void **)&v12);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IViewFrame *, struct IViewFrameHost *, struct tagRECT *, _QWORD, HWND *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 a1,
                 a2,
                 v6,
                 a3);
    if ( Instance >= 0 )
    {
      v10 = v12;
      *a5 = v12;
      (*(void (__fastcall **)(struct IViewFrame *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    (*(void (__fastcall **)(struct IViewFrame *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)Instance;
}
