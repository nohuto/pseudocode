/*
 * XREFs of VariantToIDList
 * Callers:
 *     ?AddToRecent@CShellDispatch@@UEAAJUtagVARIANT@@PEAG@Z
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z
 *     ?SelectItem@CShellFolderView@@UEAAJPEAUtagVARIANT@@H@Z
 * Callees:
 *     PropVariantToIDList
 */

__int64 __fastcall VariantToIDList(__int64 a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( *(_WORD *)a1 == 16396 )
    {
      if ( *(_QWORD *)(a1 + 8) )
      {
        a1 = *(_QWORD *)(a1 + 8);
      }
    }
    return PropVariantToIDList((unsigned __int16 *)a1, a2);
  }
  return result;
}
