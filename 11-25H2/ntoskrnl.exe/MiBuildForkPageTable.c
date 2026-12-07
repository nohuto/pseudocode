/*
 * XREFs of MiBuildForkPageTable
 * Callers:
 *     MiUpdateForkMaps
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAddLockedPageCharge
 *     MiAllocateWsle
 *     MiChangePageAttribute
 *     MiIncreaseUsedPtesInPfn
 *     MiLockWorkingSetOptimal
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeSystemAddressValid
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiSetPfnContainingFrame
 *     MiSetPfnModified
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetOptimal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiBuildForkPageTable(ULONG_PTR a1, __int64 a2, ULONG_PTR a3, ULONG_PTR *a4, __int64 a5, int a6)
{
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 DemandZeroPte; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // r12
  unsigned __int8 CurrentIrql; // si
  unsigned int v14; // r15d
  unsigned int v15; // r15d
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  _QWORD *v19; // rax
  unsigned __int64 v20; // r15
  ULONG_PTR TransitionPte; // rbx
  __int64 result; // rax
  __int64 v23; // rsi
  unsigned __int64 v24; // rdi
  char v25[4]; // [rsp+40h] [rbp-A8h] BYREF
  int v26; // [rsp+44h] [rbp-A4h]
  ULONG_PTR v27; // [rsp+48h] [rbp-A0h]
  __int64 v28; // [rsp+50h] [rbp-98h]
  struct _LIST_ENTRY **p_Blink; // [rsp+58h] [rbp-90h]
  ULONG_PTR *v30; // [rsp+60h] [rbp-88h]
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp-80h]
  _OWORD v32[3]; // [rsp+70h] [rbp-78h] BYREF

  v28 = a2;
  BugCheckParameter1 = a1;
  v30 = a4;
  v27 = a3;
  v7 = 48 * a2 - 0x220000000000LL;
  v8 = 48 * a5 - 0x220000000000LL;
  DemandZeroPte = MiMakeDemandZeroPte(4);
  *(_QWORD *)(v7 + 16) = DemandZeroPte;
  v10 = DemandZeroPte;
  MiSetPfnContainingFrame(v7, v11);
  if ( a6 == 3 )
  {
    p_Blink = 0LL;
    v12 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  else
  {
    p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    v12 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    CurrentIrql = MiLockWorkingSetShared((__int64)p_Blink);
    MiMakeSystemAddressValid(a3, 0, CurrentIrql, 0);
  }
  v14 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v14 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v14);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  MiSetPfnModified(v7, 1);
  if ( (HIWORD(*(_DWORD *)(v7 + 32)) & 0xC0) != 0x40 )
  {
    MiChangePageAttribute(v7, 1, 1LL);
  }
  *(_QWORD *)(v7 + 24) = *(_QWORD *)(v7 + 24) & 0xC000000000000000uLL | 1;
  HIWORD(v26) = HIWORD(*(_DWORD *)(v7 + 32));
  LOWORD(v26) = 1;
  *(_DWORD *)(v7 + 32) = v26;
  *(_QWORD *)(v7 + 8) = v27;
  v26 = *(_DWORD *)(v7 + 32);
  BYTE2(v26) = BYTE2(v26) & 0xF8 | 6;
  *(_DWORD *)(v7 + 32) = v26;
  MiAddLockedPageCharge(v7, 1);
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v15 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v15);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v8 + 24) < 0 );
  }
  v16 = *(_QWORD *)(v8 + 24);
  v17 = v16 + 1;
  v18 = (v16 ^ (v16 + 1)) & 0xC000000000000000uLL;
  v19 = v30;
  *(_QWORD *)(v8 + 24) = v17 ^ v18;
  *v19 = v10;
  if ( a6 == 3 || (MiIncreaseUsedPtesInPfn(v8, 1), a6 != 1) )
  {
    v20 = v27;
    TransitionPte = MiMakeValidPte(v27, v28, -2147483644) | 4;
    if ( a6 == 3 && (MiFlags & 0x600000) != 0 && *(_BYTE *)(BugCheckParameter1 + 352) != 1 )
    {
      *(_QWORD *)((v27 & 0xFFF) + *(_QWORD *)(BugCheckParameter1 + 1288)) = TransitionPte;
      if ( !HIBYTE(word_140E2F004) )
      {
        TransitionPte |= 0x8000000000000000uLL;
      }
    }
  }
  else
  {
    v20 = v27;
    TransitionPte = MiMakeTransitionPte(v28, 4);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a6 == 3 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    MiUnlockPageTable((__int64)p_Blink, v12);
    MiUnlockWorkingSetShared((__int64)p_Blink, CurrentIrql);
    if ( a6 == 1 )
    {
      result = (__int64)v30;
      *v30 = TransitionPte;
      return result;
    }
  }
  v25[0] = 0;
  memset(v32, 0, sizeof(v32));
  v23 = BugCheckParameter1 + 1024;
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v32);
  v24 = MiLockWorkingSetOptimal(BugCheckParameter1 + 1024, v20, (unsigned __int8 *)v25);
  MiAllocateWsle(v23, v20, v7, 0, TransitionPte, 0, 0LL);
  MiUnlockWorkingSetOptimal(v23, v24, v25[0]);
  return KiUnstackDetachProcess((__int64)v32, 0);
}
