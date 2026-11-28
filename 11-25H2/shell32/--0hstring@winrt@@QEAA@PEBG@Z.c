/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18015D21C
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1800625E0 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x18021F77C (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x1802E7524 (-GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18037C4B0 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     SaveFlyoutPosition @ 0x180476160 (SaveFlyoutPosition.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18047EE90 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     ?GetMonitorDeviceId@@YA?AUhstring@winrt@@PEBG@Z @ 0x1804CABA4 (-GetMonitorDeviceId@@YA-AUhstring@winrt@@PEBG@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x1804F9A9C (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x18050CE30 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805D608C (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x18015D280 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl *a2, unsigned int a3)
{
  __int64 v5; // rdx

  v5 = -1LL;
  do
    ++v5;
  while ( *((_WORD *)a2 + v5) );
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap(a2, (winrt::impl *)v5, a3);
  return this;
}
