/*
 * XREFs of ??0SetDesktopWallpaperService@Actions@CreativeFramework@@QEAA@PEB_W00@Z
 * Callers:
 *     ??$make_shared@VSetDesktopWallpaperService@Actions@CreativeFramework@@PEB_WPEB_WPEB_W@std@@YA?AV?$shared_ptr@VSetDesktopWallpaperService@Actions@CreativeFramework@@@0@$$QEAPEB_W00@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
CreativeFramework::Actions::SetDesktopWallpaperService *__fastcall CreativeFramework::Actions::SetDesktopWallpaperService::SetDesktopWallpaperService(
        CreativeFramework::Actions::SetDesktopWallpaperService *this,
        wchar_t *a2,
        wchar_t *a3,
        wchar_t *a4)
{
  int v8; // ecx
  char v9; // al
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &CreativeFramework::Actions::SetDesktopWallpaperService::`vftable';
  std::wstring::wstring((__int64)this + 8, a2);
  std::wstring::wstring((__int64)this + 40, a3);
  std::wstring::wstring((__int64)this + 72, a4);
  if ( !*((_QWORD *)this + 3) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      30LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\desktopactions.cpp",
      (const char *)0x80070057LL,
      v11);
  }
  v8 = *a2 - 49;
  if ( *a2 == 49 )
  {
    v8 = a2[1];
  }
  if ( v8 )
  {
    if ( !*((_QWORD *)this + 7) || (v9 = 0, !*((_QWORD *)this + 11)) )
    {
      v9 = 1;
    }
    if ( v9 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        34LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\desktopactions.cpp",
        (const char *)0x80070057LL,
        v11);
    }
  }
  return this;
}
