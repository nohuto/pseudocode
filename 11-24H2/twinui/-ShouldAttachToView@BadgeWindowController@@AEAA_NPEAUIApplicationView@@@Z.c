/*
 * XREFs of ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E0F64
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x1801E0C50 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1801E0D08 (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E1D50 (-ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801DFF38 (-IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::ShouldAttachToView(BadgeWindowController *this, struct IUnknown *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, struct IUnknown **); // rbx
  int v6; // eax
  bool v7; // di
  bool v8; // bl
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  bool v10; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v18; // [rsp+60h] [rbp+20h] BYREF
  struct IUnknown *v19; // [rsp+70h] [rbp+30h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v4 = *((_QWORD *)this + 4);
  v5 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  v6 = v5(v4, &v19);
  v7 = 1;
  v8 = v6 >= 0 && (unsigned int)SHIsSameObject(v19, a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  if ( !v8 && !BadgeWindowController::IsForegroundViewOwnedToView(this, a2) )
    goto LABEL_17;
  if ( *((_BYTE *)this + 40) )
    goto LABEL_17;
  Release = a2->__vftable[15].Release;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))Release)(a2, &v14) < 0 || !v14 )
    goto LABEL_17;
  v10 = 0;
  v19 = 0LL;
  QueryInterface = a2->__vftable[15].QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  if ( ((int (__fastcall *)(struct IUnknown *, struct IUnknown **))QueryInterface)(a2, &v19) >= 0 )
    v10 = (unsigned int)SHIsSameObject(a2, v19) == 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  if ( v10
    || (v12 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->__vftable[16].QueryInterface)(a2, &v18),
        v12 == -2147023728) )
  {
LABEL_17:
    v7 = 0;
  }
  else if ( v12 >= 0 )
  {
    v7 = v18 != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x275,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v7;
}
