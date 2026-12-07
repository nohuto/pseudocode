/*
 * XREFs of ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 * Callers:
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ?_IsUsingSimulatedMonitor@MONITOR_MGR@@QEAAEXZ
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 */

__int64 __fastcall IsEmergencyMonitorConnected(DXGADAPTER *this, __int64 a2, bool *a3)
{
  char IsUsingSimulatedMonitor; // si
  int v4; // edi
  int v5; // ebp
  unsigned int v7; // r15d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  MONITOR_MGR *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF

  IsUsingSimulatedMonitor = 0;
  v4 = 0;
  v5 = 0;
  *a3 = 0;
  v16 = 0;
  v7 = a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  WdLogGlobalForLineNumber = 433;
  if ( this )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 453;
    }
    v11 = *((_QWORD *)this + 396);
    if ( v11 )
    {
      v12 = *(MONITOR_MGR **)(v11 + 112);
      if ( v12 )
      {
        IsUsingSimulatedMonitor = MONITOR_MGR::_IsUsingSimulatedMonitor(v12);
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 470;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 457;
    }
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9) + 24) = this;
  WdLogGlobalForLineNumber = 504;
  if ( this )
  {
    v13 = *((_QWORD *)this + 396);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 112);
      if ( v14 )
      {
        v5 = *(_DWORD *)(v14 + 32);
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 539;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 526;
    }
  }
  if ( IsUsingSimulatedMonitor )
  {
    if ( v5 == 1 )
    {
      v4 = DmmEnumClientVidPnPathTargetsFromSource(this, v7, 0LL, &v16);
      if ( v4 >= 0 )
      {
        return (unsigned int)IsTargetEmergencySimulatedMonitor(this, v16, a3);
      }
    }
  }
  return (unsigned int)v4;
}
