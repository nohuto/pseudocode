/*
 * XREFs of ?GenerateCandidateListForTelemetry@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU?$IVectorView@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?Show@XamlSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z
 *     ??$_Construct@$00PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ
 *     ?_Get_buffer_view@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AU_Buffer_view@12@XZ
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall GenerateCandidateListForTelemetry(_QWORD *a1, __int64 *a2)
{
  int v4; // r14d
  const char *v5; // r9
  _QWORD *result; // rax
  signed int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r13
  const WCHAR *FileNameW; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // r15d
  int NetworkConnectivityLevel; // eax
  _OWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-168h] BYREF
  int v19; // [rsp+28h] [rbp-160h]
  int v20; // [rsp+2Ch] [rbp-15Ch]
  __int64 v21; // [rsp+30h] [rbp-158h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-150h] BYREF
  _OWORD *v23; // [rsp+40h] [rbp-148h]
  const void *v24; // [rsp+48h] [rbp-140h] BYREF
  __int128 v25; // [rsp+50h] [rbp-138h]
  _BYTE v26[16]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v27[8]; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v28[128]; // [rsp+78h] [rbp-110h] BYREF
  _BYTE v29[104]; // [rsp+F8h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v23 = a1;
  v4 = 0;
  v19 = 0;
  try
  {
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v26);
    v14 = 0;
    NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(a2);
    v20 = NetworkConnectivityLevel;
    while ( v14 != NetworkConnectivityLevel )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>::GetAt(
        a2,
        (winrt *)&v18,
        v14);
      v4 |= 2u;
      winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
        &v18,
        &v22);
      v21 = 0LL;
      LODWORD(v24) = 0;
      v25 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 72LL))(v18, &v21);
      if ( v7 < 0 )
      {
        winrt::throw_hresult(v7, (unsigned int *)&v24, v8);
      }
      v9 = v21;
      if ( v22 )
      {
        FileNameW = (const WCHAR *)*((_QWORD *)v22 + 2);
      }
      else
      {
        FileNameW = &pvData;
      }
      if ( !PathIsFileSpecW(FileNameW) )
      {
        FileNameW = PathFindFileNameW(FileNameW);
      }
      v11 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v27, (__int64)FileNameW);
      v12 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v11, (__int64)L":");
      v13 = std::wostream::operator<<(v12, v9);
      std::operator<<<wchar_t,std::char_traits<wchar_t>>(v13, (__int64)L";");
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
      if ( v18 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v18);
      }
      ++v14;
      NetworkConnectivityLevel = v20;
    }
    *(_OWORD *)a1 = 0LL;
    a1[2] = 0LL;
    a1[3] = 7LL;
    *(_WORD *)a1 = 0;
    v19 = v4 | 0x10;
    std::wstringbuf::_Get_buffer_view((__int64)v28, (__int64)&v24);
    if ( v24 )
    {
      std::wstring::assign((char *)a1, v24, v25);
    }
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v29);
    std::wios::~wios<wchar_t,std::char_traits<wchar_t>>((__int64)v29);
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF3,
      (unsigned int)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
      v5);
    v16 = v23;
    *v23 = 0LL;
    *((_QWORD *)v16 + 2) = 0LL;
    *((_QWORD *)v16 + 3) = 0LL;
    std::wstring::_Construct<1,wchar_t const *>((char **)v16, v17, 0LL);
    return v16;
  }
  return result;
}
