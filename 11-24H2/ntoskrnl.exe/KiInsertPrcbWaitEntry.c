/*
 * XREFs of KiInsertPrcbWaitEntry
 * Callers:
 *     KiCommitThreadWait
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiInsertPrcbWaitEntry(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 result; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx

  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 33744), 0LL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a2 + 33744) );
  }
  result = a2 + 33728;
  v6 = *(_QWORD **)(a2 + 33736);
  v7 = a1 + 27;
  if ( *v6 != a2 + 33728 )
  {
    __fastfail(3u);
  }
  *v7 = result;
  a1[28] = v6;
  *v6 = v7;
  *(_QWORD *)(a2 + 33736) = v7;
  a1[89] = a2;
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 33744), 0LL);
  return result;
}
