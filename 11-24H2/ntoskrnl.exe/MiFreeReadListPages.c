/*
 * XREFs of MiFreeReadListPages
 * Callers:
 *     MiPfPutPagesInTransition
 *     MiReleaseReadListResources
 * Callees:
 *     MiPageChainCount
 *     MiReleaseFreshPage
 *     MiReturnFaultCharges
 *     MiUnlinkPageChainHead
 */

void __fastcall MiFreeReadListPages(__int64 a1)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 *i; // r8
  _KPROCESS *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rcx

  v2 = 0LL;
  v3 = MiPageChainCount((_KPROCESS *)(a1 + 40));
  for ( i = MiUnlinkPageChainHead(a1 + 40); i; i = MiUnlinkPageChainHead(a1 + 40) )
  {
    if ( !v2 )
    {
      v2 = *((_QWORD *)qword_140E30108 + (((unsigned __int64)i[5] >> 43) & 0x3FF));
    }
    MiReleaseFreshPage((__int64)i);
  }
  v6 = (_KPROCESS *)(a1 + 64);
  v7 = 5LL;
  do
  {
    v8 = MiPageChainCount(v6, v4, i);
    for ( i = MiUnlinkPageChainHead(v9); i; i = MiUnlinkPageChainHead((__int64)v6) )
    {
      if ( !v2 )
      {
        v2 = *((_QWORD *)qword_140E30108 + (((unsigned __int64)i[5] >> 43) & 0x3FF));
      }
      MiReleaseFreshPage((__int64)i);
    }
    v3 += v8;
    v6 = (_KPROCESS *)((char *)v6 + 24);
    --v7;
  }
  while ( v7 );
  if ( v3 )
  {
    MiReturnFaultCharges(v2, v3, 1LL);
  }
}
