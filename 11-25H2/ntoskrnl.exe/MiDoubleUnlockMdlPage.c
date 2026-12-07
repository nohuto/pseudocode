/*
 * XREFs of MiDoubleUnlockMdlPage
 * Callers:
 *     MiDecommitFreePagesTail
 *     MiMapLockedPagesInUserSpace
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiLockPageInline
 *     MiRemoveLockedPageChargeAndDecRef
 */

__int64 __fastcall MiDoubleUnlockMdlPage(__int64 a1, int a2)
{
  volatile signed __int32 *v2; // rbx
  unsigned __int8 v4; // di
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 result; // rax

  v2 = (volatile signed __int32 *)(a1 + 24);
  if ( a2 )
  {
    v4 = 17;
    v5 = 0;
    while ( _interlockedbittestandset64(v2, 0x3FuLL) )
    {
      do
      {
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v2 < 0 );
    }
  }
  else
  {
    v4 = MiLockPageInline(a1);
  }
  MiRemoveLockedPageChargeAndDecRef(a1);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)v2, 0x7FFFFFFFFFFFFFFFuLL);
  if ( v4 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = v4;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    result = v4;
    __writecr8(v4);
  }
  return result;
}
