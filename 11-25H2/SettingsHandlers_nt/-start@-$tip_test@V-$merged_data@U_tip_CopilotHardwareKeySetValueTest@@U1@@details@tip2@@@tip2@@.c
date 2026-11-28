/*
 * XREFs of ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801E22A0
 * Callers:
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801DF6F0 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180069850 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800ECC6C (-has_ever_started@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18011BE5C (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??0?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801D413C (--0-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801D4C90 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ?Release@?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801DE7F4 (-Release@-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801E1A40 (-reset@-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_r.c)
 */

_OWORD *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::start(
        volatile signed __int32 **a1,
        _OWORD *a2)
{
  volatile signed __int32 *v4; // rcx
  LPVOID v5; // rax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rcx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( v4 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v4 + 2)) )
    wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::reset(a1);
  if ( !*a1 )
  {
    v5 = CoTaskMemAlloc(0x128uLL);
    if ( !v5 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v6);
    v7 = tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>((__int64)v5);
    v8 = *a1;
    v10 = 0LL;
    *a1 = (volatile signed __int32 *)v7;
    if ( v8 )
      tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>::Release(v8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>(&v10);
  }
  tip2::details::shared_data<1,0,0>::start((__int64)(*a1 + 2), a2);
  return a2;
}
