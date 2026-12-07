/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoGetCallContext_0
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(__int64 a1, __int64 a2, HANDLE *a3)
{
  HRESULT v4; // eax
  int v5; // ebx
  void *ppInterface[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  ppInterface[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppInterface);
  v4 = CoGetCallContext_0(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, ppInterface);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface[0] + 24LL))(
           ppInterface[0],
           4096LL,
           a3);
    if ( v5 < 0 )
    {
      goto LABEL_8;
    }
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppInterface);
    return 0LL;
  }
  if ( v4 == -2147417833 )
  {
    *a3 = GetCurrentProcess();
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    88LL,
    (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
    (const char *)(unsigned int)v4);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppInterface);
  return (unsigned int)v5;
}
