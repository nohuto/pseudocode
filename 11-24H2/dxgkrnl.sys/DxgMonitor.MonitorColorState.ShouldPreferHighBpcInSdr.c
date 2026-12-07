/*
 * XREFs of ?ShouldPreferHighBpcInSdr@MonitorColorState@DxgMonitor@@QEBA_N_N0PEBUIMonitorDescriptor@2@@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_10bppForSdrNewMon__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DxgMonitor::MonitorColorState::ShouldPreferHighBpcInSdr(
        DxgMonitor::MonitorColorState *this,
        char a2,
        char a3,
        const struct DxgMonitor::IMonitorDescriptor *a4)
{
  __int64 v8; // rax
  _WORD v10[20]; // [rsp+30h] [rbp-28h] BYREF
  char v11; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         3LL,
         L"PreferHighBpcInSdr")
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this)
    && (*(unsigned int (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         8LL,
         L"PreferIntegratedHighBpcInSdr",
         0LL)
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this) && (a2 || a3) )
  {
    return 1;
  }
  if ( a4 )
  {
    if ( (unsigned int)Feature_10bppForSdrNewMon__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = *(_QWORD *)a4;
      v11 = 0;
      v10[0] = 0;
      if ( (*(int (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *, _WORD *))(v8 + 88))(
             a4,
             &v11,
             v10) >= 0 )
      {
        return v10[0] >= 0x7EAu;
      }
    }
  }
  return 0;
}
