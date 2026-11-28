/*
 * XREFs of ?ShowNotification@CDevicesFlowExperienceManager@@UEAAJPEBG0W4DevicesFlowNotificationType@@PEAUIUnknown@@@Z @ 0x1801E6960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::ShowNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  HRESULT Instance; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  LPVOID ppv[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_95b01d73_a5fa_4da1_91c4_935f1ab7763e,
               0LL,
               3u,
               &GUID_0f0a074d_1c9c_4668_b20f_c90f8818672f,
               ppv);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 a2,
                 a3,
                 a4,
                 a5);
    v9 = Instance;
    if ( Instance >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 379LL;
  }
  else
  {
    v10 = 378LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    (const char *)(unsigned int)Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return v9;
}
