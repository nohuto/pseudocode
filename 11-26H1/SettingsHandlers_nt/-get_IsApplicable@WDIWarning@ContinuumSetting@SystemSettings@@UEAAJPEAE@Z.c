/*
 * XREFs of ?get_IsApplicable@WDIWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801F1710
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::WDIWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::WDIWarning *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  unsigned __int8 v3; // bl
  unsigned int v5; // eax
  int v6; // ecx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  v3 = 1;
  *a2 = 0;
  if ( v2[62] != 1 )
  {
    v8 = 0;
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v8) >= 0 )
    {
      v5 = v8;
    }
    else
    {
      v5 = 0;
      v8 = 0;
    }
    if ( !v5 || (v6 = *((_DWORD *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 62), v6 == 3) || !v6 )
      v3 = 0;
    *a2 = v3;
  }
  return 0LL;
}
