/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1_::operator() @ 0x180301FFC
 * Callers:
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18009274C (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1___ @ 0x1801900A0 (wil--details--lambda_call__Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFri.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1_::operator()(
        __int64 **a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF

  v2 = **a1;
  if ( v2 )
  {
    v3 = a1[1];
    if ( *(_DWORD *)v3 )
    {
      v4 = *(unsigned int *)v3;
      v6[0] = v2;
      v6[1] = v4;
      v5 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v7, (__int64)v6);
      std::string::operator=(a1[2], v5);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v7);
    }
  }
}
