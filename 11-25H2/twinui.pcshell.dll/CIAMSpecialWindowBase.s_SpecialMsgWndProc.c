/*
 * XREFs of ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z
 *     ?v_OnMessage@CFallbackWindow@@MEAA_JI_K_JPEA_N@Z
 *     ?v_OnMessage@CIAMSpecialWindowBase@@MEAA_JI_K_JPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall CIAMSpecialWindowBase::s_SpecialMsgWndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(LONG_PTR, _QWORD, WPARAM, LPARAM, bool *); // rax
  __int64 v11; // rax
  __int64 v12; // rsi
  CDelayIAMOperations **v13; // rcx
  __int64 (__fastcall *v14)(CDelayIAMOperations **, int, int, int, bool *); // rax
  __int64 v15; // rax
  HWND v16; // rcx
  bool v18; // [rsp+58h] [rbp+10h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( a2 == 129 )
  {
    SetWindowLongPtrW(hWnd, 0, *(_QWORD *)a4);
  }
  else if ( a2 == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    goto LABEL_27;
  }
  if ( !WindowLongPtrW )
  {
LABEL_27:
    v16 = hWnd;
    return DefWindowProcW(v16, a2, a3, a4);
  }
  v9 = *(_QWORD *)WindowLongPtrW;
  v18 = 0;
  v10 = *(__int64 (__fastcall **)(LONG_PTR, _QWORD, WPARAM, LPARAM, bool *))(v9 + 48);
  if ( (char *)v10 == (char *)CIAMSpecialWindowBase::v_OnMessage )
  {
    v11 = CIAMSpecialWindowBase::v_OnMessage((CIAMSpecialWindowBase *)WindowLongPtrW, a2, a3, a4, &v18);
  }
  else if ( (char *)v10 == (char *)CFallbackWindow::v_OnMessage )
  {
    v11 = CFallbackWindow::v_OnMessage((CFallbackWindow *)WindowLongPtrW, a2, a3, a4, &v18);
  }
  else
  {
    v11 = v10(WindowLongPtrW, a2, a3, a4, &v18);
  }
  v12 = v11;
  if ( v18 )
  {
    return v12;
  }
  if ( a2 != 6 )
  {
    if ( a2 != 16 )
    {
      if ( a2 != 70 )
      {
LABEL_10:
        v13 = *(CDelayIAMOperations ***)(WindowLongPtrW + 32);
        if ( !v13 )
        {
LABEL_15:
          v16 = *(HWND *)(WindowLongPtrW + 16);
          return DefWindowProcW(v16, a2, a3, a4);
        }
        v14 = (__int64 (__fastcall *)(CDelayIAMOperations **, int, int, int, bool *))*((_QWORD *)*v13 + 3);
        if ( v14 == CApplicationManager::OnMessage )
        {
          v15 = CApplicationManager::OnMessage(v13, a2, a3, a4, &v18);
        }
        else
        {
          v15 = v14(v13, a2, a3, a4, &v18);
        }
        v12 = v15;
        goto LABEL_14;
      }
      *(_DWORD *)(a4 + 24) = 0;
      *(_DWORD *)(a4 + 28) = 0;
    }
    return 0LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 40) )
  {
    goto LABEL_10;
  }
  if ( a3 != 1 )
  {
    goto LABEL_15;
  }
  if ( *(_DWORD *)(WindowLongPtrW + 24) != 12 || *(HWND *)(WindowLongPtrW + 16) == GetForegroundWindow() )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(WindowLongPtrW + 40) + 40LL))(
      *(_QWORD *)(WindowLongPtrW + 40),
      19LL,
      *(_QWORD *)(WindowLongPtrW + 16));
  }
LABEL_14:
  if ( !v18 )
  {
    goto LABEL_15;
  }
  return v12;
}
