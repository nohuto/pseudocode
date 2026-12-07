/*
 * XREFs of ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AppBarInvoker::SetSite(IUnknown *punkSite, struct IUnknown *a2)
{
  __int64 *v3; // rcx
  char v4; // bl
  char v5; // si
  __int64 v6; // rdx
  IUnknownVtbl *lpVtbl; // rcx
  IUnknownVtbl *v8; // rcx
  IUnknown **v9; // rbx
  volatile signed __int32 *v10; // rdx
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
    {
      return 0LL;
    }
    goto LABEL_5;
  }
  v5 = 1;
LABEL_5:
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v3, (__int64)a2);
  if ( v5 )
  {
    lpVtbl = punkSite[11].lpVtbl;
    if ( lpVtbl )
    {
      LOBYTE(v6) = 1;
      (*((void (__fastcall **)(IUnknownVtbl *, __int64))lpVtbl->QueryInterface + 4))(lpVtbl, v6);
      IUnknown_SetSite((IUnknown *)punkSite[11].lpVtbl, 0LL);
    }
    v8 = punkSite[7].lpVtbl;
    if ( v8 )
    {
      (*((void (__fastcall **)(IUnknownVtbl *, GUID *, __int64, __int64))v8->QueryInterface + 4))(
        v8,
        &GUID_NULL,
        -1LL,
        1LL);
    }
  }
  else if ( v4 )
  {
    v9 = (IUnknown **)&punkSite[11];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[11]);
    Instance = EdgeUiHint_CreateInstance(2, v10, &punkSite[11].lpVtbl);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        153LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)Instance);
    }
    if ( *v9 )
    {
      IUnknown_SetSite(*v9, punkSite);
      ((void (__fastcall *)(IUnknown *, __int64))(*v9)->lpVtbl[2].QueryInterface)(*v9, 1LL);
    }
  }
  return 0LL;
}
