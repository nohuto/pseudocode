/*
 * XREFs of ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z
 * Callers:
 *     SHOpenPropSheetW
 * Callees:
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _GetCaption(struct IDataObject *a1, unsigned __int16 *a2)
{
  int v2; // ebx
  PWSTR v4; // rsi
  struct _ITEMIDLIST_ABSOLUTE *v5; // rax
  const void *v6; // rcx
  ITEMIDLIST *v7; // rdi
  PWSTR ppszName; // [rsp+20h] [rbp-39h] BYREF
  struct tagSTGMEDIUM v10; // [rsp+28h] [rbp-31h] BYREF
  WCHAR Buffer[40]; // [rsp+40h] [rbp-19h] BYREF

  v2 = 0;
  *a2 = 0;
  ppszName = 0LL;
  memset(&v10, 0, sizeof(v10));
  if ( (int)SHGetItemArrayFromDataObj(a1, &v10, (const struct _IDA **)&ppszName) >= 0 )
  {
    v4 = ppszName;
    v5 = IDA_ILClone((const struct _IDA *)ppszName, 0);
    v7 = (ITEMIDLIST *)v5;
    if ( v5 )
    {
      ppszName = 0LL;
      if ( SHGetNameFromIDList((LPCITEMIDLIST)v5, SIGDN_NORMALDISPLAY, &ppszName) >= 0 )
      {
        LOBYTE(v2) = *(_DWORD *)v4 != 1;
        LoadStringW(g_hinst, v2 + 8712, Buffer, 40);
        StringCchPrintfW(a2, 128LL, Buffer, ppszName);
        CoTaskMemFree(ppszName);
      }
      ILFree(v7);
    }
    ReleaseStgMediumHGLOBAL(v6, &v10);
  }
  return *a2 == 0 ? 0x80004005 : 0;
}
