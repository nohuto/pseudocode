/*
 * XREFs of ?AtlModuleRegisterWndClassInfoW@ATL@@YAGPEAU_ATL_MODULE@1@PEAU_ATL_WNDCLASSINFOW@@PEAP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x1804E2458
 * Callers:
 *     ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@@Z @ 0x1804E2B40 (-CreateControlWindow@-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VCWi.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall ATL::AtlModuleRegisterWndClassInfoW(
        struct ATL::_ATL_MODULE *a1,
        struct _ATL_WNDCLASSINFOW *a2,
        __int64 (**a3)(HWND, unsigned int, unsigned __int64, __int64))
{
  int v5; // esi
  HINSTANCE v6; // rdi
  __int64 v7; // r15
  __int64 v8; // r12
  HINSTANCE v9; // rcx
  const WCHAR *v10; // rdi
  __int16 ClassInfo; // ax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-D8h] BYREF
  tagWNDCLASSEXW v14; // [rsp+70h] [rbp-88h] BYREF

  v5 = 0;
  if ( !*((_WORD *)a2 + 54) )
  {
    EnterCriticalSection(&stru_18075FF80);
    if ( !*((_WORD *)a2 + 54) )
    {
      v6 = hInstance;
      if ( *((_QWORD *)a2 + 10) )
      {
        v7 = *((_QWORD *)a2 + 8);
        v8 = *((_QWORD *)a2 + 1);
        memset_0(&wcx, 0, sizeof(wcx));
        wcx.cbSize = 80;
        if ( !GetClassInfoExW(0LL, *((LPCWSTR *)a2 + 10), &wcx)
          && !GetClassInfoExW(hInstance, *((LPCWSTR *)a2 + 10), &wcx) )
        {
          v5 = 1;
          goto LABEL_15;
        }
        *(tagWNDCLASSEXW *)a2 = wcx;
        *((_QWORD *)a2 + 11) = *((_QWORD *)a2 + 1);
        *((_QWORD *)a2 + 8) = v7;
        *((_QWORD *)a2 + 1) = v8;
      }
      else
      {
        v9 = 0LL;
        if ( !*((_DWORD *)a2 + 26) )
          v9 = hInstance;
        *((_QWORD *)a2 + 5) = LoadCursorW(v9, *((LPCWSTR *)a2 + 12));
      }
      *((_QWORD *)a2 + 3) = v6;
      *((_DWORD *)a2 + 1) &= ~0x4000u;
      v10 = (const WCHAR *)*((_QWORD *)a2 + 8);
      if ( !v10 )
      {
        v10 = (const WCHAR *)((char *)a2 + 110);
        wsprintfW((LPWSTR)a2 + 55, L"ATL:%p", a2);
        *((_QWORD *)a2 + 8) = (char *)a2 + 110;
      }
      v14 = *(tagWNDCLASSEXW *)a2;
      ClassInfo = GetClassInfoExW(*((HINSTANCE *)a2 + 3), v10, &v14);
      *((_WORD *)a2 + 54) = ClassInfo;
      if ( !ClassInfo )
        *((_WORD *)a2 + 54) = RegisterClassExW((const WNDCLASSEXW *)a2);
    }
LABEL_15:
    LeaveCriticalSection(&stru_18075FF80);
  }
  if ( v5 )
    return 0LL;
  if ( *((_QWORD *)a2 + 10) )
    *a3 = (__int64 (*)(HWND, unsigned int, unsigned __int64, __int64))*((_QWORD *)a2 + 11);
  return *((unsigned __int16 *)a2 + 54);
}
