/*
 * XREFs of ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1802F7A70
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5430 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x18001AFFC (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180071398 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180138AD0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18021722C (BindCtx_CreateWithObjectParam_0.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_ReInitialize(CDefView *this)
{
  __int64 v1; // rdx
  int v3; // edi
  IBindCtx *v4; // rsi
  const ITEMIDLIST *v5; // rdx
  void *v6; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rdx
  struct IUnknown *v8; // rcx
  IBindCtx *ppbc; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *v11; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *v13; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-10h] BYREF

  v1 = *((_QWORD *)this + 80);
  ppbc = 0LL;
  v3 = BindCtx_CreateWithObjectParam_0((__int64)this, v1, &ppbc);
  if ( v3 >= 0 )
  {
    v4 = ppbc;
    v5 = (const ITEMIDLIST *)*((_QWORD *)this + 101);
    punk = 0LL;
    ppidlLast = 0LL;
    v3 = SHBindToFolderIDListParentEx(
           0LL,
           v5,
           ppbc,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&punk,
           &ppidlLast);
    if ( v3 >= 0 )
    {
      ppbc = 0LL;
      v3 = ((__int64 (__fastcall *)(IUnknown *, LPCITEMIDLIST, IBindCtx *, GUID *, IBindCtx **))punk->lpVtbl[1].Release)(
             punk,
             ppidlLast,
             v4,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &ppbc);
      if ( v3 >= 0 )
      {
        v11 = 0LL;
        v3 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
               ppbc,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &v11);
        if ( v3 >= 0 )
        {
          v13 = 0LL;
          v3 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))v11->lpVtbl->QueryInterface)(
                 v11,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v13);
          if ( v3 >= 0 )
          {
            v3 = ((__int64 (__fastcall *)(IUnknown *, char *))v11->lpVtbl[8].AddRef)(v11, (char *)this + 1024);
            if ( v3 >= 0 )
            {
              v3 = 0;
              CDefView::_ClearCachedSelection(this);
              SafeRelease<IViewSettings>((__int64 *)this + 146);
              v6 = (void *)*((_QWORD *)this + 147);
              *((_DWORD *)this + 245) = 0;
              *((_DWORD *)this + 302) = 0;
              LocalFree(v6);
              *((_QWORD *)this + 147) = 0LL;
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  (void **)this + 148,
                  0LL);
              IUnknown_Set((IUnknown **)this + 77, punk);
              IUnknown_Set((IUnknown **)this + 78, v13);
              IUnknown_Set((IUnknown **)this + 79, v11);
              v7 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 101);
              v8 = (struct IUnknown *)*((_QWORD *)this + 173);
              ++*((_DWORD *)this + 364);
              IUnknown_SetIDList(v8, v7);
              --*((_DWORD *)this + 364);
              *((_DWORD *)this + 239) = 1;
            }
            ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
          }
          ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
        }
        ((void (__fastcall *)(IBindCtx *))ppbc->lpVtbl->Release)(ppbc);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IBindCtx *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)v3;
}
