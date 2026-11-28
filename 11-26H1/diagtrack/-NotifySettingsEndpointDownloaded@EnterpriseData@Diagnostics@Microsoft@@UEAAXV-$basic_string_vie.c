/*
 * XREFs of ?NotifySettingsEndpointDownloaded@EnterpriseData@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x1801AB880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::NotifySettingsEndpointDownloaded(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        __int64 a4)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // r8
  __int64 result; // rax
  __int64 v10; // rax
  int v11[4]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12[3]; // [rsp+40h] [rbp-18h] BYREF

  v4 = a2[1];
  v6 = 9LL;
  if ( v4 <= 9 )
    v6 = a2[1];
  result = _o__wcsnicmp(*a2, Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner, v6);
  if ( !(_DWORD)result )
  {
    result = (unsigned int)(v4 - 9);
    if ( (_DWORD)v4 == 9 )
    {
      *(_OWORD *)v11 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
      *(_OWORD *)v12 = *a3;
      result = Microsoft::Diagnostics::Utils::String::ICompare(v12, (__int64 *)v11);
      if ( !(_DWORD)result )
      {
        _InterlockedExchange64((volatile __int64 *)(a1 + 872), a4);
        v10 = std::_Atomic_storage<unsigned __int64,8>::load(a1 + 872);
        *(_OWORD *)v12 = *(_OWORD *)&off_1803AAB38;
        *(_OWORD *)v11 = *(_OWORD *)&off_1803AAB58;
        return Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v11, v12, v10, 0);
      }
    }
  }
  return result;
}
