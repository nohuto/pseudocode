/*
 * XREFs of StorCopyWideToNarrow
 * Callers:
 *     StorCollectNvmeNamespaceInfo
 *     StorCollectRaidUnitInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall StorCopyWideToNarrow(_BYTE *a1, _WORD *a2)
{
  unsigned int v2; // r8d
  _BYTE *v3; // r9
  __int64 result; // rax

  if ( a2 )
  {
    v2 = 0;
    v3 = a1;
    do
    {
      if ( !*a2 )
      {
        break;
      }
      ++v2;
      *v3++ = *(_BYTE *)a2++;
    }
    while ( v2 < 0x20 );
    result = v2;
    a1[v2] = 0;
  }
  else
  {
    *a1 = 0;
  }
  return result;
}
