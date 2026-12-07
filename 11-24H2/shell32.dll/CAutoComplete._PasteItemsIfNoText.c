/*
 * XREFs of ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAutoComplete::_PasteItemsIfNoText(HWND *this)
{
  HANDLE ClipboardData; // rax
  LPVOID v3; // rax
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+28h] [rbp-20h] BYREF

  ClipboardData = GetClipboardData(0xDu);
  if ( ClipboardData )
  {
    GlobalUnlock(ClipboardData);
  }
  else if ( OleInitialize(0LL) >= 0 )
  {
    ppDataObj = 0LL;
    if ( OleGetClipboard(&ppDataObj) >= 0 )
    {
      hMem = 0LL;
      if ( (int)GetShellItemsAsTextHGLOBAL((__int64)ppDataObj, 1LL, (__int64)&hMem) >= 0 )
      {
        v3 = GlobalLock(hMem);
        if ( v3 )
        {
          SendMessageW(this[141], 0xC2u, 0LL, (LPARAM)v3);
          GlobalUnlock(hMem);
        }
        GlobalFree(hMem);
      }
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
    }
    OleUninitialize();
  }
}
