/*
 * XREFs of ??0ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004DC60
 * Callers:
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004D5C4 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ConsumerEventRateInfo *__fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::ConsumerEventRateInfo(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this)
{
  __int64 v2; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(176LL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *((_QWORD *)this + 1) = v2;
  return this;
}
