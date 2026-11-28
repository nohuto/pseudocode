/*
 * XREFs of ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x180360440
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x18002F2FC (-_SetText@CInfoPaneInner@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180012328 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoPaneInner::_EnsureLayout(CInfoPaneInner *this)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( !DirectUI::Element::HasChildren(this) )
  {
    v6 = 0LL;
    return (unsigned int)DUI_CreateElementFromResource(g_hinst, 0x21u, L"InfoPane", this, 0LL, v4, v5, &v6);
  }
  return v2;
}
