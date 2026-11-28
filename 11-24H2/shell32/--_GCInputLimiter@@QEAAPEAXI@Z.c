/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801DE808
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18012F440 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEndSubclass @ 0x1801DC200 (SHLimitInputEndSubclass.c)
 *     SHLimitInputEditWithFlags @ 0x180228BD0 (SHLimitInputEditWithFlags.c)
 * Callees:
 *     ??1CInputLimiter@@QEAA@XZ @ 0x180226EE4 (--1CInputLimiter@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  CInputLimiter::~CInputLimiter(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
