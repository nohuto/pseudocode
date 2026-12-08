/*
 * XREFs of MiCombineWithStandbyExisting
 * Callers:
 *     MiConvertStandbyToProto
 * Callees:
 *     MiConfirmCombinePageContents
 *     MiDiscardTransitionPteEx
 *     MiGetPfnPriority
 *     MiLockAndDecrementShareCount
 *     MiLockProtoPoolPage
 *     MiMakePrototypePteDirect
 *     MiMapSinglePage
 *     MiPfnReferenceCountIsZero
 *     MiRecheckCombineVm
 *     MiStandbyPageStillCombineCandidate
 *     MiTryLockLeafPage
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiWriteRepurposedTransitionPte
 */

__int64 __fastcall MiCombineWithStandbyExisting(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  ULONG_PTR v6; // rbp
  unsigned __int64 *v7; // rdi
  __int64 *v8; // r14
  __int64 v9; // rbx
  ULONG_PTR v10; // rax
  ULONG_PTR v11; // r15
  __int64 result; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  BOOL v16; // eax
  unsigned int v17; // ebx
  unsigned int PfnPriority; // eax
  ULONG_PTR v19; // rbx
  __int64 PrototypePteDirect; // rax
  __int64 v21; // rbx
  __int64 v22; // [rsp+20h] [rbp-58h]
  int v23; // [rsp+80h] [rbp+8h]
  ULONG_PTR v24; // [rsp+88h] [rbp+10h] BYREF
  __int64 v25; // [rsp+90h] [rbp+18h]
  _QWORD *v26; // [rsp+98h] [rbp+20h]

  v24 = 0LL;
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(a1 + 112);
  v26 = *(_QWORD **)a1;
  v23 = *(_DWORD *)(a1 + 140);
  v6 = *(_QWORD *)(a1 + 64);
  v7 = (unsigned __int64 *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v8 = (__int64 *)(a3 + 32);
  v22 = a3 + 32;
  v9 = *(_QWORD *)(a3 + 48) & 0x1FLL;
  v25 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v5 + 174));
  v10 = MiLockProtoPoolPage(a3 + 32, 0LL);
  v11 = v10;
  if ( !v10 )
  {
    return 3221225557LL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
  {
    MiUnlockProtoPoolPage(v10, 0x11u);
    return 3221225557LL;
  }
  v13 = *v7;
  if ( (**(_QWORD **)(a1 + 72) & 1) == 0 || (v13 & 0x400) != 0 || (v13 & 0x800) == 0 )
  {
    goto LABEL_5;
  }
  if ( qword_140E2DE00 )
  {
    if ( (v13 & 0x10) != 0 )
    {
      v13 &= ~0x10uLL;
    }
    else
    {
      v13 &= ~qword_140E2DE00;
    }
  }
  if ( ((v13 >> 12) & 0xFFFFFFFFFFLL) != 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v6 + 0x220000000000LL) >> 4)
    || !MiStandbyPageStillCombineCandidate(v6, v25, (__int64)v7, v9)
    || !(unsigned int)MiRecheckCombineVm(v26, v23, (_QWORD *)v6, (struct _LIST_ENTRY **)v5) )
  {
LABEL_5:
    MiUnlockProtoPoolPage(v11, 0x12u);
LABEL_6:
    result = 3221225496LL;
LABEL_7:
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return result;
  }
  MiTryLockLeafPage(v8, 1, &v24);
  if ( !v24 )
  {
    v17 = -1073741739;
    goto LABEL_23;
  }
  v14 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v24 + 0x220000000000LL) >> 4);
  v15 = *(_QWORD *)(a1 + 96) + 4096LL;
  MiMapSinglePage(v15, v14, -1073741808, 0);
  v16 = MiConfirmCombinePageContents(a1, v14);
  *(_QWORD *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  if ( !v16 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v17 = -1073741800;
LABEL_23:
    MiUnlockProtoPoolPage(v11, 0x12u);
    result = v17;
    goto LABEL_7;
  }
  if ( (MiUnlinkPageFromListEx(v6, 0) & 3) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v11, 0x12u);
    MiDiscardTransitionPteEx(v6, 0LL);
    goto LABEL_6;
  }
  *(_QWORD *)(v6 + 24) &= 0xC000000000000000uLL;
  PfnPriority = MiGetPfnPriority(v6);
  v19 = v24;
  MiUpdatePfnPriority(v24, PfnPriority, 0);
  _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v11, 0x12u);
  PrototypePteDirect = MiMakePrototypePteDirect(v22);
  MiWriteRepurposedTransitionPte(v6, PrototypePteDirect | 0x800);
  *(_QWORD *)(v6 + 24) |= 0x4000000000000000uLL;
  v21 = *(_QWORD *)(v6 + 40);
  MiPfnReferenceCountIsZero(v6, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v6 + 0x220000000000LL) >> 4));
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiLockAndDecrementShareCount(48 * (v21 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
  ++**(_QWORD **)(a1 + 104);
  return 0LL;
}
