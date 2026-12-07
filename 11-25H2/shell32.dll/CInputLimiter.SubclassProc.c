/*
 * XREFs of ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInputLimiter@@QEAAPEAXI@Z
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RemoveWindowSubclass
 */

LRESULT __fastcall CInputLimiter::SubclassProc(
        HWND hWnd,
        HWND uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND *dwRefData)
{
  __int64 v6; // rdi
  unsigned __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 (__fastcall *v11)(HWND, _QWORD, unsigned __int64, LPARAM); // rax
  unsigned __int64 v13; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  v13 = wParam;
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
      {
        CInputLimiter::`scalar deleting destructor'((CInputLimiter *)dwRefData);
      }
      break;
    case 0x102:
      if ( !(unsigned int)CInputLimiter::OnChar((CInputLimiter *)dwRefData, uMsg, &v13, lParam) )
      {
        return 0LL;
      }
      v8 = v13;
      break;
    case 0x113:
      if ( wParam == 472 )
      {
        CInputLimiter::HideToolTip(dwRefData);
        return 0LL;
      }
      break;
    case 0x302:
      return CInputLimiter::OnPaste((CInputLimiter *)dwRefData, hWnd, wParam, lParam);
    default:
      break;
  }
  v11 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_18075DAF0;
  if ( qword_18075DAF0 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DAF0, (const CHAR *)0x19D);
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_18075DAF0;
  }
  if ( v11 )
  {
    return v11(hWnd, v9, v8, lParam);
  }
  return v6;
}
