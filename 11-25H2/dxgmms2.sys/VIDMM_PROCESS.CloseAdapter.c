/*
 * XREFs of ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??1VIDMM_SCH_LOG@@AEAA@XZ
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?UnmapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@I_N@Z
 *     VidMmCloseAdapter
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyAdapterInfo@VIDMM_PROCESS@@QEAAXK@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?UpdateWorkingSets@VIDMM_PHYSICAL_ADAPTER@@QEAAXJ@Z
 *     memset
 */

void __fastcall VIDMM_PROCESS::CloseAdapter(struct _KTHREAD **this, struct VIDMM_GLOBAL *a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // rsi
  _BYTE v8[32]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v9[12]; // [rsp+40h] [rbp-78h] BYREF

  v2 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace();
    *(_QWORD *)(v5 + 24) = a2;
    *(_QWORD *)(v5 + 32) = this;
    WdLogGlobalForLineNumber = 447;
  }
  v6 = *(unsigned int *)(*((_QWORD *)a2 + 3) + 240LL);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v8, this + 33);
  v7 = *((_QWORD *)this[2] + v6);
  if ( v7 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 8), 0xFFFFFFFF) <= 1 )
  {
    if ( *(_QWORD *)(v7 + 184) )
    {
      memset(v9, 0, 0x58uLL);
      v9[5] = *((_QWORD *)a2 + 5048);
      v9[0] = -4294967181LL;
      v9[6] = v7;
      VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(a2, (struct _VIDMM_SYSTEM_COMMAND *)v9);
    }
    VIDMM_PROCESS::DestroyAdapterInfo((VIDMM_PROCESS *)this, v6);
    _InterlockedDecrement((volatile signed __int32 *)VIDMM_PROCESS::_pDxProcessPerAdapterCount + v6);
    if ( *((_DWORD *)a2 + 1736) )
    {
      do
      {
        VIDMM_PHYSICAL_ADAPTER::UpdateWorkingSets(
          *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)a2 + 5029) + 8LL * v2++),
          *((_DWORD *)VIDMM_PROCESS::_pDxProcessPerAdapterCount + v6));
      }
      while ( (unsigned int)v2 < *((_DWORD *)a2 + 1736) );
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
}
