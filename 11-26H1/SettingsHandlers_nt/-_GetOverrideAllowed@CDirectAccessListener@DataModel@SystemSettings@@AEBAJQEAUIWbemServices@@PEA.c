/*
 * XREFs of ?_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA_N@Z @ 0x1800B53CC
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B579C (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetOverrideAllowed(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2,
        bool *a3)
{
  HRESULT (__stdcall *ExecQuery)(IWbemServices *, const BSTR, const BSTR, int, IWbemContext *, IEnumWbemClassObject **); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64 *, SystemSettings::DataModel::CDirectAccessListener **); // rdi
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF
  SystemSettings::DataModel::CDirectAccessListener *v11; // [rsp+90h] [rbp+30h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+40h] BYREF

  v11 = this;
  *a3 = 0;
  v13 = 0LL;
  ExecQuery = a2->lpVtbl->ExecQuery;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v6 = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))ExecQuery)(
         a2,
         L"WQL",
         L"SELECT * FROM MSFT_DAClientExperienceConfiguration",
         32LL,
         0LL,
         &v13);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    LODWORD(v11) = 0;
    v7 = v13;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, SystemSettings::DataModel::CDirectAccessListener **))(*(_QWORD *)v13 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = v8(v7, 0xFFFFFFFFLL, 1LL, &v12, &v11);
    if ( v6 >= 0 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      VariantInit(&pvarg);
      v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
             v12,
             L"ManualEntryPointSelectionAllowed",
             0LL,
             &pvarg,
             0LL,
             0LL);
      if ( v6 >= 0 )
      {
        *a3 = pvarg.iVal == 0xFFFF;
        VariantClear(&pvarg);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v6;
}
