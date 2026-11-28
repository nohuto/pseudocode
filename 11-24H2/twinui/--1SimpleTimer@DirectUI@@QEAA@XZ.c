/*
 * XREFs of ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x1801269D0
 * Callers:
 *     ??1CHostedFlow@@UEAA@XZ @ 0x1801268F0 (--1CHostedFlow@@UEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250E00 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18030A79C (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x18030A858 (--1SharingUI@@EEAA@XZ.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127ED0 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::~SimpleTimer(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1], (const struct std::nothrow_t *)8);
}
