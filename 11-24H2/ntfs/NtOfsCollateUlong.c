/*
 * XREFs of NtOfsCollateUlong @ 0x140213D70
 * Callers:
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsCollateUlong(__int64 a1, __int64 a2)
{
  unsigned int v2; // ecx
  unsigned int *v3; // rax

  v2 = **(_DWORD **)(a1 + 8);
  v3 = *(unsigned int **)(a2 + 8);
  if ( v2 <= *v3 )
    return (unsigned int)-(v2 < *v3);
  else
    return 1LL;
}
