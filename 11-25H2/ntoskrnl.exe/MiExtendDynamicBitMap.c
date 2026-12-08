/*
 * XREFs of MiExtendDynamicBitMap
 * Callers:
 *     MiMarkSystemVaAllocated
 *     MiObtainDynamicVa
 * Callees:
 *     MiSplitBitmapPages
 *     MiSystemVaPreserveGuardPage
 *     RtlClearBitsEx
 */

__int64 __fastcall MiExtendDynamicBitMap(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r12
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r14

  v4 = *(_QWORD *)a2;
  if ( a2 != a1 && v4 != *(_QWORD *)(a1 + 40) )
  {
    return 1LL;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( ((a4 - 6) & 0xFFFFFFFD) != 0 )
  {
    if ( ((a4 - 10) & 0xFFFFFFFD) == 0 )
    {
      v8 -= *(_QWORD *)a1;
    }
  }
  else
  {
    v8 -= *(_QWORD *)(a1 + 40);
  }
  if ( v4 < v8 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    if ( ((a4 - 10) & 0xFFFFFFFD) != 0 )
    {
      v10 = (v4 >> 3) + v9;
    }
    else
    {
      v10 = v9 - 4096;
    }
    v11 = 0x8000LL;
    if ( a3 )
    {
      v11 = a3;
    }
    if ( (unsigned int)MiSplitBitmapPages(8u, v10, v11) )
    {
      v12 = v8 - v4;
      if ( v11 + v4 <= v8 )
      {
        v12 = v11;
      }
      if ( ((a4 - 10) & 0xFFFFFFFD) != 0 )
      {
        v13 = *(_QWORD *)a2;
        *(_QWORD *)a2 += v12;
      }
      else
      {
        *(_QWORD *)a2 += v12;
        v13 = 0LL;
        *(_QWORD *)(a2 + 8) += -8LL * (v12 >> 6);
        if ( !*(_QWORD *)(a1 + 40) )
        {
          *(_QWORD *)(a1 + 48) = (*(_QWORD *)(a1 + 8) >> 21) & 0x7FFFLL;
        }
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 40), v12);
      }
      RtlClearBitsEx((_RTL_BITMAP_EX *)a2, v13, v12);
      if ( *(_QWORD *)a2 == v8 )
      {
        if ( (unsigned int)MiSystemVaPreserveGuardPage(a1, a4) )
        {
          _bittestandset64(*(signed __int64 **)(a2 + 8), v12 + v13 - 1);
        }
      }
      return 1LL;
    }
  }
  return 0LL;
}
