/*
 * XREFs of MiWaitForCollidedFaultComplete
 * Callers:
 *     MiFlushWaitForReadInProgress
 *     MiHandleCollidedFault
 *     MiTranslatePageForCopy
 *     MiWalkEntireImage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiFreeInPageSupportBlock
 *     MiImagePageOk
 *     MiIsFaultPteIntact
 *     MiLockPageInline
 *     MiReleaseFaultState
 *     MiRelockFaultState
 *     MiRelockProtoPoolPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPage
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiWaitForCollidedFaultComplete(
        unsigned __int64 *a1,
        __int64 a2,
        ULONG_PTR a3,
        unsigned __int8 a4,
        _DWORD *a5)
{
  __int64 v8; // rax
  __int64 v9; // r13
  _KLOCK_ENTRY *v10; // rbp
  _DWORD *v11; // r15
  unsigned __int8 v12; // r14
  unsigned __int64 *v13; // rsi
  __int64 v14; // rcx
  unsigned __int64 *v15; // r12
  char v16; // bp
  unsigned __int8 *v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // r8
  __int64 *v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned __int64 v25; // [rsp+30h] [rbp-58h]
  __int64 v27; // [rsp+98h] [rbp+10h]
  __int64 v28; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int8 v29; // [rsp+A8h] [rbp+20h] BYREF

  v29 = a4;
  v25 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  v8 = MI_READ_PTE_LOCK_FREE(v25);
  v9 = *(_QWORD *)a2;
  v10 = 0LL;
  v11 = a5;
  v28 = v8;
  if ( *a5 )
  {
    goto LABEL_54;
  }
  if ( !(unsigned int)MiAddLockedPageCharge(a2, 2) )
  {
    *v11 = 1;
  }
  if ( *v11 )
  {
    goto LABEL_54;
  }
  if ( a3 && (unsigned __int16)*(_DWORD *)(a3 + 32) >= 0x7FFFu )
  {
    *v11 = 1;
    MiRemoveLockedPageChargeAndDecRef(a2);
  }
  if ( *v11 )
  {
LABEL_54:
    if ( a3 )
    {
      LODWORD(a5) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&a5);
        }
        while ( *(__int64 *)(a3 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(a3);
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v9 + 144), 1u);
  if ( a3 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v12 = v29;
    MiUnlockProtoPoolPage(a3, v29);
  }
  else
  {
    v12 = v29;
    MiUnlockPage(a2, v29);
  }
  v13 = a1 + 7;
  v27 = 0LL;
  if ( *v13 )
  {
    v27 = MiReleaseFaultState((__int64)v13, 0x11u, 0LL);
  }
  v14 = *(_QWORD *)(v9 + 184);
  if ( v14 )
  {
    v21 = KeAbPreAcquire(v14, 0LL);
    v10 = (_KLOCK_ENTRY *)v21;
    v15 = v13;
    if ( v21 )
    {
      KeAbPreWait((char *)v21, v22);
      v15 = a1 + 7;
    }
  }
  else
  {
    v15 = v13;
  }
  KeWaitForSingleObject((PVOID)(v9 + 24), WrPageIn, 0, 0, 0LL);
  if ( v10 )
  {
    KeAbPreAcquire(*(_QWORD *)(v9 + 184), v10);
    KeAbPostReleaseEx(*(_QWORD *)(v9 + 184), (ULONG_PTR)v10);
  }
  MiFreeInPageSupportBlock((PSLIST_ENTRY)(v9 - 32));
  if ( *v15 )
  {
    v16 = 1;
    MiRelockFaultState((__int64)v13, v27);
  }
  else
  {
    v16 = 0;
  }
  if ( *v11 )
  {
    return 3221226548LL;
  }
  if ( a3 )
  {
    v18 = &v29;
    if ( v16 )
    {
      v18 = 0LL;
    }
    MiRelockProtoPoolPage(a3, v18);
    v19 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v19 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v19);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a2 + 24) < 0 );
    }
  }
  else if ( v12 == 2 )
  {
    v23 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v23 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v23);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a2 + 24) < 0 );
    }
  }
  else
  {
    MiLockPageInline(a2);
  }
  if ( (*(_QWORD *)(a2 + 24) & 0x4000000000000000LL) != 0 )
  {
    v24 = (*(_BYTE *)(a2 + 35) & 0x10) != 0 ? 0xFFFFFBE3 : 0;
    MiRemoveLockedPageChargeAndDecRef(a2);
    return v24 - 1073740748;
  }
  else
  {
    if ( !(unsigned int)MiIsFaultPteIntact((__int64)a1, *a1, v25, &v28) || !MiImagePageOk(*a1, a2, v20, 0LL) )
    {
      MiRemoveLockedPageChargeAndDecRef(a2);
      return 3221226548LL;
    }
    return 0LL;
  }
}
