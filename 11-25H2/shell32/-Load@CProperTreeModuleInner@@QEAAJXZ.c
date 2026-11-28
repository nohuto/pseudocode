/*
 * XREFs of ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x180190DCC
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180190B8C (--$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1-g_szProperTreeModuleInner@@3QBG.c)
 *     ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180190C6C (-Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800EEA58 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::Load(CProperTreeModuleInner *this)
{
  __int64 result; // rax
  __int64 v3; // [rsp+28h] [rbp-40h]
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v7; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0LL;
  result = DUI_CreateElementFromResource(g_hinst, 0x34u, L"ProperTree", this, 0LL, v3, v5, &v7);
  if ( (int)result >= 0 )
    return DUI_CreateElementFromResource(g_hinst, 0x34u, L"ProperTreeInner", this, 0LL, v4, v6, &v7);
  return result;
}
