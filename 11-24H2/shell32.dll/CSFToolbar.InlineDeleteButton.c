/*
 * XREFs of ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?EmptyToolbar@CSFToolbar@@UEAAXXZ
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ
 *     __security_check_cookie
 */

LRESULT __fastcall CSFToolbar::InlineDeleteButton(CSFToolbar *this, int a2)
{
  WPARAM v2; // rbp
  HWND v4; // rcx
  LRESULT v5; // rdi
  IBDATA *v6; // rbx
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  IBDATA *v10[2]; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h]

  v2 = a2;
  *(_OWORD *)lParam = 0LL;
  lParam[0] = 0x8000001000000030uLL;
  v4 = (HWND)*((_QWORD *)this + 30);
  v5 = 0LL;
  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  if ( (int)SendMessageW(v4, 0x43Fu, a2, (LPARAM)lParam) >= 0 )
  {
    v6 = v10[1];
    v7 = (HWND)*((_QWORD *)this + 30);
    v10[1] = 0LL;
    SendMessageW(v7, 0x440u, v2, (LPARAM)lParam);
    v5 = SendMessageW(*((HWND *)this + 30), 0x416u, v2, 0LL);
    if ( v6 )
    {
      IBDATA::Release(v6);
    }
  }
  return v5;
}
