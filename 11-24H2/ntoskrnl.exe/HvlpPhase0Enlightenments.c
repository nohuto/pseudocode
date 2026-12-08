/*
 * XREFs of HvlpPhase0Enlightenments
 * Callers:
 *     HvlPhase0Initialize
 *     HvlRestoreEnlightenment
 * Callees:
 *     HvlpAllocateEarlyPages
 *     HvlpGetRegister64
 *     HvlpMapEarlyPages
 *     HvlpSetRegister64
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlpPhase0Enlightenments(__int64 a1)
{
  void *EarlyPages; // rdi
  unsigned __int64 v3; // rbx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  EarlyPages = 0LL;
  if ( (HvlEnlightenments & 0x100) == 0 )
  {
    return 0LL;
  }
  HvlpGetRegister64(589847, &v5);
  v3 = v5 | 1;
  if ( (HvlpFlags & 2) != 0 )
  {
    EarlyPages = (void *)HvlpMapEarlyPages(v5 & 0xFFFFFFFFFFFFF000uLL);
    if ( EarlyPages )
    {
LABEL_5:
      HvlpSetRegister64(589847, v3);
      if ( EarlyPages )
      {
        HvlpReferenceTscPage = EarlyPages;
      }
      return 0LL;
    }
  }
  else
  {
    if ( !a1 )
    {
      v3 = v3 & 0xFFF | MmGetPhysicalAddress(HvlpReferenceTscPage).QuadPart & 0xFFFFFFFFFFFFF000uLL;
      goto LABEL_5;
    }
    EarlyPages = (void *)HvlpAllocateEarlyPages(a1);
    if ( EarlyPages )
    {
      v3 &= 0xFFFu;
      goto LABEL_5;
    }
  }
  return 3221225626LL;
}
