/*
 * XREFs of MiRelockProtoPoolPage
 * Callers:
 *     MiFinishHardFault
 *     MiIdealClusterPage
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAreChargesNeededToLockPage
 *     MiChargeForLockedPage
 *     MiLockOwnedProtoPage
 *     MiLockPageInline
 */

__int64 __fastcall MiRelockProtoPoolPage(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // edi
  int v5; // [rsp+30h] [rbp+8h]

  v2 = (unsigned int)a2;
  if ( a2 )
  {
    *a2 = MiLockPageInline(a1);
  }
  else
  {
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v2 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v2);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  if ( !(unsigned int)MiAreChargesNeededToLockPage(a1) || (unsigned int)MiChargeForLockedPage(a1, 1) )
  {
    v5 = *(_DWORD *)(a1 + 32);
    LOWORD(v5) = v5 + 1;
    *(_DWORD *)(a1 + 32) = v5;
  }
  MiLockOwnedProtoPage(a1);
  return a1;
}
