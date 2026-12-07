/*
 * XREFs of ?GetInterruptPtr@FxInterrupt@@QEAAPEAU_KINTERRUPT@@XZ
 * Callers:
 *     imp_WdfInterruptWdmGetInterrupt
 * Callees:
 *     <none>
 */

struct _KINTERRUPT *__fastcall FxInterrupt::GetInterruptPtr(FxInterrupt *this)
{
  struct _KINTERRUPT *result; // rax

  result = this->m_Interrupt;
  if ( !result )
  {
    return this->m_InterruptCaptured;
  }
  return result;
}
