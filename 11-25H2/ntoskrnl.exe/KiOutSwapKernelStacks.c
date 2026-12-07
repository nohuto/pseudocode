/*
 * XREFs of KiOutSwapKernelStacks
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeQueryActiveProcessorCountEx
 *     KeSwappablePageDereference
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDecrementProcessStackCount
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWaitForContextSwap
 *     MmOutPageKernelStack
 */

void KiOutSwapKernelStacks()
{
  __int64 v0; // rsi
  unsigned int v1; // r14d
  __int64 v2; // rbx
  unsigned __int8 CurrentIrql; // bp
  unsigned int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // r8
  _QWORD *v11; // r14
  __int64 *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rcx
  _QWORD *v15; // r8
  _OWORD v16[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h]

  memset(v16, 0, sizeof(v16));
  v0 = 0LL;
  v1 = SharedUserData.TickCount.LowPart - KiStackProtectTime;
  v17 = 0LL;
  v2 = *((_QWORD *)&KiProcessorBlock + (unsigned int)KiLastProcessor);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 33744), 0LL) )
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
    while ( *(_QWORD *)(v2 + 33744) );
  }
  v5 = *(_QWORD **)(v2 + 33728);
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == (_QWORD *)(v2 + 33728) )
    {
      break;
    }
    if ( (unsigned int)v0 >= 5 )
    {
      break;
    }
    v7 = (__int64)(v5 - 27);
    v5 = (_QWORD *)*v5;
    if ( v1 < *(_DWORD *)(v7 + 436) )
    {
      break;
    }
    if ( *(char *)(v7 + 195) >= 25 )
    {
      v15 = (_QWORD *)v6[1];
      if ( (_QWORD *)v5[1] != v6 || (_QWORD *)*v15 != v6 )
      {
        goto LABEL_14;
      }
      *v15 = v5;
      v5[1] = v15;
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v7 + 120), 0x11u);
      v8 = v7;
      if ( _interlockedbittestandset((volatile signed __int32 *)(v7 + 120), 0x14u) )
      {
        v8 = v7 | 1;
      }
      *((_QWORD *)v16 + v0) = v8;
      v0 = (unsigned int)(v0 + 1);
      v9 = *v6;
      v10 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v10 != v6 )
      {
LABEL_14:
        __fastfail(3u);
      }
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
    }
    *(_QWORD *)(v7 + 712) = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 33744), 0LL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  ++KiLastProcessor;
  if ( KiLastProcessor == KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    KiLastProcessor = 0;
  }
  if ( (_DWORD)v0 )
  {
    v11 = (_QWORD *)v16 + v0;
    do
    {
      --v11;
      LODWORD(v0) = v0 - 1;
      v12 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFEuLL);
      v13 = *v11 & 1LL;
      if ( !v13 )
      {
        v12 = (__int64 *)*v11;
      }
      KiWaitForContextSwap((__int64)v12);
      if ( (unsigned int)v13 != 1 )
      {
        KiDecrementProcessStackCount(v12[23]);
      }
      MmOutPageKernelStack((__int64)v12);
      v14 = v12[141];
      v12[100] = 0LL;
      if ( v14 )
      {
        KeSwappablePageDereference(v14);
      }
    }
    while ( (_DWORD)v0 );
  }
}
