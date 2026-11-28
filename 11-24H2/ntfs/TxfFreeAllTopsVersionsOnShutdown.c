/*
 * XREFs of TxfFreeAllTopsVersionsOnShutdown @ 0x1402A6364
 * Callers:
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 * Callees:
 *     TxfFreeVersionInTopsStream @ 0x140110278 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfFreeAllTopsVersionsOnShutdown(__int64 a1)
{
  volatile signed __int32 **v2; // rdi
  volatile signed __int32 *v3; // rax

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1176LL), 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  v2 = (volatile signed __int32 **)(a1 + 376);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (volatile signed __int32 *)v2 )
      break;
    _InterlockedOr(v3 - 10, 0x2000u);
    TxfFreeVersionInTopsStream(a1, 0LL, (__int64)(v3 - 12), 0, 0, 1);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1176LL));
}
