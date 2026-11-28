/*
 * XREFs of ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801D46D8
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18006935C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B5070 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1801B2B7C (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x1804431AC (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoComplete::_DropDownNotify(CAutoComplete *this, struct tagNMHDR *a2)
{
  UINT code; // eax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  HWND v7; // rcx
  int v8; // ebx
  HWND v9; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+38h] [rbp-C8h]
  LPARAM v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h]
  int v15; // [rsp+60h] [rbp-A0h]
  WCHAR String[2088]; // [rsp+B0h] [rbp-50h] BYREF

  code = a2->code;
  if ( code == -177 )
  {
    if ( ((__int64)a2[1].hwndFrom & 1) != 0 )
      CAutoComplete::_GetItem(this, HIDWORD(a2[1].hwndFrom), (unsigned __int16 *)a2[2].hwndFrom, a2[2].idFrom, 1);
    return 0LL;
  }
  if ( code != -121 )
  {
    if ( code == -114 )
    {
      CAutoComplete::_GetItem(this, (int)a2[1].hwndFrom, String, 2084, 0);
      v5 = *((_QWORD *)this + 179);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
      CAutoComplete::_SetEditText(this, String);
      v6 = lstrlenW(String);
      SendMessageW(*((HWND *)this + 141), 0xB1u, v6, v6);
      *((_DWORD *)this + 313) &= ~8u;
      CAutoComplete::_HideDropDown(this);
      if ( !SendMessageW(*((HWND *)this + 141), *((_DWORD *)this + 350), 0LL, (LPARAM)String) )
      {
        SendMessageW(*((HWND *)this + 141), 0x100u, 0xDuLL, 0LL);
        SendMessageW(*((HWND *)this + 141), 0x101u, 0xDuLL, 0LL);
      }
    }
    else if ( code == -101 )
    {
      if ( (*((_BYTE *)this + 1324) & 4) == 0 && (a2[1].code & 8) != 0 && (a2[1].idFrom & 3) != 0 )
      {
        CAutoComplete::_GetItem(this, (int)a2[1].hwndFrom, String, 2084, 0);
        CAutoComplete::_SetEditText(this, String);
        v4 = lstrlenW(String);
        SendMessageW(*((HWND *)this + 141), 0xB1u, v4, v4);
      }
      PostMessageW(*((HWND *)this + 160), 0x8191u, 0LL, 0LL);
    }
    return 0LL;
  }
  v7 = (HWND)*((_QWORD *)this + 161);
  lParam = *(_QWORD *)(&a2[1].code + 1);
  v12 = 0LL;
  v8 = SendMessageW(v7, 0x1012u, 0LL, (LPARAM)&lParam);
  if ( v8 != -1 )
  {
    *((_DWORD *)this + 331) |= 4u;
    memset_0(&v13, 0, 0x58uLL);
    v9 = (HWND)*((_QWORD *)this + 161);
    v15 = 15;
    v14 = 3;
    SendMessageW(v9, 0x102Bu, v8, (LPARAM)&v13);
    SendMessageW(*((HWND *)this + 161), 0x1013u, v8, 0LL);
    *((_DWORD *)this + 331) &= ~4u;
  }
  return 1LL;
}
