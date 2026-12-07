/*
 * XREFs of ?_InitializeMonitorManager@MONITOR_MGR@@QEAAJXZ
 * Callers:
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ?Initialize@USB4_POWERON_WORK_QUEUE@@QEAAJXZ
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MONITOR_MGR::_InitializeMonitorManager(USB4_POWERON_WORK_QUEUE **this, __int64 a2)
{
  USB4_POWERON_WORK_QUEUE *v3; // rcx
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // edi
  int v7; // [rsp+50h] [rbp+20h] BYREF
  int v8; // [rsp+58h] [rbp+28h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  WdLogGlobalForLineNumber = 336;
  if ( g_IsInternalRelease || (*(_DWORD *)(*((_QWORD *)this[3] + 2) + 444LL) & 0x200) != 0 )
  {
    v7 = 0;
    v8 = 0;
    QueryTable.EntryContext = &v7;
    QueryTable.DefaultData = &v7;
    qword_14016AFD0 = (__int64)&v8;
    qword_14016AFE0 = (__int64)&v8;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
    if ( v7 )
    {
      *((_BYTE *)this + 92) = 0;
    }
    if ( v8 )
    {
      *((_BYTE *)this + 19) = 0;
    }
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = 0;
    stru_14016B030.EntryContext = &v9;
    stru_14016B030.DefaultData = &v9;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &stru_14016B030, 0LL, 0LL);
    if ( v9 )
    {
      *((_DWORD *)this + 40) = v9;
    }
  }
  if ( !(unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_15;
  }
  v3 = this[12];
  if ( !v3 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 419;
    return result;
  }
  v5 = USB4_POWERON_WORK_QUEUE::Initialize(v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2LL, v5);
    result = v6;
    WdLogGlobalForLineNumber = 425;
  }
  else
  {
LABEL_15:
    *((_BYTE *)this + 20) = 1;
    return 0LL;
  }
  return result;
}
