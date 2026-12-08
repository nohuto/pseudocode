/*
 * XREFs of ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentSelection@CTextSizeSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct IInspectable **a2,
        unsigned __int64 a3)
{
  int v5; // ebx
  struct IInspectable *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 28) )
  {
    v5 = 0;
  }
  else
  {
    v5 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this, (__int64)a2, a3);
  }
  SystemSettings::DataModel::CTextSizeSetting::_GetCurrentSelection(this);
  v7 = 0LL;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v5 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 52), &v7);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)&v7);
      v5 = 0;
      *a2 = v7;
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802F3A98);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
