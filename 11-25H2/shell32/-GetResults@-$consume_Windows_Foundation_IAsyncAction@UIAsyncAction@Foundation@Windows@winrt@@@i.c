/*
 * XREFs of ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18021C160
 * Callers:
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180482560 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1805147B4 (-RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ.c)
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor @ 0x1805CE698 (_anonymous_namespace_--AccountStatusMonitor--_AccountStatusMonitor.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+28h] [rbp-20h]

  v1 = *a1;
  v3 = 0;
  v4 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result, &v3);
  return result;
}
