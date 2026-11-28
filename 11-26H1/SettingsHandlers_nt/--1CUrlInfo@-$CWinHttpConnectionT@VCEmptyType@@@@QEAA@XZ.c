/*
 * XREFs of ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024E42C
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024E338 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18024EBE8 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024FD8C (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(__int64 *a1)
{
  SH<unsigned short *,SH_SSTRING>::Reset(a1 + 6);
  SH<unsigned short *,SH_SSTRING>::Reset(a1 + 5);
  SH<unsigned short *,SH_SSTRING>::Reset(a1 + 4);
  SH<unsigned short *,SH_SSTRING>::Reset(a1 + 3);
  SH<unsigned short *,SH_SSTRING>::Reset(a1 + 2);
  return SH<unsigned short *,SH_SSTRING>::Reset(a1 + 1);
}
