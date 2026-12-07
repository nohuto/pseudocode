/*
 * XREFs of MiReturnFreeZeroPage
 * Callers:
 *     MiCoalesceFreeSmallPages
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMigratePfn
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseFreshPageLocked
 *     MiStealPage
 * Callees:
 *     MiInsertPageInFreeOrZeroedList
 */

void __fastcall MiReturnFreeZeroPage(__int64 a1, __int16 a2)
{
  ULONG_PTR v4; // r9
  int v5; // ecx
  __int16 v6; // r10
  int v7; // ecx
  unsigned __int64 v8; // rax
  __int16 v9; // r10
  __int16 v10; // dx
  int v11; // [rsp+38h] [rbp+10h]
  int v12; // [rsp+38h] [rbp+10h]
  int v13; // [rsp+38h] [rbp+10h]

  v4 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
  if ( (*(_BYTE *)(a1 + 34) & 7) == 6 )
  {
    v13 = *(_DWORD *)(a1 + 32);
    BYTE2(v13) = BYTE2(v13) & 0xF8 | 5;
    *(_DWORD *)(a1 + 32) = v13;
  }
  v5 = *(_DWORD *)(a1 + 32);
  HIBYTE(v6) = 0;
  LOWORD(v11) = v5;
  HIBYTE(v11) = HIBYTE(v5) & 0xD7;
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  BYTE2(v11) = BYTE2(v5) & 0xC7;
  v7 = 0;
  *(_DWORD *)(a1 + 32) = v11;
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 36) & 0x18000000;
  }
  *(_DWORD *)(a1 + 36) = v7;
  v12 = *(_DWORD *)(a1 + 32);
  HIBYTE(v12) &= ~0x10u;
  *(_DWORD *)(a1 + 32) = v12;
  *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
  HIWORD(v12) = HIWORD(*(_DWORD *)(a1 + 32));
  LOWORD(v12) = 0;
  *(_DWORD *)(a1 + 32) = v12;
  v8 = *(_QWORD *)(a1 + 16);
  LOBYTE(v6) = (v8 & 0x3E0) != 0;
  v9 = v6 + 1;
  if ( qword_140E2DD00 )
  {
    if ( (v8 & 0x10) != 0 )
    {
      v8 &= ~0x10uLL;
    }
    else
    {
      v8 &= ~qword_140E2DD00;
    }
  }
  v10 = v9 | 0x400;
  if ( HIDWORD(v8) != 4294967293 )
  {
    v10 = v9;
  }
  MiInsertPageInFreeOrZeroedList(v4, a2 | v10);
}
