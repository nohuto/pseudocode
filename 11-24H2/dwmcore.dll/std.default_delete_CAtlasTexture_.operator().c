/*
 * XREFs of ??R?$default_delete@VCAtlasTexture@@@std@@QEBAXPEAVCAtlasTexture@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@QEAA@XZ
 *     ?AllocateGradientStrip@CAtlasManager@@QEAAJPEAVCAtlasEntry@@@Z
 *     ?CompactSingleAtlas@CAtlasManager@@AEAAJPEA_N@Z
 *     ?Create@CAtlasTexture@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 *     ?MergeAtlases@CAtlasManager@@AEAAXPEA_N@Z
 * Callees:
 *     ??1CAtlasTexture@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CAtlasTexture>::operator()(__int64 a1, CAtlasTexture *a2)
{
  if ( a2 )
  {
    CAtlasTexture::~CAtlasTexture(a2);
    operator delete(a2);
  }
}
