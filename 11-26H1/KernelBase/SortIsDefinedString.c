/*
 * XREFs of SortIsDefinedString @ 0x1800FFC40
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (int *)lpVersionInformation;
  v8 = VersionValue(&v12);
  if ( v8 )
  {
    v11 = v8;
  }
  else
  {
    SortNode = GetSortNode((__int16 *)&word_1802A5FA4, (__int64)v12, 0LL);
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
