/*
 * XREFs of ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002D9D4
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801B2100 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002DBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DBB8.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003C4CC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003C4CC.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800C9918 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800C9918.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AA06C (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString(__int64 a1)
{
  __int64 *v2; // rdx
  _QWORD *v3; // rax
  char v4; // bl
  __int64 v5; // r8
  __int64 v6; // rax
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  int BuildString; // eax
  __int64 v10; // rax
  __int128 v11; // [rsp+38h] [rbp-59h] BYREF
  __int64 v12; // [rsp+48h] [rbp-49h]
  __int64 v13; // [rsp+50h] [rbp-41h]
  _OWORD v14[2]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v15[32]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v17[32]; // [rsp+B8h] [rbp+27h] BYREF

  if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
  {
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v3 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)MetadataEngine + 10) + 8LL))(
                     *((_QWORD *)MetadataEngine + 10),
                     v17);
    v4 = 2;
  }
  else
  {
    memset(v14, 0, sizeof(v14));
    v2 = &qword_1804877C8;
    if ( (unsigned __int64)qword_1804877E0 > 7 )
      v2 = (__int64 *)qword_1804877C8;
    std::wstring::_Construct<2,wchar_t const *>(v14, v2, qword_1804877D8);
    v3 = v14;
    v4 = 1;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v5 = v3[2];
  if ( v3[3] > 7uLL )
    v3 = (_QWORD *)*v3;
  std::wstring::_Construct<2,wchar_t const *>(&v11, v3, v5);
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::_Tidy_deallocate(v17);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy_deallocate(v14);
  if ( !v12 )
  {
    BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString(&v11);
    if ( BuildString < 0 )
    {
      std::_Integral_to_string<wchar_t,unsigned long>(v16, (unsigned int)BuildString);
      v10 = std::operator+<wchar_t>(v15, L"OsVer.Missing.", v16);
      std::wstring::operator=(&v11, v10);
      std::wstring::_Tidy_deallocate(v15);
      std::wstring::_Tidy_deallocate(v16);
    }
  }
  v6 = std::operator+<wchar_t>(v15, L"UTC-Windows-C++-no-", &v11);
  std::operator+<wchar_t>(a1, v6, L"-no");
  std::wstring::_Tidy_deallocate(v15);
  std::wstring::_Tidy_deallocate(&v11);
  return a1;
}
