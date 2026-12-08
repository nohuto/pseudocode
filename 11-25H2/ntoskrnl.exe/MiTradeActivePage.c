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
  int v14; // r8d
  int v15; // edx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r15
  ULONG_PTR v20; // rbx
  int v21; // edi
  unsigned __int64 v23; // [rsp+38h] [rbp-30h]
  int v25; // [rsp+90h] [rbp+28h]
  int v26; // [rsp+90h] [rbp+28h]

  v5 = a4;
  if ( !MiActivePageTradeable(a1, a3, a4, a5) )
  {
    return 0LL;
  }
  v9 = (volatile __int64 *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v10 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v9);
  v11 = v10;
  if ( v5 != 2 )
  {
    v12 = 0;
    v13 = v10 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
    if ( MiPteInShadowRange((unsigned __int64)v9) )
    {
      v12 = MiSanitizeShadowPxe();
    }
    *v9 = v13;
    if ( v12 )
    {
      MiWritePteShadow((__int64)v9);
    }
    v5 = a4;
    v14 = 1;
    v15 = a4;
    goto LABEL_8;
  }
  if ( (v10 & 0x42) != 0 )
  {
    MiWriteValidPteNewProtection((ULONG_PTR)v9, v10 & 0xFFFFFFFFFFFFFFBDuLL);
    v15 = 2;
    v14 = 10;
LABEL_8:
    MiFlushSingleTbEntry(a3, v15, v14);
  }
  v25 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6;
  v16 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v16 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v16);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  v17 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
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
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  MiFinalizePageAttribute(a2, v25, 1);
  MiCopyPfnEntryEx(a2, a1);
  MiCopyPage(
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4),
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4),
    6);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *(_BYTE *)(a1 + 35) &= ~8u;
  v26 = *(_DWORD *)(a1 + 32);
  BYTE2(v26) = BYTE2(v26) & 0xF8 | 5;
  *(_DWORD *)(a1 + 32) = v26;
  MiClearPfnReuseFields(a1);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), v18);
  v19 = 0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  v20 = v19 ^ (v11 ^ v19) & 0xFFF0000000000FFFuLL;
  if ( v5 == 2 )
  {
    MiTransformValidPteInPlace(v9, (unsigned __int64)v9, v19 ^ (v11 ^ v19) & 0xFFF0000000000FFFuLL, 64, 0);
  }
  else
  {
    v23 = v19 ^ (v11 ^ v19) & 0xFFF0000000000FFFuLL;
    v21 = 0;
    if ( MiPteInShadowRange((unsigned __int64)v9) )
    {
      v20 = v23;
      v21 = MiSanitizeShadowPxe();
    }
    if ( _bittest64(&MiFlags, 0x24u) && (v20 & 0x20) == 0 && (unsigned __int64)v9 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v9, v20, 128);
    }
    *v9 = v20;
    if ( v21 )
    {
      MiWritePteShadow((__int64)v9);
    }
    MiFlushSingleTbEntry(a3, v5, 64);
  }
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    MiWriteValidPteNewPage(
      (volatile signed __int64 *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL),
      v19 ^ (*(_QWORD *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL) ^ v19) & 0xFFF0000000000FFFuLL,
      0);
  }
  return 1LL;
}
