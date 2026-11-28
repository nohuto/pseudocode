/*
 * XREFs of NtfsTrackRestartTable @ 0x14001E960
 * Callers:
 *     NtfsAllocateRestartTableFromIndex @ 0x14001DE24 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsFreeAttributeEntry @ 0x14001E120 (NtfsFreeAttributeEntry.c)
 *     NtfsAllocateRestartTableIndex @ 0x14001E5E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall NtfsTrackRestartTable(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r9
  unsigned int *result; // rax
  ULONG_PTR v5; // rcx
  ULONG_PTR v6; // r8
  ULONG_PTR v7; // rcx

  v3 = *(_QWORD *)(a2 + 208);
  result = (unsigned int *)(*(_QWORD *)(a1 + 96) + 1064LL);
  if ( (unsigned int *)a2 == result )
  {
    result = *(unsigned int **)(a1 + 512);
    if ( !result )
    {
      result = (unsigned int *)(a1 + 520);
      *(_QWORD *)(a1 + 512) = a1 + 520;
    }
    if ( result != (unsigned int *)1 )
    {
      if ( a3 )
      {
        v5 = *(unsigned __int16 *)(v3 + 4);
        if ( (_WORD)v5 == 0xFFFF )
          KeBugCheckEx(0x24u, 0x24200161746uLL, v5, *(unsigned __int16 *)(v3 + 10), 0LL);
        ++*result;
        ++result[2];
      }
      else
      {
        v6 = *result;
        if ( result[1] >= (unsigned int)v6 )
          KeBugCheckEx(0x24u, 0x24100161734uLL, v6, result[1], result[2]);
        v7 = *(unsigned __int16 *)(v3 + 4);
        if ( !(_WORD)v7 )
          KeBugCheckEx(0x24u, 0x24300161757uLL, v7, *(unsigned __int16 *)(v3 + 10), 0LL);
        ++result[1];
        ++result[2];
      }
    }
  }
  return result;
}
