/*
 * XREFs of KiSetCacheInformation
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     KeBugCheck
 *     KiSetCacheInformationAmd
 *     KiSetStandardizedCacheInformation
 */

char KiSetCacheInformation()
{
  KPCR *Pcr; // rsi
  struct _KPRCB *CurrentPrcb; // rdi
  struct _KPRCB *v2; // r8
  unsigned int Type; // eax
  unsigned int v9; // r11d
  _CACHE_DESCRIPTOR *Cache; // rbx
  int v11; // r9d
  unsigned __int8 Associativity; // r8

  Pcr = KeGetPcr();
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    LOBYTE(Type) = KiSetCacheInformationAmd();
  }
  else
  {
    if ( (unsigned int)CurrentPrcb->CpuVendor - 2 >= 2 )
    {
      KeBugCheck(0x5Du);
    }
    v2 = KeGetCurrentPrcb();
    _RAX = 0LL;
    __asm { cpuid }
    Type = _RAX - 3;
    v2->CacheCount = 0;
    if ( Type <= 0x7FFFFFFC )
    {
      LOBYTE(Type) = KiSetStandardizedCacheInformation((__int64)v2, 4u);
    }
  }
  v9 = 0;
  Cache = CurrentPrcb->Cache;
  Pcr->SecondLevelCacheSize = 0;
  v11 = 0;
  if ( CurrentPrcb->CacheCount )
  {
    while ( 1 )
    {
      if ( Cache->Level >= 2u )
      {
        Type = Cache->Type;
        if ( Type == 2 || !Type )
        {
          break;
        }
      }
LABEL_20:
      ++Cache;
      if ( ++v11 >= CurrentPrcb->CacheCount )
      {
        return Type;
      }
    }
    Associativity = Cache->Associativity;
    if ( Associativity == 0xFF )
    {
      Associativity = 16;
    }
    else if ( !Associativity )
    {
LABEL_16:
      if ( Cache->LineSize > (unsigned int)KeLargestCacheLine )
      {
        KeLargestCacheLine = Cache->LineSize;
      }
      Type = Cache->Size;
      if ( Type > KiLargestCacheSize )
      {
        KiLargestCacheSize = Cache->Size;
      }
      goto LABEL_20;
    }
    if ( Cache->Size / Associativity > v9 )
    {
      v9 = Cache->Size / Associativity;
      Pcr->SecondLevelCacheSize = Cache->Size;
      Pcr->SecondLevelCacheAssociativity = Associativity;
    }
    goto LABEL_16;
  }
  return Type;
}
