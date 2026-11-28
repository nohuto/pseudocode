/*
 * XREFs of ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18018CAA8
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180182F44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     _Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_2_::_lambda_1_::operator() @ 0x18018CB08 (_Microsoft--Diagnostics--AotSlot--IsAotPermitted_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AotSlot::IsAotPermitted(Microsoft::Diagnostics::AotSlot *this)
{
  char v1; // bl
  char *v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h]
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  v3 = &v6;
  v1 = 1;
  v4 = 1;
  if ( *((_BYTE *)this + 61) )
  {
    v1 = 0;
  }
  else
  {
    v5 = *(_OWORD *)&off_18039EA10;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
    v6 = 1;
  }
  v4 = 0;
  Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_2_::_lambda_1_::operator()(&v3);
  return v1;
}
