/*
 * XREFs of EfspReleaseFsCtlData @ 0x140278958
 * Callers:
 *     EfsDeleteContextOnError @ 0x140129B60 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

void __fastcall EfspReleaseFsCtlData(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
  {
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      memset((void *)(*(_QWORD *)(a1 + 24) + 56LL), 0, **(unsigned int **)(a1 + 24));
    ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
  }
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
}
