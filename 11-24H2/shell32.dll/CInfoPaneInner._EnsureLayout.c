/*
 * XREFs of ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInfoPaneInner::_EnsureLayout(CInfoPaneInner *this)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( !(unsigned __int8)DirectUI::Element::HasChildren((__int64)this) )
  {
    v6 = 0LL;
    return (unsigned int)DUI_CreateElementFromResource(
                           (__int64)g_hinst,
                           0x21u,
                           (__int64)L"InfoPane",
                           (__int64)this,
                           0LL,
                           v4,
                           v5,
                           (struct DirectUI::DUIXmlParser *)&v6);
  }
  return v2;
}
