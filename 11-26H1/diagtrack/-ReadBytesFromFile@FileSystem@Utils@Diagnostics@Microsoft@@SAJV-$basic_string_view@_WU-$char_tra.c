/*
 * XREFs of ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x18007BDDC
 * Callers:
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x18007B2B8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800F040C (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180157F10 (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18017992C (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_3_::operator() @ 0x180332DD0 (_Microsoft--Diagnostics--GetFileActionDef--Execute_--_3_--_lambda_3_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801089B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180118684 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801DC4DC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(_QWORD *a1, _QWORD *a2)
{
  const WCHAR *v3; // rcx
  char *FileW; // rbx
  wil::details *v5; // rcx
  unsigned int v6; // edi
  wil *v7; // rcx
  __int64 result; // rax
  DWORD FileSize; // eax
  DWORD v10; // esi
  wil::details *v11; // rcx
  unsigned int LastErrorFailHr; // edi
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-58h] BYREF
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v15; // [rsp+58h] [rbp-40h]
  void *v16; // [rsp+60h] [rbp-38h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+68h] [rbp-30h] BYREF
  __int128 v18; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    if ( *a2 != a2[1] )
      a2[1] = *a2;
    *(_OWORD *)lpFileName = 0LL;
    v18 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(lpFileName, *a1, a1[1]);
    v3 = (const WCHAR *)lpFileName;
    if ( *((_QWORD *)&v18 + 1) > 7uLL )
      v3 = lpFileName[0];
    FileW = (char *)CreateFileW(v3, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
    v16 = FileW;
    std::wstring::_Tidy_deallocate(lpFileName);
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      FileSize = GetFileSize(FileW, 0LL);
      v10 = FileSize;
      if ( ((FileSize + 1) & 0xFFFFFFFE) != 0 )
      {
        *(_OWORD *)lpBuffer = 0LL;
        v15 = 0LL;
        if ( FileSize )
          std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(lpBuffer, FileSize);
        NumberOfBytesRead = 0;
        if ( ReadFile(FileW, lpBuffer[0], v10, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead == v10 )
          {
            std::vector<enum gsl::byte>::operator=(a2, lpBuffer);
            v7 = (wil *)lpBuffer[0];
            if ( lpBuffer[0] )
            {
              std::_Deallocate<16>(lpBuffer[0], v15 - (unsigned __int64)lpBuffer[0]);
              *(_OWORD *)lpBuffer = 0LL;
              v15 = 0LL;
            }
            if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(FileW);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A9,
              (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
              (const char *)0x8007000DLL);
            std::vector<enum gsl::byte>::_Tidy(lpBuffer);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
            result = 2147942413LL;
          }
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v11);
          v7 = (wil *)lpBuffer[0];
          if ( lpBuffer[0] )
          {
            std::_Deallocate<16>(lpBuffer[0], v15 - (unsigned __int64)lpBuffer[0]);
            *(_OWORD *)lpBuffer = 0LL;
            v15 = 0LL;
          }
          if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(FileW);
          result = LastErrorFailHr;
        }
      }
      else
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
        result = 2147942413LL;
      }
    }
    else
    {
      v6 = wil::details::GetLastErrorFailHr(v5);
      v7 = (wil *)(FileW - 1);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v7);
  }
  return result;
}
