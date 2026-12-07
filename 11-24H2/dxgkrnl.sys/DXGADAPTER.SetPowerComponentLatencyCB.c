/*
 * XREFs of ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 * Callers:
 *     ?ComputeLatencyToleranceForMemoryComponents@DXGADAPTER@@QEAAXXZ
 *     ?ComputeLatencyTolerancesForEngineComponents@DXGADAPTER@@QEAAXXZ
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?LatencyToleranceTimerNotification@DXGADAPTER@@QEAAX_K@Z
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     DxgkSetPowerComponentLatencyCB
 * Callees:
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentLatencyCB(DXGADAPTER *this, unsigned int a2, ULONGLONG a3)
{
  ULONG v5; // edi
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 3713) )
  {
    v5 = (unsigned __int16)a2 + *((unsigned __int16 *)this + ((unsigned __int64)a2 >> 16) + 1644);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      v7 = (unsigned __int16)a2 + *((unsigned __int16 *)this + ((unsigned __int64)a2 >> 16) + 1644);
      McTemplateK0pqx_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentLatencyCB, a3, this, v7, a3);
    }
    v6 = *((_QWORD *)this + 409) + 520LL * v5;
    if ( a3 != *(_QWORD *)(v6 + 368) )
    {
      *(_QWORD *)(v6 + 368) = a3;
      PoFxSetComponentLatency(*((POHANDLE *)this + 410), v5, a3);
    }
  }
}
