/*
 * XREFs of ?IsScreenOff@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18003BFDC
 * Callers:
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x18003C384 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::IsScreenOff(
        Microsoft::Diagnostics::SystemStateManager *this,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rsi

  if ( *((_BYTE *)this + 233) )
    return 0;
  v4 = *((_QWORD *)this + 40);
  if ( v4 >> 1 < a2 )
    return (v4 & 1) == 0;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 328));
  v6 = *((_QWORD *)this + 48);
  v7 = v6 + *((_QWORD *)this + 49);
  while ( 1 )
  {
    if ( v6 == v7 )
    {
      _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 328));
      return 0;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 46) + 8 * ((*((_QWORD *)this + 47) - 1LL) & (v6 >> 1)))
                   + 8 * (v6 & 1));
    if ( v8 >> 1 < a2 )
      break;
    ++v6;
  }
  _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 328));
  return (v8 & 1) == 0;
}
