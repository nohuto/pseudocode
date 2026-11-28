/*
 * XREFs of LfsDeallocateRestartArea @ 0x1402620F4
 * Callers:
 *     LfsDeallocateLfcb @ 0x140277324 (LfsDeallocateLfcb.c)
 *     LfsRestartLogFile @ 0x140289974 (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsDeallocateRestartArea(_DWORD *a1, void *a2)
{
  unsigned __int64 v3; // rcx

  if ( a1
    && (v3 = *((_QWORD *)a1 + 30), (unsigned __int64)a2 >= v3)
    && (unsigned __int64)a2 < v3 + (unsigned int)(a1[62] * a1[59]) )
  {
    a1[63] &= ~(1 << ((unsigned int)((_DWORD)a2 - a1[60]) / a1[59]));
  }
  else
  {
    ExFreePoolWithTag(a2, 0);
  }
}
