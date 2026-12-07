/*
 * XREFs of CcAdjustThrottleForVolume
 * Callers:
 *     CcLazyWriteScanVolume
 * Callees:
 *     CcAdjustThrottleForExternalCache
 */

__int64 __fastcall CcAdjustThrottleForVolume(__int64 a1)
{
  char v1; // r10
  unsigned int v2; // edx
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 result; // rax

  v1 = dword_140FC621C;
  if ( (*(_DWORD *)(a1 + 1616) & 0x10) != 0 )
  {
    return CcAdjustThrottleForExternalCache(a1);
  }
  v2 = *(_DWORD *)(a1 + 1288);
  if ( v2 < 0x200 )
  {
    v2 = 512;
  }
  if ( *(_QWORD *)(a1 + 1096) )
  {
    *(_QWORD *)(a1 + 1096) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 1016) - (*(_QWORD *)(a1 + 1016) >> 2);
  v4 = v3 >> 1;
  if ( *(_DWORD *)(a1 + 1552) * v2 >= v3 )
  {
    LODWORD(v4) = *(_DWORD *)(a1 + 1556) * v2;
    v3 = *(_DWORD *)(a1 + 1552) * v2;
  }
  v5 = *(_QWORD *)(a1 + 1080) + *(_QWORD *)(a1 + 1088);
  if ( v1 )
  {
    v6 = v5 >> 1;
  }
  else
  {
    v6 = v5 / (unsigned int)CcClientDTPDenominator;
  }
  v8 = 4 * v6 / 5;
  v7 = v8;
  if ( v3 < v8 )
  {
    v8 = v3;
  }
  *(_QWORD *)(a1 + 1016) = v8;
  result = v7 >> 1;
  if ( v3 < v7 )
  {
    result = (unsigned int)v4;
  }
  *(_DWORD *)(a1 + 1040) = result;
  return result;
}
