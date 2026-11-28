/*
 * XREFs of ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x180117AF4
 * Callers:
 *     ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180117938 (-CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180117D08 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180176374 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(
        Microsoft::Diagnostics::WERLoggerBase *this,
        struct _WER_REPORT_INFORMATION *a2)
{
  __int64 SharedStringResource; // rax
  const wchar_t *v4; // rax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v9; // rax
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset_0(&a2->dwSize + 1, 0, 0x89CuLL);
  a2->dwSize = 2208;
  SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v12, 0x7D0u);
  v4 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(SharedStringResource);
  v5 = StringCchCopyW((wchar_t *)a2->wzFriendlyEventName, 0x80uLL, v4);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v12) )
    std::wstring::_Deallocate_for_capacity(v6, v12[0], v13);
  if ( v5 < 0 )
  {
    v7 = 397LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v9 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v12, 0x7D1u);
  v10 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9);
  v5 = StringCchCopyW((wchar_t *)a2->wzDescription, 0x200uLL, v10);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v12) )
    std::wstring::_Deallocate_for_capacity(v11, v12[0], v13);
  if ( v5 < 0 )
  {
    v7 = 398LL;
    goto LABEL_5;
  }
  return 0LL;
}
