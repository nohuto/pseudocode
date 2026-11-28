/*
 * XREFs of ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18040E200
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x18040E520 (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040E5CC (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1804BB3F4 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x1804BBB18 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804BBC50 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStartMenuPin::RemoveFromList(CStartMenuPin *this, IUnknown *a2)
{
  int (__fastcall *v4)(LPVOID, IUnknown *, void **); // rbx
  void **v5; // rax
  HRESULT v6; // ebx
  int v7; // eax
  CStartMenuPin *v8; // rcx
  CPinnedList *v9; // rcx
  int v10; // eax
  CStartMenuPin *v11; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellLinkW *v15; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID dwItem1; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h]
  LPVOID v18; // [rsp+58h] [rbp-A8h] BYREF
  void *v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v20[264]; // [rsp+70h] [rbp-90h] BYREF

  ppv = 0LL;
  v19[0] = 0LL;
  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 1u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    v4 = *(int (__fastcall **)(LPVOID, IUnknown *, void **))(*(_QWORD *)ppv + 24LL);
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v19);
    if ( v4(ppv, a2, v5) >= 0 )
    {
      dwItem1 = 0LL;
      if ( CoCreateInstance(&CLSID_DestinationListBoth, 0LL, 1u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &dwItem1) >= 0 )
        (*(void (__fastcall **)(LPVOID, void *))(*(_QWORD *)dwItem1 + 80LL))(dwItem1, v19[0]);
      v18 = 0LL;
      if ( CoCreateInstance(
             &CLSID_AutomaticDestinationListBoth,
             0LL,
             1u,
             &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c,
             &v18) >= 0
        && (*(int (__fastcall **)(LPVOID, void *, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, v19[0], 0LL, 0LL) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v18 + 104LL))(v18, 1LL);
      }
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v18);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&dwItem1);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  ppidl = 0LL;
  v6 = SHGetIDListFromObject(a2, &ppidl);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST, _QWORD, __int64))(*((_QWORD *)this - 10) + 128LL))(
           (char *)this - 80,
           ppidl,
           0LL,
           18LL);
    v6 = v7;
    if ( v7 == -2147023728 || v7 >= 0 )
      v6 = CStartMenuPin::_RemoveFromTaskbarList(v8, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    ILFree(ppidl);
  }
  v15 = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v15) >= 0 )
  {
    if ( CPinnedList::s_GetDarwinLinkInfo(v15, 0LL, v20, 0x104u) )
    {
      v10 = CPinnedList::s_RemoveDarwinShortcut(
              ((unsigned __int64)this - 80) & -(__int64)(this != (CStartMenuPin *)104),
              v20,
              18LL);
      v6 = v10;
      if ( v10 == -2147023728 || v10 >= 0 )
        v6 = CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(v11, v20);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v15->lpVtbl->Release)(v15);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v9) >= 0 )
  {
    HIWORD(dwItem1) = 0;
    v17 = 0;
    LOWORD(dwItem1) = 10;
    *(_DWORD *)((char *)&dwItem1 + 2) = 14;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v19);
  return (unsigned int)v6;
}
