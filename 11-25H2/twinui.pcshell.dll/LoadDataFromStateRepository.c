/*
 * XREFs of ?LoadDataFromStateRepository@@YAJPEBGPEAUPER_APPLICATION_DATA@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8f57164c75fe082189e2647ffb9ef0fb___::Run
 * Callees:
 *     ??$GetActivationFactory@UIApplicationStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?GetLocalizedDisplayNameForApp@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall LoadDataFromStateRepository(PCWSTR sourceString, HSTRING *string)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, HSTRING, struct Windows::Internal::StateRepository::IApplication **); // r15
  unsigned __int64 v6; // rsi
  unsigned int v7; // eax
  UINT32 v8; // edx
  HRESULT v9; // eax
  int v10; // eax
  int LocalizedDisplayNameForApp; // eax
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  HRESULT v15; // eax
  int v16; // [rsp+20h] [rbp-88h]
  _BYTE v17[8]; // [rsp+30h] [rbp-78h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v18; // [rsp+38h] [rbp-70h] BYREF
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  const unsigned __int16 *v20; // [rsp+48h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-58h] BYREF
  HSTRING stringa; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v20 = sourceString;
  try
  {
    wil::GetActivationFactory<Windows::Internal::StateRepository::IApplicationStatics>(&v19);
    v18 = 0LL;
    v4 = v19;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, struct Windows::Internal::StateRepository::IApplication **))(*(_QWORD *)v19 + 240LL);
    stringa = 0LL;
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( sourceString[v6] );
    if ( v6 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v7 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
    v8 = v7 - 1;
    if ( (unsigned int)v6 < v7 )
    {
      v8 = v6;
    }
    v9 = WindowsCreateStringReference(sourceString, v8, &hstringHeader, &stringa);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      __debugbreak();
    }
    v10 = v5(v4, 0LL, stringa, &v18);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        116LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v10,
        v16);
    }
    WindowsDeleteString(*string);
    *string = 0LL;
    LocalizedDisplayNameForApp = GetLocalizedDisplayNameForApp(v18, string);
    if ( LocalizedDisplayNameForApp < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        118LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)LocalizedDisplayNameForApp);
      v15 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(string, &v20);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          121LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    v17[0] = 0;
    v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *, _BYTE *))(*(_QWORD *)v18 + 104LL))(
            v18,
            v17);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        125LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v12);
    }
    else
    {
      *((_BYTE *)string + 26) = v17[0] != 0;
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (unsigned int)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                           v13);
  }
  return result;
}
