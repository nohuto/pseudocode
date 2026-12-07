/*
 * XREFs of ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTaskbandPin::v_AllowVerb(CTaskbandPin *this, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // esi
  HRESULT v4; // eax
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, __int64, CallerIdentity **); // rdi
  int v7; // eax
  void **v8; // r8
  bool *v9; // r9
  unsigned __int16 v10; // [rsp+20h] [rbp-20h] BYREF
  CallerIdentity *v11; // [rsp+28h] [rbp-18h] BYREF
  void *ppInterface; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( (_DWORD)a2 == 1 )
  {
    return 1LL;
  }
  result = IsProcessAnExplorer(this, a2);
  v3 = 0;
  if ( (_DWORD)result )
  {
    ppInterface = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
    v4 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
    if ( v4 < 0 )
    {
      if ( v4 != -2147417833 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          612LL,
          (__int64)"shell\\shell32\\taskbandpin.cpp",
          (const char *)(unsigned int)v4);
      }
      v3 = 1;
    }
    else
    {
      v11 = 0LL;
      v5 = ppInterface;
      v6 = *(__int64 (__fastcall **)(void *, __int64, CallerIdentity **))(*(_QWORD *)ppInterface + 24LL);
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)&v11,
        0LL);
      v7 = v6(v5, 4096LL, &v11);
      if ( v7 >= 0 )
      {
        if ( (unsigned int)IsOtherProcessAnExplorer((__int64)v11)
          || (LOBYTE(v10) = 0, (int)CallerIdentity::IsProcessAppContainer(v11, (bool *)&v10, v8) >= 0)
          && (_BYTE)v10
          && (LOBYTE(v10) = 0,
              (int)CallerIdentity::CheckCapabilityFromProcessHandle(v11, (__int64)L"shellExperience", &v10, v9) >= 0)
          && (_BYTE)v10 )
        {
          v3 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          578LL,
          (__int64)"shell\\shell32\\taskbandpin.cpp",
          (const char *)(unsigned int)v7);
      }
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
    return v3;
  }
  return result;
}
