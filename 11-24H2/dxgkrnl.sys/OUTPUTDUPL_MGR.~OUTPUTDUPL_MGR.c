/*
 * XREFs of ??1OUTPUTDUPL_MGR@@QEAA@XZ
 * Callers:
 *     ??1OUTPUTDUPL_MGR_INDIRECT@@QEAA@XZ
 *     ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 * Callees:
 *     ??_GDXGDIAGNOSTICS@@QEAAPEAXI@Z
 *     ?DestroySourceContextLists@OUTPUTDUPL_MGR@@AEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::~OUTPUTDUPL_MGR(OUTPUTDUPL_MGR **this, __int64 a2, __int64 a3)
{
  DXGDIAGNOSTICS *v4; // rcx

  if ( this[7] != (OUTPUTDUPL_MGR *)(this + 7) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 882;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_PendingDestroyListHead)",
      882LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  OUTPUTDUPL_MGR::DestroySourceContextLists((OUTPUTDUPL_MGR *)this, a2, a3);
  v4 = this[10];
  if ( v4 )
  {
    DXGDIAGNOSTICS::`scalar deleting destructor'(v4);
    this[10] = 0LL;
  }
}
