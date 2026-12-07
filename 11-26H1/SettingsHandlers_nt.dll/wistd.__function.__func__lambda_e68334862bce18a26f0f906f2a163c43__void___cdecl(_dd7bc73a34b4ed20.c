/*
 * XREFs of wistd::__function::__func__lambda_e68334862bce18a26f0f906f2a163c43__void___cdecl(unsigned_long_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall wistd::__function::__func__lambda_e68334862bce18a26f0f906f2a163c43__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 8;
  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
    (__int64 *)(a1 + 8),
    &v6);
  if ( v6 )
  {
    v4 = *(_QWORD *)(v2 + 8);
    if ( *a2 )
    {
      if ( *(_BYTE *)(v4 + 409) )
      {
        *(_BYTE *)(v4 + 410) = 1;
LABEL_7:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          *(SystemSettings::DataModel::CSettingBase **)(v2 + 8),
          (const unsigned __int16 *)&stru_180316598);
      }
    }
    else if ( *(_BYTE *)(v4 + 409) )
    {
      *(_BYTE *)(v4 + 410) = 0;
      goto LABEL_7;
    }
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v6);
}
