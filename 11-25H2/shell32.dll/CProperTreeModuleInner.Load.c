/*
 * XREFs of ?Load@CProperTreeModuleInner@@QEAAJXZ
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CProperTreeModuleInner::Load(CProperTreeModuleInner *this)
{
  __int64 result; // rax
  __int64 v3; // [rsp+28h] [rbp-40h]
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0LL;
  result = DUI_CreateElementFromResource(
             (__int64)g_hinst,
             0x34u,
             (__int64)L"ProperTree",
             (__int64)this,
             0LL,
             v3,
             v5,
             (struct DirectUI::DUIXmlParser *)&v7);
  if ( (int)result >= 0 )
  {
    return DUI_CreateElementFromResource(
             (__int64)g_hinst,
             0x34u,
             (__int64)L"ProperTreeInner",
             (__int64)this,
             0LL,
             v4,
             v6,
             (struct DirectUI::DUIXmlParser *)&v7);
  }
  return result;
}
