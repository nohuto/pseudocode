/*
 * XREFs of MiChangePageAttributeAndZeroBatch
 * Callers:
 *     MiFindLargePageMemory
 *     MiInitializeMdlOneNodeBatchPages
 * Callees:
 *     MiChangePageAttributeBatch
 *     MiZeroInParallel
 */

void __fastcall MiChangePageAttributeAndZeroBatch(unsigned __int64 *a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // edi

  if ( a2 )
  {
    v8 = (*(_DWORD *)(a2 + 16) >> 3) & 1;
  }
  else
  {
    v8 = KeGetCurrentIrql() == 2;
  }
  if ( *a1 != 0x7FFFFFFFFFLL )
  {
    MiChangePageAttributeBatch(a1, a3, a4, v8);
  }
  if ( a2 )
  {
    if ( a1[2] != 0x7FFFFFFFFFLL )
    {
      MiChangePageAttributeBatch(a1 + 2, 1, -1LL, v8);
    }
    if ( *(_DWORD *)(a2 + 40) )
    {
      MiZeroInParallel(a2);
    }
    if ( a1[2] != 0x7FFFFFFFFFLL )
    {
      MiChangePageAttributeBatch(a1 + 2, 3, a4, v8);
    }
    if ( a1[3] != 0x7FFFFFFFFFLL )
    {
      MiChangePageAttributeBatch(a1 + 3, 3, a4, v8);
    }
    if ( a1[1] != 0x7FFFFFFFFFLL )
    {
      MiChangePageAttributeBatch(a1 + 1, a3, a4, v8);
    }
  }
}
