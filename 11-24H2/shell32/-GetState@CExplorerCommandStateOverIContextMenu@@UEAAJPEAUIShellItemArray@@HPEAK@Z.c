/*
 * XREFs of ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18002ABF0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     CreateDataObjectFromShellItemArray @ 0x18002A804 (CreateDataObjectFromShellItemArray.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18002B5DC (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800346E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180151374 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@QEAA_NXZ @ 0x1801F1988 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CExplorerCommandStateOverIContextMenu::GetState(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  HRESULT IsHandlerAvailable; // ebx
  __int64 v9; // rdx
  HMENU PopupMenu; // rdi
  const unsigned __int16 *v12; // r9
  UINT MenuIndexForCanonicalVerb; // esi
  bool v14; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  struct IDataObject *v16; // [rsp+50h] [rbp-39h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-29h] BYREF

  *a4 = 1;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61100238>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61100238>::GetImpl'::`2'::impl)
    || a3 )
  {
    if ( !*((_DWORD *)this + 24) )
      return (unsigned int)-2147418113;
    v14 = 0;
    IsHandlerAvailable = CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
                           (CExplorerCommandStateOverIContextMenu *)((char *)this - 16),
                           a2,
                           &v14);
    if ( IsHandlerAvailable < 0 || !v14 )
      return (unsigned int)IsHandlerAvailable;
    punk = 0LL;
    IsHandlerAvailable = SHCoCreateInstance(
                           0LL,
                           (const CLSID *)((char *)this + 72),
                           0LL,
                           &GUID_000214e4_0000_0000_c000_000000000046,
                           (void **)&punk);
    if ( IsHandlerAvailable < 0 )
    {
LABEL_10:
      if ( punk )
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return (unsigned int)IsHandlerAvailable;
    }
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    v16 = 0LL;
    IsHandlerAvailable = CreateDataObjectFromShellItemArray((__int64)a2, v9, (void **)&v16);
    if ( IsHandlerAvailable < 0
      || (IsHandlerAvailable = IShellExtInit_Initialize(punk, 0LL, v16, 0LL), IsHandlerAvailable < 0)
      || (PopupMenu = CreatePopupMenu()) == 0LL
      && (IsHandlerAvailable = ResultFromKnownLastError(), IsHandlerAvailable < 0) )
    {
LABEL_8:
      IUnknown_SetSite(punk, 0LL);
      if ( v16 )
        ((void (__fastcall *)(struct IDataObject *))v16->lpVtbl->Release)(v16);
      goto LABEL_10;
    }
    IsHandlerAvailable = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                           punk,
                           PopupMenu,
                           0LL,
                           1LL,
                           0x7FFF,
                           256);
    if ( IsHandlerAvailable < 0 )
    {
LABEL_16:
      DestroyMenu(PopupMenu);
      goto LABEL_8;
    }
    v12 = (const unsigned __int16 *)*((_QWORD *)this + 11);
    if ( v12 )
    {
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (struct IContextMenu *)punk, 1u, v12);
      if ( MenuIndexForCanonicalVerb == -1 )
        goto LABEL_16;
    }
    else
    {
      MenuIndexForCanonicalVerb = 0;
    }
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 1;
    if ( GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii) && (mii.fState & 3) == 0 )
      *a4 = 0;
    goto LABEL_16;
  }
  return 2147483658LL;
}
