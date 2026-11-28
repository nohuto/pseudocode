/*
 * XREFs of ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180050300
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800510DC (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::SetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int v4; // edi
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 28) || (v4 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this), v4 >= 0) )
  {
    v5 = *(_QWORD *)a2;
    v7 = 0;
    v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v5 + 96))(a2, &v7);
    if ( v4 >= 0 && (unsigned __int64)v7 < *((_QWORD *)this + 28) )
    {
      v4 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             L"TextScale",
             *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v7));
      *((_DWORD *)this + 52) = v7;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F3A98);
    }
  }
  return (unsigned int)v4;
}
