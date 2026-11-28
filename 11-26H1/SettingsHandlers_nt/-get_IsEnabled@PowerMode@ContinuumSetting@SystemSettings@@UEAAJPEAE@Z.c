/*
 * XREFs of ?get_IsEnabled@PowerMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801F1830
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  int v4; // ecx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v4 = v2[62];
  if ( v4 == 3 || v4 == 2 )
  {
    *a2 = 1;
    v6 = 0;
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v6) >= 0 && !v6 )
      *a2 = 0;
  }
  return 0LL;
}
