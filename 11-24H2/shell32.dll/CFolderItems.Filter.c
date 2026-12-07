/*
 * XREFs of ?Filter@CFolderItems@@UEAAJJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ
 *     Str_SetPtrW
 */

__int64 __fastcall CFolderItems::Filter(CFolderItems *this, __int64 a2, unsigned __int16 *a3)
{
  int v4; // edx
  __int64 v5; // rcx
  int v6; // edi
  const WCHAR *v7; // r8

  v6 = CFolderItems::_SecurityCheck(this);
  if ( v6 >= 0 )
  {
    *(_DWORD *)(v5 + 116) = v4;
    Str_SetPtrW((LPWSTR *)(v5 + 120), v7);
    CFolderItems::_ResetIDListArray(this);
  }
  return (unsigned int)v6;
}
