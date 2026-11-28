/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B30A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800ED920 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x180467660 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int64 __fastcall CListViewHost::s_HeaderSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rbp
  __int64 (__fastcall *v11)(HWND, _QWORD, WPARAM, LPARAM); // rax
  unsigned __int64 v12; // rbx
  HWND v14; // rcx
  struct tagMSG v15; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  if ( !dwRefData )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  if ( uMsg == 256
    && (v15.hwnd = hWnd,
        *(_QWORD *)&v15.message = 256LL,
        *(_OWORD *)&v15.time = 0LL,
        v15.wParam = wParam,
        v15.lParam = lParam,
        (unsigned int)IsVK_TABCycler(&v15)) )
  {
    if ( SetFocus(*(HWND *)(dwRefData + 872)) && GetFocus() == *(HWND *)(dwRefData + 872) && GetKeyState(16) >= 0 )
    {
      v14 = *(HWND *)(dwRefData + 872);
      *(_DWORD *)(dwRefData + 924) = 1;
      SendMessageW(v14, 0x100u, wParam, lParam);
      *(_DWORD *)(dwRefData + 924) = 0;
    }
  }
  else
  {
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_180742A18;
    if ( qword_180742A18 == -1 )
    {
      GetProcFromComCtl32(&qword_180742A18, 413LL);
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_180742A18;
    }
    if ( v11 )
      v6 = v11(hWnd, uMsg, wParam, lParam);
  }
  v12 = v6 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( uMsg != 135 )
    v12 = v6;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v12;
}
