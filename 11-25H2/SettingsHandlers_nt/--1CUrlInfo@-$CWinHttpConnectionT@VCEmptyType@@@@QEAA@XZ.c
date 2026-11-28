/*
 * XREFs of ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802A481C
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802A4728 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x1802A4F68 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802A6008 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ @ 0x18005546C (-Reset@-$SH@PEAGVDH_SSTRING@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(_QWORD *a1)
{
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 6);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 5);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 4);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 3);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 2);
  return SH<unsigned short *,DH_SSTRING>::Reset(a1 + 1);
}
