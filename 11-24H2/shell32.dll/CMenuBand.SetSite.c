/*
 * XREFs of ?SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::SetSite(HWND *this, struct IUnknown *a2)
{
  IUnknown *v4; // rcx
  _QWORD *v5; // rsi
  HWND v6; // rcx
  HWND v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-58h]
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]

  CToolBand::SetSite((CToolBand *)this, a2);
  v4 = (IUnknown *)this[36];
  if ( v4 && ((_BYTE)this[42] & 1) != 0 && ((_DWORD)this[38] & 0x10000) == 0 )
  {
    IUnknown_SetSite(v4, a2);
  }
  v5 = this + 22;
  IUnknown_GetWindow(a2, this + 22);
  v12 = 0LL;
  LODWORD(v9) = 0;
  v11 = 0LL;
  if ( (int)IUnknown_QueryServiceExec(
              (__int64)a2,
              (__int64)&SID_SMenuBandParent,
              (__int64)&CLSID_MenuBand,
              10LL,
              v9,
              0LL,
              (__int64)&v11) >= 0
    && !WORD4(v11) )
  {
    *((_DWORD *)this + 84) |= 0x2000000u;
  }
  if ( *((_DWORD *)this + 46) )
  {
    LODWORD(v10) = *((_DWORD *)this + 46);
    IUnknown_QueryServiceExec((__int64)a2, (__int64)&SID_SMenuPopup, (__int64)&CGID_MENUDESKBAR, 5LL, v10, 0LL, 0LL);
  }
  v6 = this[25];
  if ( v6 )
  {
    (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v6 + 200LL))(v6, *v5);
  }
  v7 = this[26];
  if ( v7 )
  {
    (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v7 + 200LL))(v7, *v5);
  }
  return 0LL;
}
