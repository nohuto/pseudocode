/*
 * XREFs of ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x1802CA9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z @ 0x1801A8880 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z.c)
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802C9140 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 */

int __fastcall CExplorerBrowser::Initialize(CExplorerBrowser *this, HWND a2, struct IUnknown *a3, struct tagRECT *a4)
{
  int result; // eax
  CExplorerBrowser *v7; // rdi
  struct FOLDERSETTINGS v8; // [rsp+30h] [rbp+8h] BYREF

  result = -2147418113;
  if ( !*((_DWORD *)this + 109) )
  {
    *((_DWORD *)this + 20) |= 0x10u;
    v7 = (CExplorerBrowser *)((char *)this - 176);
    *((_DWORD *)this + 101) |= 1u;
    v8.ViewMode = 5;
    v8.fFlags = 458753;
    result = CExplorerBrowser::Initialize((CExplorerBrowser *)((char *)this - 176), a2, a4, &v8);
    if ( result >= 0 )
    {
      *((_DWORD *)this + 110) = 1;
      return CExplorerBrowser::FillFromObject(v7, a3, 256LL);
    }
  }
  return result;
}
