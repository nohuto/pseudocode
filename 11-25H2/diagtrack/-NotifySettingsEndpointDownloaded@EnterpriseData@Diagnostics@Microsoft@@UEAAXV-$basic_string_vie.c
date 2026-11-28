/*
 * XREFs of ?NotifySettingsEndpointDownloaded@EnterpriseData@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x1802275F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::NotifySettingsEndpointDownloaded(
        __int64 a1,
        __int128 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // r9
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  int v11[4]; // [rsp+50h] [rbp-20h] BYREF
  int v12[4]; // [rsp+60h] [rbp-10h] BYREF

  v9 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
  v10 = *a2;
  result = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v10, (__int64 *)&v9);
  if ( !(_DWORD)result )
  {
    *(_OWORD *)v11 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    *(_OWORD *)v12 = *a3;
    result = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v12, (__int64 *)v11);
    if ( !(_DWORD)result )
    {
      _InterlockedExchange64((volatile __int64 *)(a1 + 680), a4);
      v8 = *(_QWORD *)(a1 + 680);
      *(_OWORD *)v12 = *(_OWORD *)&off_18039A590;
      *(_OWORD *)v11 = *(_OWORD *)&off_18039A5A0;
      return Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v11, v12, v8, 0);
    }
  }
  return result;
}
