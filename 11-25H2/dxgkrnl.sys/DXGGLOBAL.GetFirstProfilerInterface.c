/*
 * XREFs of ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AddGPUTimeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@0@Z
 *     ?AddWakeUpCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@@Z
 *     ?PresentDisplayOnlyRecoveryWorker@DXGADAPTER@@SAXPEAX@Z
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?StartCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEBDPEAU_EPROCESS@@@Z
 * Callees:
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 */

__int64 DXGGLOBAL::GetFirstProfilerInterface()
{
  struct DXGTHREAD *DxgThread; // rax
  struct DXGTHREAD *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v2) >= 0
    && ((DxgThread = v2) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v2 = DxgThread) != 0LL)) )
  {
    return *((unsigned int *)DxgThread + 14);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
