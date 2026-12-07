/*
 * XREFs of ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetWindow@CShellDispatch@@IEAAPEAUHWND__@@XZ
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SHBrowseForFolderW
 *     VariantToIDList
 */

__int64 __fastcall CShellDispatch::BrowseForFolder(
        IUnknown **this,
        int a2,
        unsigned __int16 *a3,
        int a4,
        struct tagVARIANT *a5,
        struct Folder **a6)
{
  HWND v8; // rbx
  int SafeForScripting; // ebx
  const ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // rbp
  const struct _GUID *v14; // rdx
  const struct _GUID *v15; // r8
  struct _browseinfoW bi; // [rsp+30h] [rbp-88h] BYREF

  v8 = (HWND)a2;
  if ( !a6 )
  {
    return 2147942487LL;
  }
  *a6 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    memset_0(&bi, 0, sizeof(bi));
    bi.lpszTitle = a3;
    if ( (_DWORD)v8 )
    {
      bi.hwndOwner = v8;
    }
    else
    {
      bi.hwndOwner = CShellDispatch::_GetWindow((CShellDispatch *)this);
    }
    bi.ulFlags = a4 | 0x440;
    VariantToIDList((__int64)a5, (struct _ITEMIDLIST_ABSOLUTE **)&bi.pidlRoot);
    v12 = SHBrowseForFolderW(&bi);
    v13 = (ITEMIDLIST *)v12;
    if ( v12 )
    {
      SafeForScripting = CFolder_Create(0LL, v12, 0LL, &GUID_bbcbde60_c3ff_11ce_8350_444553540000, (void **)a6);
      if ( SafeForScripting >= 0 )
      {
        IUnknown_SetSite((IUnknown *)*a6, this[9]);
        if ( *((_DWORD *)this + 4) )
        {
          SafeForScripting = MakeSafeForScripting((struct IUnknown **)a6, v14, v15);
        }
      }
      ILFree(v13);
    }
    else
    {
      SafeForScripting = 1;
    }
    ILFree((LPITEMIDLIST)bi.pidlRoot);
  }
  return (unsigned int)SafeForScripting;
}
