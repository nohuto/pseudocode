/*
 * XREFs of ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::SetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2,
        unsigned __int64 a3)
{
  int v5; // edi
  __int64 v6; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 28)
    || (v5 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this, (__int64)a2, a3), v5 >= 0) )
  {
    v6 = *(_QWORD *)a2;
    v8 = 0;
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v6 + 96))(a2, &v8);
    if ( v5 >= 0 && (unsigned __int64)v8 < *((_QWORD *)this + 28) )
    {
      v5 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             L"TextScale",
             *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v8));
      *((_DWORD *)this + 52) = v8;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802F3A98);
    }
  }
  return (unsigned int)v5;
}
