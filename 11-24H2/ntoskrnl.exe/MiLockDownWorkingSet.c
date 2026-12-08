/*
 * XREFs of MiLockDownWorkingSet
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAddLockedPageCharge
 *     MiLockWorkingSetExclusive
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiLockDownWorkingSet(_KPROCESS *a1, int a2)
{
  _MMSUPPORT_FULL *p_Blink; // rbp
  unsigned __int8 v4; // r14
  __int64 v5; // rbx
  unsigned int v6; // edi
  _OWORD v8[3]; // [rsp+20h] [rbp-58h] BYREF

  p_Blink = (_MMSUPPORT_FULL *)&a1[2].ReadyListHead.Blink;
  memset(v8, 0, sizeof(v8));
  KiStackAttachProcess(a1, 0, (__int64)v8);
  v4 = MiLockWorkingSetExclusive(p_Blink);
  v5 = 48 * ((MEMORY[0xFFFFF6FB7DBEDF68] >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  if ( a2 )
  {
    MiAddLockedPageCharge(v5, 1);
  }
  else
  {
    MiRemoveLockedPageChargeAndDecRef(v5);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockWorkingSetExclusive(p_Blink, v4);
  return KiUnstackDetachProcess((__int64)v8, 0);
}
