/*
 * XREFs of MiMarkMdlComplete
 * Callers:
 *     MiReplaceRotateWithDemandZero
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLocateLockedVadEvent
 *     MiSetPfnModified
 */

LONG __fastcall MiMarkMdlComplete(__int64 a1, __int64 a2)
{
  unsigned __int64 LockedVadEvent; // rax
  __int64 v3; // r8
  _QWORD *v4; // r12
  unsigned __int64 v5; // r14
  __int64 v6; // rbp
  unsigned __int8 CurrentIrql; // di
  unsigned int v8; // r15d
  unsigned int v9; // esi
  unsigned __int64 v10; // r13
  __int64 v11; // rbx
  int v12; // edx
  LONG result; // eax
  unsigned __int8 v14; // cl
  int v15; // [rsp+60h] [rbp+8h]

  LockedVadEvent = MiLocateLockedVadEvent(a2, 8, a1);
  v4 = (_QWORD *)(v3 + 48);
  v5 = (unsigned __int64)*(unsigned int *)(v3 + 40) >> 12;
  v6 = *(_QWORD *)(LockedVadEvent + 8);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v8 = 0;
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( v5 )
  {
    v9 = 1;
    do
    {
      v10 = v9;
      v11 = 48LL * *v4 - 0x220000000000LL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v8 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v8);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      MiSetPfnModified(v11, 1);
      v15 = *(_DWORD *)(v11 + 32);
      BYTE2(v15) &= ~0x20u;
      v8 = 0;
      *(_DWORD *)(v11 + 32) = v15;
      *(_QWORD *)v11 = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v9 & 0x3F) == 0 && v9 != v5 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v14 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v12) = 2;
          KiRaiseIrqlProcessIrqlFlags(v14, v12);
        }
      }
      ++v4;
      ++v9;
    }
    while ( v10 < v5 );
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  *(_DWORD *)(v6 + 80) = -1073741670;
  *(_QWORD *)(v6 + 88) = 0LL;
  result = *(_DWORD *)(v6 + 176);
  if ( result > 1 )
  {
    return KeSetEvent((PRKEVENT)(v6 + 56), 0, 0);
  }
  return result;
}
