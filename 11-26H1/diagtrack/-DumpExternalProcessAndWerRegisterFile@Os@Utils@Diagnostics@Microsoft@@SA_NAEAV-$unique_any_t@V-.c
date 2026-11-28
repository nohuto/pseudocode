/*
 * XREFs of ?DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180264A34
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18018EB80 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180263E74 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180109A38 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180264BCC (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::Utils::Os::DumpExternalProcessAndWerRegisterFile(int a1, int a2, _QWORD *a3)
{
  unsigned __int64 LuidAsULL; // rax
  __int64 v7; // rax
  char v8; // bl
  char v9; // di
  const WCHAR *v10; // rcx
  __int128 v12; // [rsp+40h] [rbp-79h] BYREF
  _QWORD Src[4]; // [rsp+50h] [rbp-69h] BYREF
  PCWSTR pwzFile[4]; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v15[4]; // [rsp+90h] [rbp-29h] BYREF
  _BYTE v16[32]; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v17[32]; // [rsp+D0h] [rbp+17h] BYREF

  std::wstring::wstring(pwzFile);
  std::wstring::wstring((__int64)Src, a3);
  std::wstring::append(Src, L"utcdumpfile_");
  LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
  std::_Integral_to_string<wchar_t,unsigned __int64>(v15, LuidAsULL);
  std::wstring::append(Src, v15);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::append(Src, L".coldmp");
  v12 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v15);
  if ( (int)Microsoft::Diagnostics::Utils::Os::DumpProcess(a2, a1, 301094, (unsigned int)&v12, 0xEA60u) < 0 )
  {
    v7 = std::wstring::wstring((__int64)v16, (__int64)&::Src);
    v8 = 6;
  }
  else
  {
    v7 = std::wstring::wstring((__int64)v17, Src);
    v8 = 5;
  }
  std::wstring::operator=((__int64)pwzFile, v7);
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  v9 = 1;
  if ( (v8 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v17);
  if ( !pwzFile[2] )
    goto LABEL_12;
  v10 = (const WCHAR *)pwzFile;
  if ( pwzFile[3] > (PCWSTR)7 )
    v10 = pwzFile[0];
  if ( WerRegisterFile(v10, WerRegFileTypeOther, 1u) < 0 )
LABEL_12:
    v9 = 0;
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)pwzFile);
  return v9;
}
