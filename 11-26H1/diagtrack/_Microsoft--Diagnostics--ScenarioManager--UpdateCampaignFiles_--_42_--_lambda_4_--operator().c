/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4_::operator() @ 0x1802ADE00
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4__bool_AutoFindFile_const_&_::_Do_call @ 0x1802B0E20 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFi_ea_1802B0E20.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015B6D0 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180179810 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018BFEC (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4_::operator()(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  _QWORD *FullFilePath; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *appended; // rbx
  _QWORD *FileName; // rax
  __int64 v10; // r8
  const char *v11; // r9
  const WCHAR *v12; // rax
  const WCHAR *v13; // rbx
  __int64 v14; // rax
  BOOL v15; // ebx
  const char *v16; // r9
  _DWORD *v17; // rax
  __int16 *v18; // rbx
  _QWORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int16 *v25; // rbx
  _QWORD *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int128 v33; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v34[2]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v35[32]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v36[4]; // [rsp+60h] [rbp-19h] BYREF
  __int64 *Src[6]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = *(_QWORD *)a1;
  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(a2, (__int64)v36);
  v33 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, v34);
  LOBYTE(v4) = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(v4, &v33);
  std::wstring::_Tidy_deallocate((__int64)v36);
  if ( (_BYTE)v4 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v33 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD **)(a1 + 8), v34);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v33, v6, v7);
    FileName = (_QWORD *)AutoFindFile::getFileName((__int64)a2, (__int64)v35);
    v33 = *(_OWORD *)std::wstring::operator std::wstring_view(FileName, v36);
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, &v33, v10, v11);
    std::wstring::_Tidy_deallocate((__int64)v35);
    v12 = (const WCHAR *)Microsoft::Diagnostics::WideStringStream::str(Src, v36);
    v13 = v12;
    if ( *((_QWORD *)v12 + 3) > 7uLL )
      v13 = *(const WCHAR **)v12;
    v14 = AutoFindFile::getFullFilePath(a2, (__int64)v35);
    if ( *(_QWORD *)(v14 + 24) > 7uLL )
      v14 = *(_QWORD *)v14;
    v15 = CopyFileW((LPCWSTR)v14, v13, 0);
    if ( !v15 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF1A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v16);
    std::wstring::_Tidy_deallocate((__int64)v35);
    std::wstring::_Tidy_deallocate((__int64)v36);
    if ( v15 )
    {
      v17 = *(_DWORD **)(a1 + 16);
    }
    else
    {
      v18 = *(__int16 **)(a1 + 24);
      v19 = (_QWORD *)AutoFindFile::getFullFilePath(a2, (__int64)v35);
      v33 = *(_OWORD *)std::wstring::operator std::wstring_view(v19, v36);
      v22 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v33, v20, v21);
      Microsoft::Diagnostics::WideStringStream::operator<<(v22, L";", v23, v24);
      std::wstring::_Tidy_deallocate((__int64)v35);
      LOBYTE(v33) = 1;
      DWORD1(v33) = 6;
      **(_QWORD **)(a1 + 32) = v33;
      v17 = *(_DWORD **)(a1 + 40);
    }
    ++*v17;
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  else
  {
    v25 = *(__int16 **)(a1 + 48);
    v26 = (_QWORD *)AutoFindFile::getFullFilePath(a2, (__int64)v35);
    v33 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, v36);
    v29 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, &v33, v27, v28);
    Microsoft::Diagnostics::WideStringStream::operator<<(v29, L";", v30, v31);
    std::wstring::_Tidy_deallocate((__int64)v35);
    LOBYTE(v33) = 1;
    DWORD1(v33) = 5;
    **(_QWORD **)(a1 + 32) = v33;
    ++**(_DWORD **)(a1 + 40);
  }
  return 1;
}
