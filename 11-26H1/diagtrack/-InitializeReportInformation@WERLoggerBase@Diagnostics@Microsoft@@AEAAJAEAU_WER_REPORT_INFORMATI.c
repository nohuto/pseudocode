/*
 * XREFs of ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x18004F010
 * Callers:
 *     ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18004F764 (-CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18004F1B4 (StringCopyWorkerW.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18004F210 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(
        Microsoft::Diagnostics::WERLoggerBase *this,
        struct _WER_REPORT_INFORMATION *a2)
{
  __int64 SharedStringResource; // rax
  size_t *v4; // r8
  HRESULT v5; // ebx
  __int64 v6; // rax
  size_t *v7; // r8
  __int64 v9; // rdx
  size_t v10; // [rsp+20h] [rbp-48h]
  size_t v11; // [rsp+20h] [rbp-48h]
  _BYTE v12[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  memset_0(&a2->dwSize + 1, 0, 0x89CuLL);
  a2->dwSize = 2208;
  SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v12, 0x7D0u);
  if ( *(_QWORD *)(SharedStringResource + 24) > 7uLL )
    SharedStringResource = *(_QWORD *)SharedStringResource;
  v5 = StringCopyWorkerW(
         (STRSAFE_LPWSTR)a2->wzFriendlyEventName,
         0x80uLL,
         v4,
         (STRSAFE_PCNZWCH)SharedStringResource,
         v10);
  std::wstring::_Tidy_deallocate(v12);
  if ( v5 < 0 )
  {
    v9 = 397LL;
  }
  else
  {
    v6 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v12, 0x7D1u);
    if ( *(_QWORD *)(v6 + 24) > 7uLL )
      v6 = *(_QWORD *)v6;
    v5 = StringCopyWorkerW((STRSAFE_LPWSTR)a2->wzDescription, 0x200uLL, v7, (STRSAFE_PCNZWCH)v6, v11);
    std::wstring::_Tidy_deallocate(v12);
    if ( v5 >= 0 )
      return 0LL;
    v9 = 398LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
    (const char *)(unsigned int)v5,
    v11);
  return (unsigned int)v5;
}
