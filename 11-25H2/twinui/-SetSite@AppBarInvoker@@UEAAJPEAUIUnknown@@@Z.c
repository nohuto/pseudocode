/*
 * XREFs of ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x1801D5FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18004D324 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180099548 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AppBarInvoker::SetSite(IUnknown *punkSite, struct IUnknown *a2)
{
  __int64 *v3; // rcx
  char v4; // bl
  char v5; // si
  __int64 v6; // rdx
  IUnknown_vtbl *v7; // rcx
  IUnknown_vtbl *v8; // rcx
  IUnknown **v9; // rbx
  __int64 v10; // rdx
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (__int64 *)&punkSite[2];
  if ( !*v3 && a2 )
  {
    v4 = 1;
    goto LABEL_4;
  }
  v4 = 0;
  if ( a2 || !*v3 )
  {
LABEL_4:
    v5 = 0;
    if ( !v4 )
      return 0LL;
    goto LABEL_5;
  }
  v5 = 1;
LABEL_5:
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v3, (__int64)a2);
  if ( v5 )
  {
    v7 = punkSite[11].__vftable;
    if ( v7 )
    {
      LOBYTE(v6) = 1;
      (*((void (__fastcall **)(IUnknown_vtbl *, __int64))v7->QueryInterface + 4))(v7, v6);
      IUnknown_SetSite((IUnknown *)punkSite[11].__vftable, 0LL);
    }
    v8 = punkSite[7].__vftable;
    if ( v8 )
      (*((void (__fastcall **)(IUnknown_vtbl *, GUID *, __int64, __int64))v8->QueryInterface + 4))(
        v8,
        &GUID_NULL,
        -1LL,
        1LL);
  }
  else if ( v4 )
  {
    v9 = (IUnknown **)&punkSite[11];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[11]);
    Instance = EdgeUiHint_CreateInstance(2, v10, &punkSite[11].__vftable);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)Instance);
    if ( *v9 )
    {
      IUnknown_SetSite(*v9, punkSite);
      ((void (__fastcall *)(IUnknown *, __int64))(*v9)->__vftable[2].QueryInterface)(*v9, 1LL);
    }
  }
  return 0LL;
}
