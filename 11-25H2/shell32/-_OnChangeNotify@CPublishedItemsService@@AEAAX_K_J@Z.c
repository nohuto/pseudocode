/*
 * XREFs of ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x18045AF18
 * Callers:
 *     ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B4B0 (-v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18045AFD8 (-_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CPublishedItemsService::_OnChangeNotify(CPublishedItemsService *this, HANDLE hChange, DWORD dwProcId)
{
  HANDLE v4; // rdi
  LPITEMIDLIST *v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0;
  v5 = 0LL;
  v4 = SHChangeNotification_Lock(hChange, dwProcId, &v5, &v6);
  if ( v4 )
  {
    if ( CPublishedItemsService::_ShouldUpdatePublishedItems(this, v6, (const struct _ITEMIDLIST_ABSOLUTE *)*v5) )
    {
      *((_DWORD *)this + 12) |= 4u;
      SetCoalescableTimer(*((HWND *)this + 1), 1uLL, 0x1388u, 0LL, 0x3E8u);
    }
    SHChangeNotification_Unlock(v4);
  }
}
