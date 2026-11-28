/*
 * XREFs of ?v_GetRemovedChangeCount@CStartMenuPin@@MEAAKXZ @ 0x1804063C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuPin::v_GetRemovedChangeCount(CStartMenuPin *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
         L"FavoritesRemovedChanges",
         &v3) >= 0 )
    return v3;
  return v1;
}
