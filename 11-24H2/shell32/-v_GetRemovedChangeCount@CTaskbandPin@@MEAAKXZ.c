/*
 * XREFs of ?v_GetRemovedChangeCount@CTaskbandPin@@MEAAKXZ @ 0x1801D39B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CTaskbandPin::v_GetRemovedChangeCount(CTaskbandPin *this)
{
  unsigned int v1; // ebx
  LSTATUS ValueW; // eax
  bool v3; // sf
  unsigned int v5; // [rsp+40h] [rbp-18h] BYREF
  DWORD v6; // [rsp+44h] [rbp-14h] BYREF

  v1 = 0;
  v6 = 4;
  v5 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"FavoritesRemovedChanges",
             0x10u,
             0LL,
             &v5,
             &v6);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
    v3 = 1;
  if ( !v3 )
    return v5;
  return v1;
}
