/*
 * XREFs of _anonymous_namespace_::GetSubKeyWriteTimeForCompare @ 0x1805EE92C
 * Callers:
 *     _anonymous_namespace_::ReportDataCompareTelemetryIfNeeded @ 0x1805F11E8 (_anonymous_namespace_--ReportDataCompareTelemetryIfNeeded.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     swprintf_s @ 0x180234270 (swprintf_s.c)
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180557704 (-GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetSubKeyWriteTimeForCompare(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        wchar_t *a3)
{
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, HKEY *); // rdi
  HKEY *v11; // rax
  int SystemTimeFromRegKey; // eax
  __int64 v13; // rdx
  int wMonth; // [rsp+20h] [rbp-60h]
  int wDay; // [rsp+28h] [rbp-58h]
  int wHour; // [rsp+30h] [rbp-50h]
  int wMinute; // [rsp+38h] [rbp-48h]
  int wSecond; // [rsp+40h] [rbp-40h]
  HKEY hKey; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  *a3 = 0;
  v21 = 0LL;
  v6 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v7 = v6(a1, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v21);
  v8 = v7;
  if ( v7 >= 0 )
  {
    hKey = 0LL;
    v9 = v21;
    v10 = *(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v21 + 32LL);
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    SystemTimeFromRegKey = v10(v9, 131097LL, v11);
    v8 = SystemTimeFromRegKey;
    if ( SystemTimeFromRegKey >= 0 )
    {
      SystemTime = 0LL;
      SystemTimeFromRegKey = GetSystemTimeFromRegKey(hKey, a2, &SystemTime);
      v8 = SystemTimeFromRegKey;
      if ( SystemTimeFromRegKey >= 0 )
      {
        wSecond = SystemTime.wSecond;
        wMinute = SystemTime.wMinute;
        wHour = SystemTime.wHour;
        wDay = SystemTime.wDay;
        wMonth = SystemTime.wMonth;
        swprintf_s(
          a3,
          0x14uLL,
          L"%04u-%02u-%02u %02u:%02u:%02u",
          SystemTime.wYear,
          wMonth,
          wDay,
          wHour,
          wMinute,
          wSecond);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        v8 = 0;
        goto LABEL_9;
      }
      v13 = 101LL;
    }
    else
    {
      v13 = 98LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)SystemTimeFromRegKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v8;
}
