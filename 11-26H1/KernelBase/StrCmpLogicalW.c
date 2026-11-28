/*
 * XREFs of StrCmpLogicalW @ 0x180012310
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall StrCmpLogicalW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v4; // rdi
  int v5; // ebx
  DWORD v7; // eax
  __int64 SortNode; // rax
  int *v9; // [rsp+90h] [rbp+18h] BYREF

  v4 = InternalLcidToName(0x400u);
  if ( !v4 )
  {
    SetLastError_0(0x57u);
    v5 = 0;
    return v5 - 2;
  }
  v9 = 0LL;
  v7 = VersionValue(&v9);
  if ( v7 )
  {
    SetLastError_0(v7);
    return -2;
  }
  else
  {
    SortNode = GetSortNode(v4, v9, 0LL);
    if ( SortNode )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
             SortNode,
             134217737LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             0LL);
      return v5 - 2;
    }
    SetLastError_0(0x57u);
    return -2;
  }
}
