/*
 * XREFs of ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x1805C4580
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x1801CFD14 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180578860 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1805C5564 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

__int64 __fastcall DestroyTLTItem(__int64 *p, void *pData)
{
  unsigned int v3; // edi
  CThumbnailQueueItem **v4; // rbx

  SafeRelease<IViewSettings>(p + 10);
  SafeRelease<IViewSettings>(p + 13);
  SafeRelease<IViewSettings>(p + 11);
  v3 = 0;
  v4 = (CThumbnailQueueItem **)(p + 2);
  do
  {
    if ( *v4 )
    {
      CThumbnailQueueItem::SetUndispatchable(*v4);
      CQueueItem::Release(*v4);
      *v4 = 0LL;
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 8 );
  return 1LL;
}
