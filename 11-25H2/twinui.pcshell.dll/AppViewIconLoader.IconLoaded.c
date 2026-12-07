/*
 * XREFs of ?IconLoaded@AppViewIconLoader@@UEAAXPEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IconLoadedInternal@AppViewIconLoader@@AEAAJPEAUHBITMAP__@@@Z
 */

void __fastcall AppViewIconLoader::IconLoaded(AppViewIconLoader *this, HBITMAP a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = AppViewIconLoader::IconLoadedInternal((AppViewIconLoader *)((char *)this - 8), a2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      30LL,
      (__int64)"pcshell\\private\\shell\\inc\\appviewdatasource\\AppViewIconFactory.h",
      (const char *)(unsigned int)v3);
  }
  if ( a2 )
  {
    DeleteObject(a2);
  }
}
