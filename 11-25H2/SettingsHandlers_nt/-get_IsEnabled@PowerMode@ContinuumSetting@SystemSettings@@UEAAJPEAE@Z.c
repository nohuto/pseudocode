/*
 * XREFs of ?get_IsEnabled@PowerMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x180249B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  if ( (unsigned int)(v2[62] - 2) <= 1 )
  {
    v5 = 0;
    *a2 = 1;
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v5) >= 0 && !v5 )
      *a2 = 0;
  }
  return 0LL;
}
