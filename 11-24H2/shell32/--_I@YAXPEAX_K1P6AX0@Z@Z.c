/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18052D724
 * Callers:
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x180532CD8 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18020F850 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

void __fastcall `vector destructor iterator'(char *a1, DWORD a2, enum _PROGRESS_INVOKE_SETTING *a3, void (*a4)(void *))
{
  __int64 v4; // rdi
  WCHAR *v5; // rbx

  v4 = 5LL;
  v5 = (WCHAR *)(a1 + 40);
  do
  {
    v5 -= 4;
    Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(v5, a2, a3, a4);
    --v4;
  }
  while ( v4 );
}
