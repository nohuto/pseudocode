/*
 * XREFs of ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802A47F0
 * Callers:
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802A6410 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800554BC (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180100560 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo(__int64 a1)
{
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(a1 + 40));
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
}
