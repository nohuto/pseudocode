/*
 * XREFs of ??_ECActionExecutionBroker@@UEAAPEAXI@Z @ 0x1801237C0
 * Callers:
 *     ??_ECActionExecutionBroker@@WEI@EAAPEAXI@Z @ 0x180123700 (--_ECActionExecutionBroker@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActionExecutionBroker@@UEAA@XZ @ 0x180123444 (--1CActionExecutionBroker@@UEAA@XZ.c)
 */

CActionExecutionBroker *__fastcall CActionExecutionBroker::`vector deleting destructor'(
        CActionExecutionBroker *this,
        char a2)
{
  CActionExecutionBroker::~CActionExecutionBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
