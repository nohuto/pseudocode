/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x18016F820
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x18016F7A4 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804F66F0 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$1 @ 0x1805F4565 (_CDesktopWallpaper--CDesktopWallpaper_--_1_--dtor$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18011FEF0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x18016FA14 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1802028E0 (--1-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$hash@PEAUHMONITO.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18022DF98 (--1-$unique_storage@U-$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1-UnhookWinEvent@@YAH0@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18022E0B0 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-UnregisterPowerSettingNotification@@YAH0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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

  **((_BYTE **)this + 24) = 0;
  v2 = (HGDIOBJ *)((char *)this + 344);
  v3 = (HGDIOBJ *)((char *)this + 216);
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
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 25);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( *((_QWORD *)this + 23) )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)this + 23);
  if ( *((_QWORD *)this + 22) )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((char *)this + 176);
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>((char *)this + 168);
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>((char *)this + 160);
  std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::~_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>((char *)this + 96);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((char *)this + 80);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((char *)this + 72);
}
