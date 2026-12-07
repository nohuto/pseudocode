/*
 * XREFs of ApiSetEditionGetPointerDeviceConfigurationKey
 * Callers:
 *     ?LoadPointerDeviceTouchSettings@@YAHXZ
 *     ?SetWakeableInputTypesToRegistry@CInputGlobals@@QEAA_NKK@Z
 *     ?UpdateWakeOnInputDeviceTypesFromRegistry@CInputGlobals@@QEAAXXZ
 *     AccessPTPEnabledStatus
 *     GetDWORDSettingValues
 *     GetDWORDSettingValuesEx
 *     ReadInputHapticSettings
 *     WritePointerDeviceSettings
 *     WriteSettingValues
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionGetPointerDeviceConfigurationKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rbx
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (__fastcall *v12)(_QWORD, _QWORD); // rax

  v4 = a2;
  v5 = a1;
  v6 = 0LL;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 7232LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48)
                                                     + 7240LL);
      if ( v12 )
      {
        return v12(v5, v4);
      }
    }
  }
  return v6;
}
