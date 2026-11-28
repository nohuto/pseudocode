/*
 * XREFs of ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044776C
 * Callers:
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x1804483C0 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x180447550 (--0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z.c)
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x1804480C0 (-Release@CFolderMenu@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderMenu::CreateInstance(
        struct IShellFolder *a1,
        unsigned int a2,
        unsigned int a3,
        HWND a4,
        const struct _GUID *a5,
        void **ppv)
{
  unsigned int v10; // edi
  CFolderMenu *v11; // rax
  CFolderMenu *v12; // rbx

  *ppv = 0LL;
  v10 = -2147024882;
  v11 = (CFolderMenu *)operator new(0xA0uLL);
  if ( v11 )
    v12 = CFolderMenu::CFolderMenu(v11, a1, a2, a3, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v10 = QISearch(v12, &stru_180640AA0, &GUID_000214e4_0000_0000_c000_000000000046, ppv);
    CFolderMenu::Release(v12);
  }
  return v10;
}
