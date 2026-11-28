/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1_::operator() @ 0x1800D7B14
 * Callers:
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800D6C08 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1___ @ 0x1801F6058 (wil--details--lambda_call__Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFri.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800475CC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1_::operator()(
        __int64 **a1)
{
  __int64 *result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF

  result = *a1;
  v3 = **a1;
  if ( v3 )
  {
    result = a1[1];
    if ( *(_DWORD *)result )
    {
      v4 = *(unsigned int *)result;
      v6[0] = v3;
      v6[1] = v4;
      v5 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v7, (__int64)v6);
      std::string::operator=((__int64)a1[2], v5);
      return (__int64 *)std::string::_Tidy_deallocate(v7);
    }
  }
  return result;
}
