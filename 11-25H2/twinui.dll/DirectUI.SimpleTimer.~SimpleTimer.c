/*
 * XREFs of ??1SimpleTimer@DirectUI@@QEAA@XZ
 * Callers:
 *     ??1CHostedFlow@@UEAA@XZ
 *     ??1FlowUIBase@@UEAA@XZ
 *     ??1SharingUI@@EEAA@XZ
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void __fastcall DirectUI::SimpleTimer::~SimpleTimer(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1], (const struct std::nothrow_t *)8);
}
