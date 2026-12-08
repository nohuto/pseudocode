/*
 * XREFs of PopPowerAggregatorScreenOffEnterStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopExecutePowerAction
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorScreenOffEnterStateHandler(__int64 a1)
{
  int v1; // ebx
  unsigned __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  int v4; // [rsp+38h] [rbp-28h]
  _DWORD v5[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v6; // [rsp+48h] [rbp-18h]
  __int64 v7; // [rsp+58h] [rbp-8h]

  if ( *(_QWORD *)(a1 + 32) != *(_QWORD *)(a1 + 64) )
  {
    PopPowerAggregatorEnterScreenOff((_OWORD *)a1);
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 88) && *(_BYTE *)(a1 + 72) )
  {
    if ( *(_DWORD *)(a1 + 16) == 1 )
    {
      PopPowerAggregatorEngageModernStandby(a1);
      return 0LL;
    }
    if ( *(_BYTE *)(a1 + 52) )
    {
      return 0LL;
    }
    v1 = *(_DWORD *)(a1 + 44);
    v3 = 0LL;
    v4 = 0;
    if ( v1 == 2 || v1 == 3 || v1 == 4 )
    {
      LODWORD(v3) = 2;
    }
    else if ( v1 == 5 )
    {
      v3 = 0x8000000400000003uLL;
LABEL_16:
      *(_BYTE *)(a1 + 52) = 1;
      v7 = 0LL;
      v6 = 0LL;
      v5[0] = 7;
      v5[1] = 128;
      PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
      PopAcquirePolicyLock();
      PopExecutePowerAction((__int64)v5, 0, (int *)&v3, v1, 1u);
      PopReleasePolicyLock();
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
      return 0LL;
    }
    HIDWORD(v3) = -2147483644;
    goto LABEL_16;
  }
  return 0LL;
}
