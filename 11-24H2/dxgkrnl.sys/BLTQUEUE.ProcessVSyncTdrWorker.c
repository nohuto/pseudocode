/*
 * XREFs of ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?DisableHwVSyncForAllVidPnSources@DXGDODPRESENT@@QEAAXI@Z
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 */

void __fastcall BLTQUEUE::ProcessVSyncTdrWorker(BLTQUEUE *this, char a2)
{
  BLTQUEUE::DisableHwVSyncWorker((struct _KTHREAD **)this);
  DXGDODPRESENT::DisableHwVSyncForAllVidPnSources(*(DXGDODPRESENT **)this, *((_DWORD *)this + 64));
  DXGDODPRESENT::TriggerDisplayOnlyTdr(
    *(_QWORD *)this,
    8 - (a2 != 0),
    *((_DWORD *)this + 64),
    10000000LL * (unsigned int)dword_14016BBCC);
}
