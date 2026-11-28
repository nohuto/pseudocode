/*
 * XREFs of ?_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AEAAHXZ @ 0x180253338
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18024D834 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CTimeZoneInformationCache_InitOnDemand::_EnsureCache(CTimeZoneInformationCache_InitOnDemand *this)
{
  unsigned int v1; // ebx
  bool v2; // zf
  _QWORD *v3; // rax
  _QWORD *v4; // rdi

  v1 = 0;
  v2 = g_tziCache == 0LL;
  if ( !g_tziCache )
  {
    v3 = operator new(0xC18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0xC00uLL);
      v4[384] = 0LL;
      v4[385] = 0LL;
      v4[386] = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, (signed __int64)v4, 0LL) )
      operator delete(v4, (const struct std::nothrow_t *)0xC18);
    v2 = g_tziCache == 0LL;
  }
  LOBYTE(v1) = !v2;
  return v1;
}
