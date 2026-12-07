/*
 * XREFs of ?IgnoreHardwareCursorContent@COverlayContext@@AEBA_NXZ
 * Callers:
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?GetCursorVisibility@COverlayContext@@AEBA?AW4CursorVisibility@@XZ
 *     ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 */

bool __fastcall COverlayContext::IgnoreHardwareCursorContent(COverlayContext *this)
{
  CCursorVisual *v2; // rcx
  int v3; // edx
  bool result; // al

  result = 0;
  if ( (unsigned int)COverlayContext::GetCursorVisibility((__int64)this) != 2 )
  {
    v2 = (CCursorVisual *)*((_QWORD *)this + 2403);
    if ( !*((_BYTE *)v2 + 761)
      && (CCommonRegistryData::m_dwOverlayTestMode == 5
       || *((_DWORD *)this + 10) <= 1u
       || *((_BYTE *)this + 19567)
       || !CCursorVisual::IsMaskInvert(v2)
       || v3 != 1) )
    {
      return 1;
    }
  }
  return result;
}
