/*
 * XREFs of ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x1805853B0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18021ED30 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180584670 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_OnFSNotifyUpdate(CSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  struct IBDATA *v3; // rax
  IBDATA *v4; // rdi
  int v5; // eax
  struct _ITEMID_CHILD *v6; // [rsp+30h] [rbp-D0h] BYREF
  struct TBBUTTONINFOW lParam; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v8[264]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0LL;
  memset(&lParam, 0, sizeof(lParam));
  lParam.dwMask = 32;
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, &lParam, 0LL, &v6) >= 0 )
  {
    if ( DisplayNameOfW(*((_QWORD *)this + 27), (const ITEMIDLIST *)v6, 0, v8, 0x104u) >= 0 )
    {
      lParam.dwMask |= 2u;
      lParam.pszText = v8;
    }
    v3 = CSFToolbar::_IDToPibData(this, lParam.idCommand, 0LL);
    v4 = v3;
    if ( v3 )
    {
      v5 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD, struct IBDATA *, _QWORD))(*(_QWORD *)this + 312LL))(
             this,
             (unsigned int)lParam.idCommand,
             v3,
             0LL);
      if ( v5 >= 0 )
      {
        lParam.dwMask |= 1u;
        lParam.iImage = v5;
      }
      IBDATA::Release(v4);
    }
    if ( lParam.dwMask )
      SendMessageW(*((HWND *)this + 30), 0x440u, lParam.idCommand, (LPARAM)&lParam);
  }
}
