/*
 * XREFs of KeFlushCurrentTbOnly
 * Callers:
 *     MiFlushTbList
 *     MiIssueFlushTbEntire
 * Callees:
 *     __security_check_cookie
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpUseExtendedProcessorSetHypercalls
 *     KiFlushCurrentTbOnly
 *     KiIsFlushEntire
 *     KiPrepareFlushCurrentAffinity
 *     memset_0
 */

void __fastcall KeFlushCurrentTbOnly(int a1)
{
  unsigned __int64 v2; // rdi
  char v3; // bl
  _KAFFINITY_EX v4; // [rsp+20h] [rbp-128h] BYREF

  memset_0(&v4, 0, sizeof(v4));
  if ( (HvlEnlightenments & 0x800000) == 0 || (HvlEnlightenments & 2) == 0 && !KiIsFlushEntire(a1) )
  {
    KiFlushCurrentTbOnly(a1);
    return;
  }
  if ( KiKvaShadow )
  {
    v2 = 0LL;
    if ( a1 )
    {
      goto LABEL_11;
    }
LABEL_9:
    v3 = 0;
    goto LABEL_12;
  }
  if ( a1 == 1 )
  {
    v2 = KeGetCurrentThread()->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
    goto LABEL_9;
  }
  v2 = 0LL;
LABEL_11:
  v3 = 1;
LABEL_12:
  KiPrepareFlushCurrentAffinity((__int64)&v4);
  if ( HvlpUseExtendedProcessorSetHypercalls() )
  {
    if ( ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 )
    {
      HvlpSlowFlushAddressSpaceTbEx(v2, (__int64)&v4, v3);
    }
    else
    {
      HvlpFastFlushAddressSpaceTbEx(v2, (__int64)&v4, v3);
    }
  }
  else if ( (HvlEnlightenments & 0x80u) == 0 )
  {
    HvlpSlowFlushAddressSpaceTb(v2, (__int64)&v4, v3);
  }
  else
  {
    HvlpFastFlushAddressSpaceTb(v2, &v4, v3);
  }
}
