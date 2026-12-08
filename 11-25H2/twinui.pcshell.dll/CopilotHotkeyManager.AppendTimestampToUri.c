/*
 * XREFs of ?AppendTimestampToUri@CopilotHotkeyManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@_J@Z
 * Callers:
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CopilotHotkeyManager::AppendTimestampToUri(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rcx
  signed __int64 v6; // r11
  unsigned __int16 v7; // bx
  _QWORD *v8; // rdi
  char *v9; // rax
  _QWORD *v10; // rax
  void *v12[4]; // [rsp+30h] [rbp-88h] BYREF
  void *v13[4]; // [rsp+50h] [rbp-68h] BYREF
  void *v14[4]; // [rsp+70h] [rbp-48h] BYREF

  if ( a3 )
  {
    v5 = (__int64)a2;
    if ( (unsigned __int64)a2[3] > 7 )
    {
      v5 = *a2;
    }
    v7 = 38;
    if ( std::_Traits_find_ch<std::char_traits<unsigned short>>(v5, a2[2], 0LL, 63) == -1 )
    {
      v7 = 63;
    }
    v8 = std::to_wstring(v14, v6);
    v9 = std::operator+<unsigned short>((char *)v13, a2, v7);
    v10 = (_QWORD *)std::operator+<unsigned short>((__int64)v12, v9, L"inputTimestamp=");
    std::operator+<unsigned short>(a1, v10, v8);
    std::wstring::_Tidy_deallocate(v12);
    std::wstring::_Tidy_deallocate(v13);
    std::wstring::_Tidy_deallocate(v14);
  }
  else
  {
    std::wstring::wstring((__int64)a1, (_RTL_CRITICAL_SECTION *)a2);
  }
  return a1;
}
