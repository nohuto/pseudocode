/*
 * XREFs of ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x180080B38
 * Callers:
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x180080AC0 (-HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z.c)
 *     ?HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z @ 0x180474EE0 (-HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_HitTestItem(HWND *this, const struct tagPOINT *a2, int a3)
{
  HWND v6; // rcx
  unsigned int v7; // ecx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+28h] [rbp-20h]

  if ( !IsWindowVisible(this[109]) )
    return 0xFFFFFFFFLL;
  v6 = this[114];
  v10 = (__int64)*a2;
  v11 = 0LL;
  (*(void (__fastcall **)(HWND, __int64 *))(*(_QWORD *)v6 + 472LL))(v6, &v10);
  if ( (v11 & 0xF3000000) != 0 )
    return (unsigned int)-1;
  v7 = DWORD1(v11);
  if ( DWORD1(v11) != -1 && a3 )
  {
    v9 = *((_DWORD *)this + 259);
    if ( v9 == 6 && (v11 & 0x80u) != 0LL )
      return (unsigned int)-1;
    if ( (v11 & 0x180) != 0 || (unsigned int)(v9 - 3) <= 1 && (v11 & 0x600) != 0 )
      return (unsigned int)-1;
  }
  return v7;
}
