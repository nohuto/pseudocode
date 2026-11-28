/*
 * XREFs of IppRecomputeMetric @ 0x1400D80B0
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1400D7E80 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateSubInterface @ 0x14010F924 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x14010FDE4 (IppDeleteSubInterface.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppRecomputeMetric(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edi
  unsigned int v3; // r14d
  int v5; // r8d
  int v6; // edx
  bool v7; // bp
  int v8; // r15d
  _QWORD *v9; // rsi
  _QWORD *v10; // r11
  unsigned __int64 v11; // r10
  _QWORD *v12; // r9
  __int64 v13; // rcx

  result = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(result + 20);
  v6 = 1;
  v7 = 1;
  if ( v5 != 1 && *(_DWORD *)(result + 24) != 1 )
  {
    result = (unsigned int)(v5 - 8);
    if ( (unsigned int)result > 1 )
      v7 = 0;
  }
  v8 = *(_DWORD *)(a1 + 400);
  v9 = (_QWORD *)(a1 + 352);
  v10 = *(_QWORD **)(a1 + 352);
  if ( v10 != (_QWORD *)(a1 + 352) )
  {
    do
    {
      result = *(v10 - 4);
      v11 = *(_QWORD *)(result + 16);
      if ( v7 )
        v11 >>= 1;
      if ( v5 == 1 || v5 == 8 || (v12 = &IpWiredMediumSpeedMetric, v5 == 9) )
        v12 = &IpWirelessMediumSpeedMetric;
      v13 = 0LL;
      if ( v11 < v12[1] )
      {
        do
        {
          v13 = (unsigned int)(v13 + 1);
          result = 2LL * (unsigned int)v13;
        }
        while ( v11 < v12[2 * (unsigned int)v13 + 1] );
      }
      v10 = (_QWORD *)*v10;
      ++v2;
      v3 += LODWORD(v12[2 * v13]);
    }
    while ( v10 != v9 );
    if ( v2 )
    {
      result = v3 / v2;
      v6 = v3 / v2;
    }
  }
  *(_DWORD *)(a1 + 400) = v6;
  if ( v8 != v6 )
  {
    IppInvalidateDestinationCache(*(_QWORD *)a1);
    return IppNotifyInterfaceChange(a1, 0, 0, 0, 9);
  }
  return result;
}
