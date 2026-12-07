/*
 * XREFs of ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor$5
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1RelatedContentData@@QEAA@XZ
 */

void __fastcall std::vector<RelatedContentData>::~vector<RelatedContentData>(__int64 a1)
{
  RelatedContentData *v1; // rbx
  RelatedContentData *v3; // rsi

  v1 = *(RelatedContentData **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(RelatedContentData **)(a1 + 8);
    while ( v1 != v3 )
    {
      RelatedContentData::~RelatedContentData(v1);
      v1 = (RelatedContentData *)((char *)v1 + 64);
    }
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFC0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
