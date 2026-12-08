/*
 * XREFs of ?AppendTimestampToUri@CopilotHotkeyManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@_J@Z
 * Callers:
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PenButtonBugFix5D@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CopilotHotkeyManager::AppendTimestampToUri(__int64 *a1, __int64 *a2, signed __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int16 v8; // r11
  unsigned __int16 v9; // bp
  _WORD *v10; // rax
  char *v11; // rax
  _QWORD *v12; // rax
  void *v14[4]; // [rsp+30h] [rbp-B8h] BYREF
  void *v15[4]; // [rsp+50h] [rbp-98h] BYREF
  void *v16[9]; // [rsp+70h] [rbp-78h] BYREF
  _WORD v17[3]; // [rsp+BAh] [rbp-2Eh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenButtonBugFix5D>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenButtonBugFix5D>::GetImpl'::`2'::impl);
  if ( a3 )
  {
    v6 = (__int64)a2;
    if ( (unsigned __int64)a2[3] > 7 )
    {
      v6 = *a2;
    }
    v7 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v6, a2[2], 0LL, 63);
    v9 = v8 - 25;
    if ( v7 == -1 )
    {
      v9 = v8;
    }
    if ( a3 >= 0 )
    {
      v10 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v17, a3);
    }
    else
    {
      v10 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v17, -a3) - 1;
      *v10 = 45;
    }
    std::wstring::wstring(v14, v10, v17);
    v11 = std::operator+<unsigned short>((char *)v16, a2, v9);
    v12 = (_QWORD *)std::operator+<unsigned short>((__int64)v15, v11, L"inputTimestamp=");
    std::operator+<unsigned short>(a1, v12, v14);
    std::wstring::_Tidy_deallocate(v15);
    std::wstring::_Tidy_deallocate(v16);
    std::wstring::_Tidy_deallocate(v14);
  }
  else
  {
    std::wstring::wstring((__int64)a1, (_RTL_CRITICAL_SECTION *)a2);
  }
  return a1;
}
