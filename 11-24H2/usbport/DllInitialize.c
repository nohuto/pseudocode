/*
 * XREFs of DllInitialize @ 0x18003DD60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Initialize @ 0x18003F200 (USBPORT_Initialize.c)
 *     __security_init_cookie @ 0x180054044 (__security_init_cookie.c)
 */

__int64 DllInitialize()
{
  _security_init_cookie();
  PoRegisterPowerSettingCallback(
    0LL,
    &GUID_POWER_INTERRUPT_PER_TD_ENABLE,
    USBPORT_PowerSettingCallback,
    0LL,
    &g_IsInterruptPerTdEnabledCBHandle);
  return USBPORT_Initialize();
}
