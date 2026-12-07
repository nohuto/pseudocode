/*
 * XREFs of MiTradeActivePage
 * Callers:
 *     MiCompleteSecureProcessFault
 *     MiLockCode
 *     MiMakeVaRangePhysicallyContiguous
 *     MiProtectDriverSectionPte
 *     MiReplaceLockedPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiActivePageTradeable
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiClearPfnReuseFields
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiFlushSingleTbEntry
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiTransformValidPteInPlace
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiTradeActivePage(ULONG_PTR a1, unsigned __int64 a2, unsigned __int64 a3, int a4, char a5)
{
  int v5; // r13d
  volatile __int64 *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // r13d
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // edx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rbx
  int v22; // edi
  __int64 v23; // rcx
  int v25; // eax
  int v26; // eax
  unsigned __int64 v27; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR v28; // [rsp+38h] [rbp-30h] BYREF
  int v30; // [rsp+90h] [rbp+28h]
  int v31; // [rsp+90h] [rbp+28h]

  v5 = a4;
  if ( !MiActivePageTradeable(a1, a3, a4, a5) )
  {
    return 0LL;
  }
  v28 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
  v9 = (volatile __int64 *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v10 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v9);
  v11 = v10;
  if ( v5 != 2 )
  {
    v12 = 0;
    v13 = v10 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
    v27 = v13;
    if ( MiPteInShadowRange((unsigned __int64)v9) )
    {
      v25 = MiSanitizeShadowPxe(v14, (__int64)&v27);
      v13 = v27;
      v12 = v25;
    }
    *v9 = v13;
    if ( v12 )
    {
      MiWritePteShadow((__int64)v9, v13);
    }
    v5 = a4;
    v15 = 1;
    v16 = a4;
    goto LABEL_8;
  }
  if ( (v10 & 0x42) != 0 )
  {
    MiWriteValidPteNewProtection((ULONG_PTR)v9, v10 & 0xFFFFFFFFFFFFFFBDuLL);
    v16 = 2;
    v15 = 10;
LABEL_8:
    MiFlushSingleTbEntry(a3, v16, v15);
  }
  v30 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6;
  v17 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v17 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v17);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  v18 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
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
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  MiFinalizePageAttribute(a2, v30, 1LL);
  MiCopyPfnEntryEx(a2, a1);
  MiCopyPage(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4), v28, 6u);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *(_BYTE *)(a1 + 35) &= ~8u;
  v31 = *(_DWORD *)(a1 + 32);
  BYTE2(v31) = BYTE2(v31) & 0xF8 | 5;
  *(_DWORD *)(a1 + 32) = v31;
  MiClearPfnReuseFields(a1);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), v19);
  v20 = 0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  v21 = v20 ^ (v11 ^ v20) & 0xFFF0000000000FFFuLL;
  if ( v5 == 2 )
  {
    MiTransformValidPteInPlace(v9, (unsigned __int64)v9, v20 ^ (v11 ^ v20) & 0xFFF0000000000FFFuLL, 64, 0);
  }
  else
  {
    v28 = v20 ^ (v11 ^ v20) & 0xFFF0000000000FFFuLL;
    v22 = 0;
    if ( MiPteInShadowRange((unsigned __int64)v9) )
    {
      v26 = MiSanitizeShadowPxe(v23, (__int64)&v28);
      v21 = v28;
      v22 = v26;
    }
    if ( _bittest64(&MiFlags, 0x24u) && (v21 & 0x20) == 0 && (unsigned __int64)v9 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v9, v21, 128);
    }
    *v9 = v21;
    if ( v22 )
    {
      MiWritePteShadow((__int64)v9, v21);
    }
    MiFlushSingleTbEntry(a3, v5, 64);
  }
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    MiWriteValidPteNewPage(
      (volatile signed __int64 *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL),
      v20 ^ (*(_QWORD *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL) ^ v20) & 0xFFF0000000000FFFuLL,
      0);
  }
  return 1LL;
}
