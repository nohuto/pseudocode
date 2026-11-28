/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x1801E8004
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x1801B0DF8 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180503C60 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$1 @ 0x18060B5FF (_CDesktopWallpaper--CDesktopWallpaper_--_1_--dtor$1.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18011AC1C (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1801797E4 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180201504 (--1-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$hash@PEAUHMONITO.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18022A9D8 (--1-$unique_storage@U-$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1-UnhookWinEvent@@YAH0@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18022AAF0 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-UnregisterPowerSettingNotification@@YAH0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this)
{
  HGDIOBJ *v2; // rdi
  HGDIOBJ *v3; // rsi
  __int64 v4; // rbp
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  CMultimonWallpaperState *v6; // rcx
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rcx

  **((_BYTE **)this + 35) = 0;
  v2 = (HGDIOBJ *)((char *)this + 432);
  v3 = (HGDIOBJ *)((char *)this + 304);
  v4 = 16LL;
  do
  {
    if ( *v3 )
      DeleteObject(*v3);
    if ( *v2 )
      DeleteObject(*v2);
    ++v3;
    v2 += 2;
    --v4;
  }
  while ( v4 );
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v5 )
    (**v5)(v5, 1LL);
  if ( *(_QWORD *)this )
    operator delete(*(void **)this, (const struct std::nothrow_t *)0x14);
  v6 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v6 )
    CMultimonWallpaperState::`scalar deleting destructor'(v6);
  v7 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 36);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( *((_QWORD *)this + 34) )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this + 34);
  if ( *((_QWORD *)this + 33) )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((_QWORD **)this + 33);
  v9 = (std::_Ref_count_base *)*((_QWORD *)this + 32);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CWallpaperRenderer *)((char *)this + 184));
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>((char *)this + 168);
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>((char *)this + 160);
  std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::~_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>((char *)this + 96);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((char *)this + 80);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((char *)this + 72);
}
