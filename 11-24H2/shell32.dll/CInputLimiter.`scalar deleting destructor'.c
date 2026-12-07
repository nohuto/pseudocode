/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 *     SHLimitInputEditWithFlags
 *     SHLimitInputEndSubclass
 * Callees:
 *     ??1CInputLimiter@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  CInputLimiter::~CInputLimiter(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
