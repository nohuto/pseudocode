/*
 * XREFs of ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z
 */

__int64 __fastcall CExplorerBrowser::Initialize(
        CExplorerBrowser *this,
        HWND a2,
        struct IUnknown *a3,
        struct tagRECT *a4)
{
  __int64 result; // rax
  CExplorerBrowser *v7; // rdi
  struct FOLDERSETTINGS v8; // [rsp+30h] [rbp+8h] BYREF

  result = 2147549183LL;
  if ( !*((_DWORD *)this + 109) )
  {
    *((_DWORD *)this + 20) |= 0x10u;
    v7 = (CExplorerBrowser *)((char *)this - 176);
    *((_DWORD *)this + 101) |= 1u;
    v8.ViewMode = 5;
    v8.fFlags = 458753;
    result = CExplorerBrowser::Initialize((CExplorerBrowser *)((char *)this - 176), a2, a4, &v8);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)this + 110) = 1;
      return CExplorerBrowser::FillFromObject(v7, a3, 256LL);
    }
  }
  return result;
}
