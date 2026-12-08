/*
 * XREFs of MiMakeFaultPfnActive
 * Callers:
 *     MiHardFaultPageRelease
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiCaptureDirtyBitToPfn
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiIsPteInStore
 *     MiMakeProtoReadOnly
 *     MiMakeTransitionPteValid
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

char __fastcall MiMakeFaultPfnActive(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 *v8; // rsi
  ULONG_PTR v9; // rbx
  int v10; // ebp
  __int64 v11; // r10
  ULONG_PTR *v12; // rbx
  int v14; // [rsp+50h] [rbp+8h]
  ULONG_PTR TransitionPteValid; // [rsp+50h] [rbp+8h]

  v2 = *a1;
  MiAddLockedPageCharge(a2, 3);
  *(_QWORD *)(a2 + 24) = (*(_QWORD *)(a2 + 24) + 1LL) ^ (*(_QWORD *)(a2 + 24) ^ (*(_QWORD *)(a2 + 24) + 1LL)) & 0xC000000000000000uLL;
  v14 = *(_DWORD *)(a2 + 32);
  BYTE2(v14) = BYTE2(v14) & 0xF8 | 6;
  *(_DWORD *)(a2 + 32) = v14;
  MiRemoveLockedPageChargeAndDecRef(a2);
  if ( (*(_DWORD *)(a2 + 16) & 0x400LL) == 0 )
  {
    v5 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
    if ( MiIsPteInStore(v5, *(_QWORD *)(a2 + 16)) )
    {
      v6 = MiCaptureDirtyBitToPfn(a2);
      if ( v6 )
      {
        MiReleasePageFileInfo(v5, v6, 1);
      }
    }
  }
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 < 0 )
  {
    v8 = *(unsigned __int64 **)(v2 + 232);
    if ( (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v8) >> 5) & 0x1F) == 0x18 )
    {
      MiMakeProtoReadOnly(v8, a2);
    }
    TransitionPteValid = MiMakeTransitionPteValid((unsigned __int64)v8);
    v9 = TransitionPteValid;
    v10 = 0;
    LODWORD(v7) = MiPteInShadowRange((unsigned __int64)v8);
    if ( (_DWORD)v7 )
    {
      LODWORD(v7) = MiSanitizeShadowPxe();
      v9 = TransitionPteValid;
      v10 = v7;
    }
    v11 = 0x1000000000LL;
    if ( (MiFlags & 0x1000000000LL) != 0 && (v9 & 0x20) == 0 )
    {
      LOBYTE(v7) = 0;
      if ( (unsigned __int64)v8 >= 0xFFFFF6C000000000uLL )
      {
        LOBYTE(v7) = MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v8, v9, 128);
        v11 = 0x1000000000LL;
      }
    }
    *v8 = v9;
    if ( v10 )
    {
      LOBYTE(v7) = MiWritePteShadow((__int64)v8);
    }
    v12 = (ULONG_PTR *)a1[6];
    if ( v12 )
    {
      if ( (v11 & MiFlags) != 0 && (TransitionPteValid & 0x20) == 0 )
      {
        LOBYTE(v7) = 0;
        if ( (unsigned __int64)v12 >= 0xFFFFF6C000000000uLL )
        {
          LOBYTE(v7) = MiCheckLinearProtectedPteAccessedBit(a1[6], TransitionPteValid, 128);
        }
      }
      *v12 = TransitionPteValid;
    }
  }
  return v7;
}
