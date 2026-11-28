/*
 * XREFs of ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18009C86C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18009BB50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z @ 0x1802DBA20 (-CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18009D36C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::_CreateInitialCollection(__int64 a1, __int64 a2)
{
  int NewCollection; // edi

  *(_DWORD *)(a1 + 992) = 0;
  NewCollection = 1;
  if ( (a2 & 1) != 0 )
  {
    NewCollection = CDefView::_CreateNewCollection(a1, a2, 1LL, *(unsigned int *)(a1 + 964));
    if ( NewCollection >= 0 && (*(_DWORD *)(a1 + 524) || *(_DWORD *)(a1 + 528)) )
      PostMessageW(*(HWND *)(a1 + 720), 0x4A1u, 0LL, 0LL);
  }
  return (unsigned int)NewCollection;
}
