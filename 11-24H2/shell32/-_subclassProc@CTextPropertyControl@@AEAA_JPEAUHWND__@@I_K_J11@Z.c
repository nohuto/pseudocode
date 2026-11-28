/*
 * XREFs of ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x18040EBC8
 * Callers:
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18040EFF0 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180069DC4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167930 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x1804B1850 (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x1804B1BF0 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CTextPropertyControl::_subclassProc(
        CTextPropertyControl *this,
        HWND hWnd,
        UINT uMsg,
        unsigned __int64 a4,
        LPARAM lParam)
{
  HWND v9; // rdx
  int v10; // r9d
  __int64 v12; // r8
  LONG WindowLongW; // eax
  LONG v14; // r8d
  __int64 v15; // [rsp+20h] [rbp-58h]
  unsigned int v16; // [rsp+20h] [rbp-58h]
  void *v17; // [rsp+40h] [rbp-38h] BYREF

  v17 = 0LL;
  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(this, hWnd, uMsg, a4, v15, (__int64 *)&v17) )
    return (LRESULT)v17;
  if ( uMsg > 0x100 )
  {
    if ( uMsg != 257 )
    {
      if ( uMsg == 258 )
        goto LABEL_32;
      if ( uMsg != 261 )
      {
        if ( uMsg != 262 && uMsg != 265 )
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
LABEL_32:
        if ( !*((_DWORD *)this + 92) )
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        return 0LL;
      }
    }
    if ( !*((_DWORD *)this + 92) )
      return DefSubclassProc(hWnd, uMsg, a4, lParam);
    *((_DWORD *)this + 92) = 0;
    return 0LL;
  }
  if ( uMsg != 256 )
  {
    switch ( uMsg )
    {
      case 2u:
        RemoveWindowSubclass(hWnd, CTextPropertyControl::s_subclassProc, 0x100uLL);
        *((_QWORD *)this + 15) = 0LL;
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
      case 5u:
        WindowLongW = GetWindowLongW(hWnd, -16);
        v14 = WindowLongW & 0xFFDFEF7B | (*((_DWORD *)this + 90) != 0 ? 270536708 : 268435584);
        if ( v14 != WindowLongW )
        {
          SetWindowLongW(hWnd, -16, v14);
          SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x37u);
          SendMessageW(hWnd, 0xB7u, 0LL, 0LL);
        }
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
      case 7u:
        if ( *((_DWORD *)this + 88) )
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        v17 = 0LL;
        CPropertyControlBase::QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, &v17);
        v12 = 1LL;
        break;
      case 8u:
        if ( *((_DWORD *)this + 88) || a4 == *((_QWORD *)this + 14) )
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        v17 = 0LL;
        CPropertyControlBase::QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, &v17);
        v12 = 0LL;
        break;
      case 0x87u:
        return 4LL;
      default:
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
    }
    IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v17, v12);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    return DefSubclassProc(hWnd, uMsg, a4, lParam);
  }
  if ( *((_DWORD *)this + 89) && a4 == 13 && GetKeyState(16) < 0
    || !(unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v9, a4, v10, v16) )
  {
    return DefSubclassProc(hWnd, uMsg, a4, lParam);
  }
  *((_DWORD *)this + 92) = 1;
  return 0LL;
}
