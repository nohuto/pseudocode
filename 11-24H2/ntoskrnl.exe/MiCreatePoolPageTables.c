/*
 * XREFs of MiCreatePoolPageTables
 * Callers:
 *     MiCommitPoolMemory
 * Callees:
 *     MiMakeZeroedPageTablesEx
 */

__int64 __fastcall MiCreatePoolPageTables(__int64 a1, __int64 a2)
{
  unsigned int v3; // r10d
  unsigned __int64 v4; // rdx

  v3 = ((*(_WORD *)(a1 + 100) & 4 | 0x400u) >> 1) | 0x1000;
  if ( *(_BYTE *)(a1 + 102) != 2 )
  {
    v3 = (*(_WORD *)(a1 + 100) & 4 | 0x400u) >> 1;
  }
  v4 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4088;
  if ( v4 > *(_QWORD *)(a1 + 80) )
  {
    v4 = *(_QWORD *)(a1 + 80);
  }
  return MiMakeZeroedPageTablesEx(a2, v4, v3, *(_DWORD *)(a1 + 64), *(_DWORD *)(a1 + 96) + 1);
}
