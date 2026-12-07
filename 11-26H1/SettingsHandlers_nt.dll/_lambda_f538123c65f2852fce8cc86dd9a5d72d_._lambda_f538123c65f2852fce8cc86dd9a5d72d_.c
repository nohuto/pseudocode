/*
 * XREFs of _lambda_f538123c65f2852fce8cc86dd9a5d72d_::_lambda_f538123c65f2852fce8cc86dd9a5d72d_
 * Callers:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_f538123c65f2852fce8cc86dd9a5d72d_::_lambda_f538123c65f2852fce8cc86dd9a5d72d_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  *(_QWORD *)a1 = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
  *(_DWORD *)(a1 + 8) = *a3;
  return a1;
}
