/*
 * XREFs of ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800CABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800CAF7C (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CB5D0 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CB978 (-_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::GetValue(
        const WCHAR ***this,
        struct IInspectable **a2)
{
  int CurrentTime; // ebx
  unsigned int v5; // r8d
  int v6; // ecx
  char v7; // dl
  struct IInspectable *v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( this[32]
    || (CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this),
        CurrentTime >= 0) )
  {
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
    if ( CurrentTime < 0 )
    {
      SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
        (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
        0);
      return (unsigned int)CurrentTime;
    }
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    CurrentTime = SystemSettings::DataModel::PropValueHelper::CreateString(*this[30], &v9, v5);
    if ( CurrentTime < 0 )
      goto LABEL_12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    *a2 = v9;
    CurrentTime = 0;
    v6 = *((_DWORD *)this[11] + 6);
    switch ( v6 )
    {
      case 1:
        v7 = BYTE1(dword_18041B828);
        break;
      case 2:
        v7 = BYTE2(dword_18041B828);
        break;
      case 3:
        v7 = HIBYTE(dword_18041B828);
        break;
      default:
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        return (unsigned int)CurrentTime;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
      (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
      v7);
    goto LABEL_12;
  }
  return (unsigned int)CurrentTime;
}
