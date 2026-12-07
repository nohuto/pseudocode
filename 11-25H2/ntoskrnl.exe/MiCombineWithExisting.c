/*
 * XREFs of MiCombineWithExisting
 * Callers:
 *     MiConvertPrivateToProto
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MI_WSLE_LOG_ACCESS
 *     MiConfirmCombinePageContents
 *     MiDecrementShareCountEx
 *     MiGetPfnPriority
 *     MiGetWsleContents
 *     MiIdentifyPfn
 *     MiInsertTbFlushEntry
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiMakePrototypePteDirect
 *     MiMapSinglePage
 *     MiRemoveWsle
 *     MiResolveProtoCombine
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiVmAccessLoggingEnabled
 */

__int64 __fastcall MiCombineWithExisting(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int64 *v5; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int64 *v8; // r13
  ULONG_PTR v9; // r12
  __int64 v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  BOOL v14; // ebx
  unsigned int PfnPriority; // eax
  ULONG_PTR v16; // rbx
  __int64 v17; // rcx
  unsigned int v18; // esi
  char WsleContents; // di
  __int64 v20; // r12
  int v21; // esi
  int v22; // edx
  __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  unsigned int v25; // edi
  __int64 v27; // [rsp+30h] [rbp-C8h]
  int v28; // [rsp+30h] [rbp-C8h]
  __int64 *v30; // [rsp+40h] [rbp-B8h]
  unsigned __int64 v31; // [rsp+48h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+50h] [rbp-A8h]
  __int128 v35; // [rsp+68h] [rbp-90h] BYREF
  __int128 v36; // [rsp+78h] [rbp-80h]
  __int128 *v37; // [rsp+90h] [rbp-68h] BYREF
  int v38; // [rsp+98h] [rbp-60h]
  int v39; // [rsp+9Ch] [rbp-5Ch]

  v27 = *(_QWORD *)(a1 + 112);
  v31 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFF000uLL;
  v35 = 0LL;
  v36 = 0LL;
  v5 = (volatile signed __int64 *)(((v31 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v6 = ((unsigned __int64)*v5 >> 12) & 0xFFFFFFFFFFLL;
  v32 = v6;
  v7 = 48 * v6 - 0x220000000000LL;
  v8 = (unsigned __int64 *)(a3 + 32);
  v30 = *(__int64 **)a1;
  v9 = MiLockProtoPoolPage(a3 + 32, 0LL);
  if ( !v9 )
  {
    return 3221225496LL;
  }
  v10 = MiLockLeafPage(v8, 0);
  v11 = v10;
  if ( !v10 )
  {
    MiUnlockProtoPoolPage(v9, 0x11u);
    return 3221225496LL;
  }
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((v10 + 0x220000000000LL) >> 4);
  v13 = *(_QWORD *)(a1 + 96);
  MiMapSinglePage(v13, v6, -1073741808, 0);
  MiMapSinglePage(v13 + 4096, v12, -1073741808, 0);
  v14 = MiConfirmCombinePageContents(a1, v12, *v30);
  *(_QWORD *)(((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)((((v13 + 4096) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  if ( v14 )
  {
    PfnPriority = MiGetPfnPriority(v7);
    MiUpdatePfnPriority(v11, PfnPriority, 0);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v9, 0x11u);
  if ( !v14 )
  {
    return 3221225496LL;
  }
  if ( (unsigned int)MiVmAccessLoggingEnabled(v27) )
  {
    MI_WSLE_LOG_ACCESS(v27, (unsigned __int64)v5);
  }
  v16 = MiMakePrototypePteDirect((__int64)v8) | 0x800;
  v18 = 0;
  WsleContents = MiGetWsleContents(v17, v31);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v18 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v18);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  v20 = v27;
  if ( (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 || (unsigned __int16)*(_DWORD *)(v7 + 32) != 1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 3221225496LL;
  }
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
  {
    v21 = 1;
    MiIdentifyPfn(v32, (__int64 *)&v35);
  }
  else
  {
    v21 = 0;
  }
  v22 = MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED(v5, v16, 66);
  *(_QWORD *)(v7 + 24) |= 0x4000000000000000uLL;
  v28 = *(_DWORD *)(v7 + 32);
  BYTE2(v28) |= 7u;
  *(_DWORD *)(v7 + 32) = v28;
  v23 = *(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a2 + 16) = v7;
  if ( v22 )
  {
    MiInsertTbFlushEntry(a4, v31, 1LL, 0);
    *(_DWORD *)(a4 + 20) |= 1u;
  }
  MiRemoveWsle(v20, v31, WsleContents, 10, 1);
  v24 = 48 * v23 - 0x220000000000LL;
  v25 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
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
    while ( *(__int64 *)(v24 + 24) < 0 );
  }
  MiDecrementShareCountEx(v24, 0LL);
  _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiResolveProtoCombine((unsigned __int64)v5, v20, v8);
  if ( v21 )
  {
    v39 = 0;
    v37 = &v35;
    *((_QWORD *)&v36 + 1) = v8;
    v38 = 32;
    EtwTraceKernelEvent((int)&v37, 1, 0x28000001u, 634, 290462468);
  }
  ++**(_QWORD **)(a1 + 104);
  return 0LL;
}
