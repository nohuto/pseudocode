/*
 * XREFs of ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18057B650
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800BB470 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18021F8E0 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180578E7C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18057D8F4 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180583430 (-_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180584670 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 */

LONG_PTR __fastcall CMenuSFToolbar::_DefWindowProc(
        CMenuSFToolbar *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5)
{
  HWND v9; // rcx
  signed int v10; // eax
  struct IBDATA *v11; // rax
  const struct _GUID *v12; // r8
  IBDATA *v13; // rdi
  ITEMIDLIST **v14; // rax
  HCURSOR CursorW; // rax
  LPARAM lParam; // [rsp+30h] [rbp-38h] BYREF

  switch ( a3 )
  {
    case 5u:
      if ( (*((_DWORD *)this + 60) & 0x1000) != 0 )
        CMenuSFToolbar::_RefreshToolbar((CMenuSFToolbar *)((char *)this - 184));
      break;
    case 0x20u:
      if ( (*((_DWORD *)this + 78) & 0x80000) != 0 )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F89);
        SetCursor(CursorW);
        return 1LL;
      }
      break;
    case 0x3Du:
      return CMenuToolbarBase::_DefWindowProcMB((CMenuSFToolbar *)((char *)this + 192), a2, 61, a4, a5);
    case 0x207u:
      LODWORD(lParam) = (__int16)a5;
      v9 = (HWND)*((_QWORD *)this + 7);
      HIDWORD(lParam) = SWORD1(a5);
      v10 = SendMessageW(v9, 0x445u, 0LL, (LPARAM)&lParam);
      if ( v10 >= 0 )
      {
        v11 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 184), v10, 0LL);
        v13 = v11;
        if ( v11 )
        {
          v14 = (ITEMIDLIST **)*((_QWORD *)v11 + 3);
          if ( v14 )
          {
            if ( *v14 )
              CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 184), *v14, 0x31u, 0LL, 0LL);
          }
          IBDATA::Release(v13);
        }
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 29) + 8LL), 0, v12);
      }
      return 1LL;
  }
  return CSFToolbar::_DefWindowProc(this, a2, a3, a4, a5);
}
