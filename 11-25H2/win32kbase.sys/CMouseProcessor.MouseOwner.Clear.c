/*
 * XREFs of ?Clear@MouseOwner@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ?ForceMouseOwner@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@K@Z
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     HandleInputDestDestruction
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?ClearSystemCapture@Mouse@InputTraceLogging@@SAXXZ
 */

void __fastcall CMouseProcessor::MouseOwner::Clear(CMouseProcessor::MouseOwner *this, __int64 a2, __int64 a3)
{
  CInputDest::~CInputDest(this, a2, a3);
  _InterlockedExchange((volatile __int32 *)this + 30, 0);
  InputTraceLogging::Mouse::ClearSystemCapture();
}
