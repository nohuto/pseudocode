/*
 * XREFs of ?MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180187F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1801E2790 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CPreviewHost::MsgWndProc(HWND hWnd, UINT Msg, HLOCAL hMem, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v10; // rcx
  HWND v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-38h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, -21, *a4);
      break;
    case 0x113u:
      if ( WindowLongPtrW && hMem == (HLOCAL)1 )
      {
        KillTimer(hWnd, 1uLL);
        CPreviewHost::_UnloadCachedResources((CPreviewHost *)WindowLongPtrW);
      }
      return DefWindowProcW(hWnd, Msg, (WPARAM)hMem, (LPARAM)a4);
    case 0x414u:
      if ( WindowLongPtrW )
      {
        v10 = *(_QWORD *)(WindowLongPtrW + 48);
        if ( v10 )
        {
          if ( *(_DWORD *)(WindowLongPtrW + 40) == (_DWORD)hMem )
          {
            if ( (int)a4 < 0 )
            {
              v11 = *(HWND *)(v10 + 32);
              if ( v11 )
                ShowWindow(v11, 0);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 32) + 24LL))(
              *(_QWORD *)(WindowLongPtrW + 32),
              (unsigned int)a4);
          }
        }
      }
      break;
    case 0x415u:
      if ( WindowLongPtrW )
      {
        v12 = *(_QWORD *)(WindowLongPtrW + 48);
        if ( v12 )
        {
          v13 = *(_DWORD *)(WindowLongPtrW + 40);
          if ( v13 == (_DWORD)hMem && v13 > *(_DWORD *)(WindowLongPtrW + 44) )
          {
            if ( (int)a4 >= 0 )
              ShowWindow(*(HWND *)(v12 + 32), 5);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 32) + 32LL))(
              *(_QWORD *)(WindowLongPtrW + 32),
              (unsigned int)a4);
          }
        }
      }
      break;
    case 0x416u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 48) && *(_DWORD *)(WindowLongPtrW + 40) == (_DWORD)hMem )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 32) + 40LL))(
          *(_QWORD *)(WindowLongPtrW + 32),
          (unsigned int)a4);
      break;
    case 0x417u:
      if ( WindowLongPtrW )
      {
        v14 = *(_QWORD *)(WindowLongPtrW + 32);
        v15 = 0;
        (*(void (__fastcall **)(__int64, HLOCAL, int *))(*(_QWORD *)v14 + 48LL))(v14, hMem, &v15);
      }
      LocalFree(hMem);
      break;
    case 0x418u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 48) && *(_DWORD *)(WindowLongPtrW + 40) == (_DWORD)hMem )
        (*(void (__fastcall **)(_QWORD, LONG_PTR *))(**(_QWORD **)(WindowLongPtrW + 32) + 56LL))(
          *(_QWORD *)(WindowLongPtrW + 32),
          a4);
      operator delete(a4, (const struct std::nothrow_t *)0x14);
      break;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)hMem, (LPARAM)a4);
  }
  return 0LL;
}
