/*
 * XREFs of MiSplitDirectMapPage
 * Callers:
 *     MiWalkEntireImage
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiAddLockedPageCharge
 *     MiAddPageToHeatList
 *     MiColdPageSizeSupported
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiCopyPfnEntryRaw
 *     MiDereferenceControlAreaPfnList
 *     MiFinalizePageAttribute
 *     MiGetPage
 *     MiInsertPageChainHead
 *     MiLockPageInline
 *     MiMakeDemandZeroPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPteInShadowRange
 *     MiReleaseFreshPageAtDpc
 *     MiSanitizeShadowPxe
 *     MiSetPfnModified
 *     MiUnlockPage
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUpdateTransitionPteFrame
 *     MiWaitForFreePage
 *     MiWritePteShadow
 */

__int64 __fastcall MiSplitDirectMapPage(_DWORD *a1, __int64 a2, ULONG_PTR a3, __int64 a4, __int64 *a5)
{
  unsigned int v7; // ecx
  __int64 v8; // rdi
  unsigned __int32 v9; // edx
  unsigned int v10; // ebx
  __int64 i; // rsi
  __int64 Page; // rax
  ULONG_PTR v13; // r14
  __int64 v14; // rsi
  unsigned __int64 v15; // r15
  unsigned int v16; // ecx
  __int64 *v17; // r12
  unsigned __int64 updated; // rbx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ecx
  __int64 *v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-48h]
  __int128 v26; // [rsp+30h] [rbp-38h] BYREF
  __int128 v27; // [rsp+40h] [rbp-28h]
  __int128 v28; // [rsp+50h] [rbp-18h]
  int v29; // [rsp+B0h] [rbp+48h]
  int v30; // [rsp+B0h] [rbp+48h]
  int v31; // [rsp+B8h] [rbp+50h] BYREF
  unsigned __int64 v32; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+60h]

  v33 = a4;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v7 = *(_DWORD *)(a2 + 8);
  v8 = 48 * a3 - 0x220000000000LL;
  v9 = v7 ^ (_InterlockedExchangeAdd(*(volatile signed __int32 **)a2, 1u) % (unsigned int)dword_140E2DD40[HIWORD(v7) & 3]);
  v25 = *(_QWORD *)a1;
  v10 = v7 ^ (unsigned __int8)v9;
  for ( i = *((_QWORD *)qword_140E30108 + (*(_WORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF)); ; MiWaitForFreePage(i, 0) )
  {
    Page = MiGetPage(i, v10, 0);
    v13 = Page;
    if ( Page != -1 )
    {
      break;
    }
  }
  v14 = 48 * Page - 0x220000000000LL;
  v15 = (unsigned __int8)MiLockPageInline(v8);
  if ( (*(_DWORD *)(v8 + 32) & 0x40000000) != 0 || (*(_BYTE *)(v8 + 35) & 0x10) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiReleaseFreshPageAtDpc(v14);
    if ( KiIrqlFlags )
    {
      LOBYTE(v24) = v15;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
    }
    __writecr8(v15);
    return -1LL;
  }
  else
  {
    v31 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v31);
      }
      while ( *(__int64 *)(v14 + 24) < 0 );
    }
    MiFinalizePageAttribute(v14, (unsigned __int8)BYTE2(*(_DWORD *)(v8 + 32)) >> 6, 1LL);
    MiCopyPfnEntryRaw((__int64)&v26, (__int64 *)v8);
    v16 = a1[8];
    *((_QWORD *)&v28 + 1) &= ~0x20000000000000uLL;
    *(_QWORD *)&v27 = MiMakeDemandZeroPte((v16 >> 1) & 0x1F);
    MiCopyPfnEntryEx(v14, (__int64)&v26);
    MiSetPfnModified(v14, 1);
    HIWORD(v29) = HIWORD(*(_DWORD *)(v14 + 32));
    LOWORD(v29) = 0;
    *(_DWORD *)(v14 + 32) = v29;
    MiAddLockedPageCharge(v14, 1);
    MiDereferenceControlAreaPfnList(v25, 0LL, 1LL, 2);
    MiCopyPage(v13, a3, 6u);
    v30 = *(_DWORD *)(v8 + 32);
    BYTE2(v30) = BYTE2(v30) & 0xF8 | 5;
    *(_DWORD *)(v8 + 32) = v30;
    v17 = (__int64 *)(MiMapPageInHyperSpaceWorker(*(_QWORD *)(v8 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL)
                    + 8 * ((*(_QWORD *)(v8 + 8) >> 3) & 0x1FFLL));
    updated = MiUpdateTransitionPteFrame(*v17, v13);
    v32 = updated;
    if ( MiPteInShadowRange((unsigned __int64)v17) )
    {
      v20 = MiSanitizeShadowPxe(v19, (__int64)&v32);
      updated = v32;
    }
    else
    {
      v20 = 0;
    }
    *v17 = updated;
    if ( v20 )
    {
      MiWritePteShadow((__int64)v17, updated);
    }
    MiUnmapPageInHyperSpaceWorker((unsigned __int64)v17, 0x11u, 0x80000000);
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int16)*(_DWORD *)(v8 + 32) == 1 && MiColdPageSizeSupported(1u, 0LL) )
    {
      MiAddPageToHeatList(v33, a3, (unsigned int)(v21 + 2));
    }
    v22 = a5;
    *(_QWORD *)(v8 + 24) |= 0x4000000000000000uLL;
    MiInsertPageChainHead(v22, (__int64 *)v8);
    MiUnlockPage(v8, v15);
    return v13;
  }
}
