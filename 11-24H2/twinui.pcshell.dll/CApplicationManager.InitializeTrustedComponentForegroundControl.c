/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CTrustedComponentForegroundControl@@SAJPEAUIImmersiveApplicationManager@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::InitializeTrustedComponentForegroundControl(
        const struct _GUID *this,
        const struct _GUID *a2)
{
  HRESULT Instance; // ebx
  unsigned int i; // eax
  __int64 v6; // rdx
  _QWORD *v7; // r8
  __int64 v8; // rcx
  __int64 *ppv; // r14
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  Instance = -2147024891;
  for ( i = 0; i < 9; ++i )
  {
    v6 = 16LL * i;
    v7 = *(struct CApplicationManager::TRUSTED_COMPONENT_REGISTRATION near **)((char *)&CApplicationManager::s_rgTrustedComponentRegMap
                                                                             + v6);
    v8 = *v7 - *(_QWORD *)&a2->Data1;
    if ( *v7 == *(_QWORD *)&a2->Data1 )
    {
      v8 = v7[1] - *(_QWORD *)a2->Data4;
    }
    if ( !v8 )
    {
      ppv = (__int64 *)((char *)&CApplicationManager::s_rgTrustedComponentRegMap + v6 + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
      Instance = CoCreateInstance(a2, 0LL, 0x401u, &GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd, (LPVOID *)ppv);
      if ( Instance >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        Instance = CTrustedComponentForegroundControl::s_CreateInstance(
                     (struct IImmersiveApplicationManager *)((unsigned __int64)&this[-8] & -(__int64)(this != (const struct _GUID *)280)),
                     this - 8,
                     &v11);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)*ppv + 24LL))(*ppv, v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
      return (unsigned int)Instance;
    }
  }
  return (unsigned int)Instance;
}
