/*
 * XREFs of ??0?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@QEAA@XZ @ 0x180127C74
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18012EF60 (-start@-$tip_test@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@Q.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800E8C40 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  *(_OWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_WORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 296) = 7LL;
  *(_BYTE *)(a1 + 304) = 0;
  *(_DWORD *)(a1 + 308) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>::`vftable';
  *(_QWORD *)(a1 + 264) = a1 + 16;
  result = a1;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 312) = 1;
  return result;
}
