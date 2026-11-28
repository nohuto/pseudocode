/*
 * XREFs of ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x1805535A0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x180554244 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180554288 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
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
