/*
 * XREFs of FseCleanupSocketOpContext
 * Callers:
 *     CleanupMessageContext
 *     FseFreePreAllocatedSocketOpContext
 *     FseFreeSocketOpContext
 * Callees:
 *     FseDereference
 */

void __fastcall FseCleanupSocketOpContext(__int64 a1)
{
  _IRP *v2; // rcx
  _MDL *v3; // rcx
  void *v4; // rcx

  if ( a1 )
  {
    v2 = *(_IRP **)(a1 + 40);
    if ( v2 )
    {
      IoFreeIrp(v2);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    v3 = *(_MDL **)(a1 + 56);
    if ( v3 )
    {
      IoFreeMdl(v3);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    v4 = *(void **)(a1 + 48);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'tSsF');
      *(_QWORD *)(a1 + 48) = 0LL;
    }
    if ( !*(_BYTE *)(a1 + 16) )
    {
      FseDereference(*(_QWORD *)(a1 + 32) + 8LL);
    }
  }
}
