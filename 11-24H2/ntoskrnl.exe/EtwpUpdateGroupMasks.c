/*
 * XREFs of EtwpUpdateGroupMasks
 * Callers:
 *     EtwpUpdateLoggerGroupMasks
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     __security_check_cookie
 *     EtwpUpdateSelectedGroupMasks
 */

__int64 __fastcall EtwpUpdateGroupMasks(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // r9
  __int64 v3; // r10
  _DWORD v5[8]; // [rsp+20h] [rbp-38h] BYREF

  v5[7] = -1;
  v2 = EtwpEnableFlagMap;
  v5[0] = 0x1FFFFFFF;
  v5[1] = 0x3FFFFFFF;
  v5[2] = 1610612735;
  v3 = 8LL;
  v5[3] = 0x7FFFFFFF;
  v5[4] = -1610612737;
  v5[5] = -1073741825;
  v5[6] = -536870913;
  do
  {
    if ( a2 && (*(_DWORD *)v2 & a2[(unsigned __int64)*(unsigned int *)v2 >> 29] & 0x1FFFFFFF) != 0 )
    {
      a2[(unsigned __int64)*((unsigned int *)v2 + 1) >> 29] |= *((_DWORD *)v2 + 1) & 0x1FFFFFFF;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  return EtwpUpdateSelectedGroupMasks(a1, v5, a2, (__int64)v2);
}
