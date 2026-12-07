/*
 * XREFs of ?GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::GetValue(
        const unsigned __int16 **this,
        struct IInspectable **a2)
{
  int inited; // edi
  unsigned int *v5; // r8
  const unsigned __int16 *v6; // rcx
  struct IInspectable *v7; // rax
  struct IInspectable *v9; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues((SystemSettings::ContinuumSetting::ConsentMode *)this);
  if ( inited >= 0 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey) )
    {
      if ( !SHRegValueExists(hKey, L"ConsentToast", v5) )
      {
        SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", L"ConsentToast", 2);
      }
      Data = 0;
      Type = 4;
      cbData = 4;
      RegQueryValueExW(hKey, L"ConsentToast", 0LL, &Type, (LPBYTE)&Data, &cbData);
      RegCloseKey(hKey);
      v9 = 0LL;
      if ( Data == 1 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        v6 = this[30];
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        v6 = this[33];
      }
      inited = SystemSettings::DataModel::PropValueHelper::CreateString(v6, &v9);
      *((_DWORD *)this + 73) = Data;
      if ( inited >= 0 )
      {
        v7 = v9;
        v9 = 0LL;
        *a2 = v7;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
  }
  return (unsigned int)inited;
}
