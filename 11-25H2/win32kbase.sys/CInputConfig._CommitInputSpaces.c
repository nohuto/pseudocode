/*
 * XREFs of ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 * Callers:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     ?FindInputSpace@CMouseConfig@CInputConfig@@QEAAXXZ
 *     ?TraceCurrentConfig@InputConfig@@SAXXZ
 */

void __fastcall CInputConfig::_CommitInputSpaces(CInputConfig *this, __int64 a2)
{
  __int64 v3; // rdx

  InputConfig::TraceCurrentConfig((__int64)this, a2);
  CInputConfig::CMouseConfig::FindInputSpace((CInputConfig *)((char *)this + 16), v3);
}
