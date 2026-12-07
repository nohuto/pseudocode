/*
 * XREFs of ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 * Callees:
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(__int64 *a1)
{
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 6);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 5);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 4);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 3);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 2);
  return SH<unsigned short *,DH_SSTRING>::Reset(a1 + 1);
}
