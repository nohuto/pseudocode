/*
 * XREFs of ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180128B90
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800B9C34 (RemoveWindowSubclass.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180128CD0 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x1801CA2C8 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x1801D6110 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801D96A8 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CInputLimiter::SubclassProc(
        HWND hWnd,
        HWND uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CInputLimiter *dwRefData)
{
  __int64 v6; // rdi
  unsigned __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 (__fastcall *v11)(HWND, _QWORD, unsigned __int64, LPARAM); // rax
  unsigned int v13; // edx
  unsigned __int64 v14; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  v14 = wParam;
  v8 = wParam;
  v9 = (unsigned int)uMsg;
  switch ( (_DWORD)uMsg )
  {
    case 8:
      CInputLimiter::HideToolTip(dwRefData);
      break;
    case 0x82:
      RemoveWindowSubclass(hWnd, CInputLimiter::SubclassProc, uIdSubclass);
      if ( dwRefData )
        CInputLimiter::`scalar deleting destructor'(dwRefData, v13);
      break;
    case 0x102:
      if ( !(unsigned int)CInputLimiter::OnChar(dwRefData, uMsg, &v14, lParam) )
        return 0LL;
      v8 = v14;
      break;
    case 0x113:
      if ( wParam == 472 )
      {
        CInputLimiter::HideToolTip(dwRefData);
        return 0LL;
      }
      break;
    case 0x302:
      return CInputLimiter::OnPaste(dwRefData, hWnd, wParam, lParam);
    default:
      break;
  }
  v11 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_18075DAF0;
  if ( qword_18075DAF0 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DAF0, 413LL);
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_18075DAF0;
  }
  if ( v11 )
    return v11(hWnd, v9, v8, lParam);
  return v6;
}
