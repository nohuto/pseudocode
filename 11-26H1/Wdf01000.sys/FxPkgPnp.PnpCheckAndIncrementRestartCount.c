/*
 * XREFs of ?PnpCheckAndIncrementRestartCount@FxPkgPnp@@AEAAEXZ
 * Callers:
 *     ?PnpEventFailedPowerPolicyRemoved@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?SetDeviceFailedAttemptRestart@FxPkgPnp@@AEAAXE@Z
 * Callees:
 *     ??1FxAutoRegKey@@QEAA@XZ
 *     ?_Create@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAPEAXKKPEAK@Z
 *     ?OpenSettingsKey@FxDevice@@QEAAJPEAPEAXK@Z
 *     ?PnpIncrementRestartCountLogic@FxPkgPnp@@AEAAEPEAXE@Z
 *     __security_check_cookie
 */

bool __fastcall FxPkgPnp::PnpCheckAndIncrementRestartCount(FxPkgPnp *this)
{
  FxDevice *m_Device; // rcx
  bool v3; // bl
  unsigned int disposition; // [rsp+30h] [rbp-40h] BYREF
  FxAutoRegKey restart; // [rsp+38h] [rbp-38h] BYREF
  FxAutoRegKey settings; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING keyNameRestart; // [rsp+48h] [rbp-28h] BYREF
  wchar_t keyNameRestart_buffer[8]; // [rsp+58h] [rbp-18h] BYREF

  settings.m_Key = 0LL;
  m_Device = this->m_Device;
  restart.m_Key = 0LL;
  disposition = 0;
  wcscpy(keyNameRestart_buffer, L"Restart");
  *(_QWORD *)&keyNameRestart.Length = 1048590LL;
  keyNameRestart.Buffer = keyNameRestart_buffer;
  v3 = (int)FxDevice::OpenSettingsKey(m_Device, &settings.m_Key, 0x1F0000u) >= 0
    && FxRegKey::_Create(settings.m_Key, &keyNameRestart, &restart.m_Key, 0xF003Fu, 1u, &disposition) >= 0
    && FxPkgPnp::PnpIncrementRestartCountLogic(this, restart.m_Key, disposition == 1);
  FxAutoRegKey::~FxAutoRegKey(&restart);
  FxAutoRegKey::~FxAutoRegKey(&settings);
  return v3;
}
