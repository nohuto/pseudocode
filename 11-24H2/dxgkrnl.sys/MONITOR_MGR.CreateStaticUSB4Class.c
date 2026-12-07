/*
 * XREFs of ?CreateStaticUSB4Class@MONITOR_MGR@@SAJXZ
 * Callers:
 *     ?MonitorInitializeGlobal@@YAJXZ
 * Callees:
 *     ??0USB4_POWERON_WORK_QUEUE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initalize@USB4_HOSTROUTER_MGR@@QEAAJXZ
 */

__int64 MONITOR_MGR::CreateStaticUSB4Class(void)
{
  _QWORD *v0; // rbx
  __int64 result; // rax

  v0 = operator new(0xB0uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v0 )
  {
    *v0 = 0LL;
    v0[2] = 0LL;
    *((_DWORD *)v0 + 11) = -1;
    v0[3] = 0LL;
    v0[4] = 0LL;
    *((_DWORD *)v0 + 10) = 0;
    *((_DWORD *)v0 + 12) = 1;
    USB4_POWERON_WORK_QUEUE::USB4_POWERON_WORK_QUEUE((USB4_POWERON_WORK_QUEUE *)(v0 + 9));
    MONITOR_MGR::_pUsb4Manager = v0;
    v0[8] = v0 + 7;
    v0[7] = v0 + 7;
    return USB4_HOSTROUTER_MGR::Initalize((USB4_HOSTROUTER_MGR *)(v0 + 7));
  }
  else
  {
    MONITOR_MGR::_pUsb4Manager = 0LL;
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 5560;
  }
  return result;
}
