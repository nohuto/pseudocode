/*
 * XREFs of MiCopyFileOnlyGlobalSubsectionPage
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAdvanceFaultList
 *     MiCopyPage
 *     MiFlowThroughInsertNode
 *     MiHandleInPageError
 *     MiInitializeTransitionPfn
 *     MiObtainProtoReference
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiStartingOffset
 *     MiTryLockLeafPage
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockProtoPoolPage
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MiCopyFileOnlyGlobalSubsectionPage(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 *a3,
        __int64 a4,
        ULONG_PTR a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // r15
  unsigned int v11; // ebx
  unsigned __int64 v12; // r14
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // edi
  ULONG_PTR v18; // rbx
  _QWORD *v19; // r13
  __int64 v20; // rax
  ULONG_PTR v21; // r13
  unsigned __int64 v22; // rax
  __int64 v23; // rdi
  unsigned int v25; // ebx
  ULONG_PTR v26[2]; // [rsp+20h] [rbp-10h] BYREF
  int v27; // [rsp+70h] [rbp+40h]
  int v28; // [rsp+70h] [rbp+40h]
  int v29; // [rsp+70h] [rbp+40h]
  ULONG_PTR v31; // [rsp+80h] [rbp+50h] BYREF

  v31 = 0LL;
  v26[0] = 0LL;
  v10 = 48 * a5 - 0x220000000000LL;
  v11 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v10 + 24) < 0 );
  }
  v12 = *a3;
  if ( (*a3 & 0x400) != 0 )
  {
    v13 = -1LL;
  }
  else
  {
    if ( qword_140E2DD00 )
    {
      if ( (v12 & 0x10) != 0 )
      {
        v12 &= ~0x10uLL;
      }
      else
      {
        v12 &= ~qword_140E2DD00;
      }
    }
    v13 = (v12 >> 12) & 0xFFFFFFFFFFLL;
  }
  MiInitializeTransitionPfn(a5, (__int64 *)a3, v13);
  v27 = *(_DWORD *)(v10 + 32);
  BYTE2(v27) = BYTE2(v27) & 0xF8 | 2;
  *(_DWORD *)(v10 + 32) = v27;
  HIWORD(v27) = HIWORD(*(_DWORD *)(v10 + 32));
  LOWORD(v27) = 1;
  *(_DWORD *)(v10 + 32) = v27;
  v28 = *(_DWORD *)(v10 + 32);
  BYTE2(v28) |= 0x20u;
  *(_DWORD *)(v10 + 32) = v28;
  *(_QWORD *)v10 = (a1 + 32) & -(__int64)(a1 != 0);
  v29 = *(_DWORD *)(v10 + 32);
  HIBYTE(v29) ^= (HIBYTE(v29) ^ (*(_DWORD *)(a1 + 192) >> 11)) & 7;
  *(_DWORD *)(v10 + 32) = v29;
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v14 = *a2;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*a2 + 72LL));
  ++*(_QWORD *)(v14 + 32);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v14 + 72));
  v15 = a2[1] + 8LL * (unsigned int)(((__int64)a3 - *(_QWORD *)(a7 + 72)) >> 3);
  if ( (((unsigned __int64)a3 ^ v15) & 0xFFFFFFFFF000LL) != 0 )
  {
    v16 = MiTryLockProtoPoolPageAtDpc((__int64 *)v15, 0xFFFFFFFFF000LL, (__int64 *)v26, &v31);
  }
  else
  {
    v16 = MiTryLockLeafPage((__int64 *)v15, 0LL, &v31);
  }
  v17 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v31 + 32) & 0x40000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v26[0] )
    {
      MiUnlockProtoPoolPage(v26[0], 0x11u);
    }
    v17 = -1073740023;
LABEL_35:
    v25 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v25 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v25);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    MiHandleInPageError(v10);
    MiRemoveLockedPageChargeAndDecRef(v10);
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return v17;
  }
  v18 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v31 + 0x220000000000LL) >> 4);
  if ( (a4 & 1) != 0 )
  {
    v19 = (_QWORD *)(a4 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( *(_BYTE *)v19 == 1 )
    {
      MiAdvanceFaultList(v19);
      *(_DWORD *)(a1 + 192) |= 0x20u;
    }
  }
  *(_QWORD *)(a1 + 168) = *a3;
  *(_QWORD *)(a1 + 232) = a3;
  if ( (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) < 2 )
  {
    *(_DWORD *)(a1 + 192) |= 0x200u;
  }
  v20 = a7;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 316) = 0;
  v21 = a5;
  *(_DWORD *)(a1 + 280) = 4325432;
  *(_DWORD *)(a1 + 312) = 4096;
  *(_QWORD *)(a1 + 320) = v21;
  v22 = MiStartingOffset((__int64)a2, (unsigned __int64)a3, *(_DWORD *)(v20 + 64));
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = a2;
  v23 = a6;
  *(_QWORD *)(a1 + 248) = v10;
  *(_QWORD *)(a1 + 96) = v22;
  *(_QWORD *)(a1 + 240) = a3;
  *(_DWORD *)(a1 + 184) = 4096;
  MiObtainProtoReference(v23, 1);
  *(_QWORD *)(a1 + 160) = v23;
  MiCopyPage(v21, v18, 0x44u);
  if ( v13 != -1 )
  {
    MiFlowThroughInsertNode(a1, (_QWORD *)(48 * v13 - 0x220000000000LL));
  }
  _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v26[0] )
  {
    MiUnlockProtoPoolPage(v26[0], 0x11u);
  }
  MiUnlockProtoPoolPage(v23, 0x11u);
  __incgsdword(0x2E98u);
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 4096LL;
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  return 0LL;
}
