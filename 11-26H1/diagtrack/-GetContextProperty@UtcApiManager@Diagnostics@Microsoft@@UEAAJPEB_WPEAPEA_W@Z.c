/*
 * XREFs of ?GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEA_W@Z @ 0x18028D070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1802A1560 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180308058 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetContextProperty(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        wchar_t **a3)
{
  __int64 v6; // rbx
  int ContextProperty; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  const wchar_t *v10; // rdx
  int v11; // eax
  wchar_t *v13; // [rsp+20h] [rbp-50h] BYREF
  wchar_t *v14[4]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v15[32]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( a2 && a3 )
  {
    std::wstring::wstring(v14);
    v6 = *((_QWORD *)this + 115);
    std::wstring::wstring((__int64)v15, (__int64)a2);
    ContextProperty = Microsoft::Diagnostics::UifApiManager::GetContextProperty(v6, v15, v14);
    std::wstring::_Tidy_deallocate((__int64)v15);
    if ( ContextProperty >= 0 )
    {
      v13 = 0LL;
      v10 = (const wchar_t *)v14;
      if ( v14[3] > (wchar_t *)7 )
        v10 = v14[0];
      v11 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(&v13, v10);
      ContextProperty = v11;
      if ( v11 >= 0 )
      {
        *a3 = v13;
        std::wstring::_Tidy_deallocate((__int64)v14);
        return 0LL;
      }
      v8 = (unsigned int)v11;
      v9 = 5676LL;
    }
    else
    {
      v8 = (unsigned int)ContextProperty;
      v9 = 5673LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  else
  {
    ContextProperty = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1625,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)ContextProperty;
}
