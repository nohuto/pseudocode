/*
 * XREFs of ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18018F698
 * Callers:
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18015C8F4 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     ?BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018F614 (-BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x18014C5A0 (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     pow @ 0x18019B31C (pow.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  __int64 result; // rax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax

  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this);
  v3 = *((_DWORD *)this + 176);
  if ( v2 < v3 )
    v3 = v2;
  result = *((unsigned int *)this + 177);
  if ( !(_DWORD)result )
  {
    if ( v3 )
    {
      v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 176);
      v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 352);
      pow((double)v6, (double)(int)(v3 - 1));
      v7 = _o_lround();
      return Microsoft::Diagnostics::BackoffConfig::CalculateRandomizedBackoff(this, v5 * v7, v5);
    }
  }
  return result;
}
