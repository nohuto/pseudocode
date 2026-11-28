/*
 * XREFs of ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B9FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x18030B2B4 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 *     ?_DiskToolsPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030B57C (-_DiskToolsPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 */

__int64 __fastcall _DiskToolsDlgProc(HWND hWnd, int a2, unsigned __int64 a3, LONG_PTR a4)
{
  struct DRIVEPROPSHEETPAGE *WindowLongPtrW; // rax
  __int64 v9; // r8
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx

  WindowLongPtrW = (struct DRIVEPROPSHEETPAGE *)GetWindowLongPtrW(hWnd, 16);
  v10 = a2 - 6;
  if ( v10 )
  {
    v11 = v10 - 72;
    if ( v11 )
    {
      v12 = v11 - 194;
      if ( v12 )
      {
        if ( v12 == 1 )
          return (int)_DiskToolsCommand(WindowLongPtrW, a3, v9);
        return 0LL;
      }
      SetWindowLongPtrW(hWnd, 16, a4);
      *(_QWORD *)(a4 + 128) = hWnd;
      _DiskToolsPrshtInit((struct DRIVEPROPSHEETPAGE *)a4);
      return 1LL;
    }
    if ( *(_DWORD *)(a4 + 16) == -202 || *(_DWORD *)(a4 + 16) == -200 )
      return 1LL;
  }
  else if ( (_WORD)a3 && WindowLongPtrW )
  {
    _DiskToolsPrshtInit(WindowLongPtrW);
  }
  return 0LL;
}
