/*
 * XREFs of MiFreeDeferredCrcPages
 * Callers:
 *     MiSharePages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDecrementShareCountEx
 */

__int64 __fastcall MiFreeDeferredCrcPages(_QWORD *a1)
{
  unsigned __int8 CurrentIrql; // bp
  __int64 result; // rax
  unsigned __int64 v4; // rbx
  unsigned int v5; // edi
  int v6; // [rsp+30h] [rbp+8h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  while ( 1 )
  {
    a1 = (_QWORD *)*a1;
    if ( !a1 )
    {
      break;
    }
    v4 = a1[2];
    v5 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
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
      while ( *(__int64 *)(v4 + 24) < 0 );
    }
    v6 = *(_DWORD *)(v4 + 32);
    BYTE2(v6) = BYTE2(v6) & 0xF8 | 6;
    *(_DWORD *)(v4 + 32) = v6;
    MiDecrementShareCountEx(v4, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
