/*
 * XREFs of ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 * Callees:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 */

__int64 __fastcall CallerIdentity::GetProcessAppIdWithAppResolverFallback(
        CallerIdentity *Process,
        _QWORD *a2,
        unsigned __int16 **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  int ProcessAppId; // ebx
  DWORD ProcessId; // eax
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  ProcessAppId = CallerIdentity::GetProcessAppId(Process, a2, a3, a4);
  if ( ProcessAppId < 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ProcessAppId = CoCreateInstance_0(
                     &GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
                     0LL,
                     3u,
                     &GUID_de25675a_72de_44b4_9373_05170450c140,
                     &ppv);
    if ( ProcessAppId >= 0 )
    {
      ProcessId = GetProcessId(Process);
      ProcessAppId = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
                       ppv,
                       ProcessId,
                       a2,
                       0LL,
                       0LL,
                       0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)ProcessAppId;
}
