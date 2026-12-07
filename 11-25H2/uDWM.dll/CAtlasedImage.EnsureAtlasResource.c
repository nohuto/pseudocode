/*
 * XREFs of ?EnsureAtlasResource@CAtlasedImage@@AEAAJXZ
 * Callers:
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 * Callees:
 *     ?CreateAtlasedRectsMeshProxy@CCompositor@@QEAAJPEAPEAVCAtlasedRectsMeshProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAtlasedImage::EnsureAtlasResource(CResourceProxy **this)
{
  unsigned __int32 v1; // ebx
  signed __int32 AtlasedRectsMeshProxy; // eax

  v1 = 0;
  if ( !this[11] )
  {
    AtlasedRectsMeshProxy = CCompositor::CreateAtlasedRectsMeshProxy(
                              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                              this + 11);
    v1 = AtlasedRectsMeshProxy;
    if ( AtlasedRectsMeshProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AtlasedRectsMeshProxy, 0x35Au, 0LL);
    }
  }
  return v1;
}
