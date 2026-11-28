/*
 * XREFs of ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038AB98
 * Callers:
 *     ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ @ 0x18038B54C (-_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801725F0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePropSheetPage::_AddPathToClipboard(HWND *this, const ITEMIDLIST *a2)
{
  int Error; // ebx
  __int64 v4; // rsi
  __int64 v5; // rdx
  void *v6; // rcx
  char *v7; // rax
  HANDLE v8; // rax
  HGLOBAL hMem; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-228h] BYREF

  Error = SHGetNameAndFlagsW(a2, 0x8000u, String, 0x104u, 0LL);
  if ( Error >= 0 )
  {
    hMem = 0LL;
    v4 = (unsigned int)(lstrlenW(String) + 1);
    Error = CTGlobalAllocPolicy::Alloc(v6, v5, 2 * v4, &hMem);
    if ( Error >= 0 )
    {
      v7 = (char *)GlobalLock(hMem);
      StringCchCopyW(v7, (unsigned int)v4, (char *)String);
      GlobalUnlock(hMem);
      if ( OpenClipboard(this[2]) )
      {
        v8 = SetClipboardData(0xDu, hMem);
        if ( v8 != hMem )
          Error = ResultFromLastError();
        CloseClipboard();
      }
      else
      {
        Error = ResultFromLastError();
      }
      if ( Error < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)Error;
}
