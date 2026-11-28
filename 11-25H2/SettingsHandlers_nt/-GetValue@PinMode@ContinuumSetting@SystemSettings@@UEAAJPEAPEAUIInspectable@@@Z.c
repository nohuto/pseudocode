/*
 * XREFs of ?GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180247E30
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801FD83C (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1802481F4 (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::GetValue(const WCHAR **this, struct IInspectable **a2)
{
  int inited; // esi
  bool v5; // zf
  int v6; // edi
  int v7; // eax
  unsigned int *v8; // r8
  unsigned int v9; // r8d
  const WCHAR *v10; // rcx
  struct IInspectable *v11; // rax
  HKEY phkResult; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+30h] BYREF
  struct IInspectable *v15; // [rsp+78h] [rbp+38h] BYREF

  inited = SystemSettings::ContinuumSetting::PinMode::InitPossibleValues((SystemSettings::ContinuumSetting::PinMode *)this);
  if ( inited >= 0 )
  {
    v5 = *((_BYTE *)this + 313) == 0;
    v6 = 1;
    v14 = 1;
    if ( v5 )
    {
      phkResult = 0LL;
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &phkResult)
        && SHRegValueExists(phkResult, (const WCHAR *)L"Primary Authorization Method", v8) )
      {
        SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\MiracastReceiver",
          (const WCHAR *)L"Primary Authorization Method",
          &v14);
      }
      v7 = v14;
    }
    else
    {
      v7 = *((_DWORD *)this + 79) + 1;
      v14 = v7;
    }
    v15 = 0LL;
    if ( v7 == 2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v10 = this[33];
    }
    else if ( v7 == 3 )
    {
      v6 = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v10 = this[36];
    }
    else
    {
      v6 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v10 = this[30];
    }
    inited = SystemSettings::DataModel::PropValueHelper::CreateString(v10, &v15, v9);
    if ( inited >= 0 )
    {
      v11 = v15;
      v15 = 0LL;
      *((_DWORD *)this + 80) = v6;
      *a2 = v11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)inited;
}
