/*
 * XREFs of ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18018FF54
 * Callers:
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18018FE84 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     ?BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FB064 (-BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x180196F44 (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     pow @ 0x1801FF90C (pow.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  unsigned int result; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax

  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this);
  v3 = *((_DWORD *)this + 224);
  if ( v2 < v3 )
    v3 = v2;
  result = *((_DWORD *)this + 225);
  if ( !result )
  {
    if ( v3 )
    {
      v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 224);
      v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 448);
      pow((double)v6, (double)(int)(v3 - 1));
      v7 = _o_lround();
      return Microsoft::Diagnostics::BackoffConfig::CalculateRandomizedBackoff(this, v5 * v7, v5);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
