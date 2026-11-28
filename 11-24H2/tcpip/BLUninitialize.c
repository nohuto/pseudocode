/*
 * XREFs of BLUninitialize @ 0x1401B5C90
 * Callers:
 *     IppCleanupSegLibContext @ 0x14017FE74 (IppCleanupSegLibContext.c)
 *     FlpUninitializeDatapathContexts @ 0x1401A2948 (FlpUninitializeDatapathContexts.c)
 * Callees:
 *     <none>
 */

void __fastcall BLUninitialize(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    ExFreePool(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 48) )
  {
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 64));
    *(_BYTE *)(a1 + 48) = 0;
  }
}
