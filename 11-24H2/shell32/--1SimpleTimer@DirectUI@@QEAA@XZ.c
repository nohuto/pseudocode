/*
 * XREFs of ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x1803B392C
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1803B3E1C (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18015FCAC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::~SimpleTimer(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1], (const struct std::nothrow_t *)8);
}
