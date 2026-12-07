/*
 * XREFs of KiProcessScbTracingList
 * Callers:
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiParkCurrentProcessor
 *     KiSwapThread
 * Callees:
 *     EtwTraceScbRankChange
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KiProcessScbTracingList(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rdi
  _QWORD **v5; // rax
  _QWORD *v6; // rcx
  _QWORD **v7; // rdx

  v2 = *a2;
  if ( *a2 )
  {
    do
    {
      EtwTraceScbRankChange(
        (__int64)v2 - *(unsigned int *)(a1 + 216) - 432,
        *(_DWORD *)(a1 + 36),
        *((_DWORD *)v2 - 77),
        (*(_BYTE *)(v2 - 40) & 2) != 0);
      v2 = (_QWORD *)*v2;
    }
    while ( v2 );
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
    {
      do
      {
        LODWORD(v2) = (_DWORD)v2 + 1;
        if ( ((unsigned int)v2 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait((unsigned int)v2);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 48) );
    }
    v5 = (_QWORD **)*a2;
    if ( *a2 )
    {
      v6 = *v5;
      while ( 1 )
      {
        *v5 = 0LL;
        *((_WORD *)v5 - 160) &= ~0x100u;
        v7 = (_QWORD **)v6;
        *a2 = v6;
        if ( !v6 )
        {
          break;
        }
        v6 = (_QWORD *)*v6;
        v5 = v7;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 48), 0LL);
  }
}
