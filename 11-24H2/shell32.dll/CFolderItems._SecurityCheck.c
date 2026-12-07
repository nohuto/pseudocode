/*
 * XREFs of ?_SecurityCheck@CFolderItems@@IEAAJXZ
 * Callers:
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z
 *     ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItems::_SecurityCheck(CFolderItems *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
  {
    return *(_DWORD *)(v1 + 24) != 0 ? 0x80070005 : 0;
  }
  else
  {
    return 2147549183LL;
  }
}
