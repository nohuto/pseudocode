/*
 * XREFs of ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801EF860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801EFDC8 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // eax
  int v5; // ebx
  struct IInspectable **p_cbData; // rcx
  LSTATUS v7; // eax
  bool v8; // sf
  LSTATUS v9; // eax
  bool v10; // sf
  unsigned int v11; // ebx
  struct IInspectable *v13; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-10h] BYREF
  struct IInspectable *cbData; // [rsp+80h] [rbp+30h] BYREF
  int v17; // [rsp+88h] [rbp+38h] BYREF
  int Data; // [rsp+90h] [rbp+40h] BYREF
  DWORD Type; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues((SystemSettings::ContinuumSetting::DiscoveryMode *)this);
  v5 = inited;
  if ( *((_BYTE *)this + 313) )
  {
    cbData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&cbData);
    v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[36], &cbData);
    if ( v5 >= 0 )
    {
      *a2 = cbData;
      cbData = 0LL;
    }
    p_cbData = &cbData;
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p_cbData);
    return (unsigned int)v5;
  }
  if ( inited >= 0 )
  {
    hKey = 0LL;
    phkResult = 0LL;
    Type = 4;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
      && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 1u, &phkResult) )
    {
      v17 = 0;
      Data = 0;
      LODWORD(cbData) = 4;
      v7 = RegQueryValueExW(hKey, L"NetworkQualificationEnabled", 0LL, &Type, (LPBYTE)&Data, (LPDWORD)&cbData);
      v8 = v7 < 0;
      if ( v7 > 0 )
        v8 = 1;
      if ( v8 )
        Data = 1;
      RegCloseKey(hKey);
      LODWORD(cbData) = 4;
      v9 = RegQueryValueExW(phkResult, L"AutoEnabled", 0LL, &Type, (LPBYTE)&v17, (LPDWORD)&cbData);
      v10 = v9 < 0;
      if ( v9 > 0 )
        v10 = 1;
      if ( v10 )
        v17 = 0;
      RegCloseKey(phkResult);
      if ( v17 )
        v11 = Data == 0;
      else
        v11 = 2;
      *((_DWORD *)this + 79) = v11;
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[3 * v11 + 30], &v13);
      if ( v5 >= 0 )
      {
        *a2 = v13;
        v13 = 0LL;
      }
      p_cbData = &v13;
      goto LABEL_22;
    }
  }
  return (unsigned int)v5;
}
