/*
 * XREFs of ??1?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@0@@Z
 *     ?AllocateGradientStrip@CAtlasManager@@QEAAJPEAVCAtlasEntry@@@Z
 *     ?CompactSingleAtlas@CAtlasManager@@AEAAJPEA_N@Z
 *     ?MergeAtlases@CAtlasManager@@AEAAXPEA_N@Z
 * Callees:
 *     ??R?$default_delete@VCAtlasTexture@@@std@@QEBAXPEAVCAtlasTexture@@@Z
 */

void __fastcall std::unique_ptr<CAtlasTexture>::~unique_ptr<CAtlasTexture>(CAtlasTexture **a1)
{
  if ( *a1 )
  {
    std::default_delete<CAtlasTexture>::operator()((__int64)a1, *a1);
  }
}
