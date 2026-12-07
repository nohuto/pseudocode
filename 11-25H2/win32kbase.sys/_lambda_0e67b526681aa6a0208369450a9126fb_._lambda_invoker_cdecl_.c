/*
 * XREFs of _lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_
 * Callers:
 *     PopAndFreeAlwaysW32ThreadLock
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_(
        CInputDest *Buffer,
        __int64 a2,
        __int64 a3)
{
  CInputDest::~CInputDest(Buffer, a2, a3);
  GreDeleteFastMutex((char *)Buffer);
}
