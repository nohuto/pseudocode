/*
 * XREFs of ?Commit@SetDesktopWallpaperService@Actions@CreativeFramework@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyForDesktopSpotlightUpdates@SetDesktopWallpaperService@Actions@CreativeFramework@@AEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall CreativeFramework::Actions::SetDesktopWallpaperService::Commit(
        CreativeFramework::Actions::SetDesktopWallpaperService *this,
        const wchar_t *a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 104) )
  {
    v4 = CreativeFramework::Actions::SetDesktopWallpaperService::NotifyForDesktopSpotlightUpdates(this, a2, a3, a4);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        66LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\desktopactions.cpp",
        (const char *)(unsigned int)v4,
        v5);
    }
  }
}
