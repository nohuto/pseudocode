/*
 * XREFs of ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800BA214
 * Callers:
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800BA140 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x18000F1B0 (SetWindowSubclass.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800B83F4 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800B8AB8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800BA4BC (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     GetWindowSubclass @ 0x1801B6978 (GetWindowSubclass.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x18044F260 (-_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z.c)
 */

__int64 __fastcall CAutoComplete::_CommonInit(
        CAutoComplete *this,
        HWND a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // edi
  _DWORD *v9; // rax
  bool v10; // al
  LRESULT v11; // rax
  HWND v12; // rcx
  UINT v13; // eax
  HWND v14; // rcx
  UINT_PTR v15; // r8
  HWND Parent; // rsi
  DWORD_PTR pdwRefData; // [rsp+30h] [rbp-68h] BYREF
  WCHAR ClassName[32]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  if ( *((_QWORD *)this + 141) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v9 = operator new(0x30uLL);
    pdwRefData = (DWORD_PTR)v9;
    if ( v9 )
    {
      v9[2] = 1;
      *(_QWORD *)v9 = &CACJobManager::`vftable';
      *((_QWORD *)v9 + 2) = a2;
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)this + 9) = v9;
    if ( v9 )
    {
      *((_QWORD *)this + 141) = a2;
      *((_DWORD *)this + 353) = 15 * ((unsigned int)GetDialogBaseUnits() >> 16);
      v10 = IsWindowUnicode(*((HWND *)this + 141));
      *((_DWORD *)this + 313) ^= (v10 ^ (unsigned __int8)*((_DWORD *)this + 313)) & 1;
      if ( v10 )
      {
        v11 = SendMessageW(*((HWND *)this + 141), 0xD1u, 0LL, 0LL);
        v12 = (HWND)*((_QWORD *)this + 141);
        *((_QWORD *)this + 158) = v11;
        SendMessageW(v12, 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
      }
      *((_DWORD *)this + 348) = RegisterWindowMessageA("AC_SearchComplete");
      v13 = RegisterWindowMessageA("AC_ItemActivate");
      *((_DWORD *)this + 350) = v13;
      if ( *((_DWORD *)this + 348) && v13 )
      {
        CAutoComplete::_SetQuickCompleteStrings(this, a3, a4);
        _InterlockedIncrement((volatile signed __int32 *)this + 16);
        v14 = (HWND)*((_QWORD *)this + 141);
        pdwRefData = 0LL;
        if ( GetWindowSubclass(v14, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, v15, &pdwRefData) )
          CAutoComplete::Cleanup((CAutoComplete *)pdwRefData);
        SetWindowSubclass(*((HWND *)this + 141), (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL, (DWORD_PTR)this);
        CAutoComplete::_SeeWhatsEnabled(this);
        Parent = GetParent(*((HWND *)this + 141));
        if ( GetClassNameW(Parent, ClassName, 30)
          && (CompareStringW(0x7Fu, 1u, ClassName, -1, L"combobox", -1) == 2
           || CompareStringW(0x7Fu, 1u, ClassName, -1, L"comboboxex", -1) == 2) )
        {
          *((_QWORD *)this + 142) = Parent;
        }
      }
      else
      {
        v4 = -2147467259;
      }
      CAutoComplete::_InitTabletTip(this, *((HWND *)this + 141));
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
