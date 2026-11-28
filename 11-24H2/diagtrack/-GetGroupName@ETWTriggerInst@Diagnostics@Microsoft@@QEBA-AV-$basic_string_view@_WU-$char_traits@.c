/*
 * XREFs of ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801138A8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016B00C (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(__int64 a1)
{
  __int64 v1; // rcx
  __int64 *v2; // rcx
  _QWORD *v3; // rdx
  __int64 *v4; // rcx
  __int64 v5; // r8
  _QWORD *result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  if ( v1 )
    v2 = (__int64 *)(v1 + 16);
  else
    v2 = &qword_180472A18;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v2) )
    v5 = *v4;
  v3[1] = v4[2];
  result = v3;
  *v3 = v5;
  return result;
}
