/*
 * XREFs of ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180082360
 * Callers:
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081B7C (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180081EE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008BF20 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::PrepareForBatchPositionChanges(CListViewHost *this, char a2)
{
  int v2; // eax
  HWND v4; // rcx

  v2 = *((_DWORD *)this + 224);
  if ( (v2 & 0x20) != 0 && *((_BYTE *)this + 664) && a2 && (v2 & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 97) + 648LL))(
      *((_QWORD *)this + 97),
      0x80000LL,
      0LL,
      0LL);
  *((_BYTE *)this + 656) = 0;
  *((_BYTE *)this + 658) = 0;
  v4 = (HWND)*((_QWORD *)this + 92);
  if ( v4 )
  {
    if ( !*((_DWORD *)this + 233) )
      SendMessageW(v4, 0xBu, 0LL, 0LL);
    ++*((_DWORD *)this + 233);
  }
}
