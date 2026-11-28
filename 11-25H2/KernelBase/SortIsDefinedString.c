/*
 * XREFs of SortIsDefinedString @ 0x1800FC4E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     VersionValue @ 0x18003AE70 (VersionValue.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall SortIsDefinedString(
        NLS_FUNCTION Function,
        DWORD dwFlags,
        LPNLSVERSIONINFO lpVersionInformation,
        LPCWSTR lpString,
        INT cchStr)
{
  DWORD v8; // eax
  PVOID SortNode; // rax
  DWORD v11; // ecx
  __int128 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (__int128 *)lpVersionInformation;
  v8 = VersionValue((int **)&v12);
  if ( v8 )
  {
    v11 = v8;
  }
  else
  {
    SortNode = GetSortNode((__int16 *)&word_1802A2938, v12, 0LL);
    if ( SortNode )
      return (*((__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, LPCWSTR, INT))SortNode + 32))(
               SortNode,
               Function,
               dwFlags,
               lpString,
               cchStr);
    v11 = 87;
  }
  SetLastError_0(v11);
  return 0;
}
