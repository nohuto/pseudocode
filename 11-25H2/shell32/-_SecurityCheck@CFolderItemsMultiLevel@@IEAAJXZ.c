/*
 * XREFs of ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ @ 0x1805618F4
 * Callers:
 *     ?Filter@CFolderItemsMultiLevel@@UEAAJJPEAG@Z @ 0x180560E30 (-Filter@CFolderItemsMultiLevel@@UEAAJJPEAG@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805610C0 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180561850 (-_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x180561950 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 *     ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180561990 (-get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemsMultiLevel::_SecurityCheck(CFolderItemsMultiLevel *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v1 )
    return *(_DWORD *)(v1 + 24) != 0 ? 0x80070005 : 0;
  return result;
}
