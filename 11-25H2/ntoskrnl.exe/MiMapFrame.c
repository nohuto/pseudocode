/*
 * XREFs of MiMapFrame
 * Callers:
 *     MiMakePageAvoidRead
 *     MiMapSystemCachePage
 *     MmCopyToCachedPage
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiUserPdeOrAbove
 */

__int64 __fastcall MiMapFrame(ULONG_PTR BugCheckParameter2, unsigned __int64 a2)
{
  __int64 v3; // rbx
  int v4; // ecx
  unsigned __int64 v5; // rbx
  signed __int64 v6; // rsi
  __int64 v7; // rax
  ULONG_PTR v8; // rbx
  __int64 v10; // rax

  if ( a2 > qword_140E2DE60 )
  {
    v3 = 4LL;
  }
  else
  {
    v3 = 4LL;
    if ( ((*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v4 = (unsigned __int8)BYTE2(*(_DWORD *)(48 * a2 - 0x21FFFFFFFFE0LL)) >> 6;
      if ( !v4 || v4 == 3 )
      {
        v3 = 12LL;
      }
      else if ( v4 == 2 )
      {
        v3 = 28LL;
      }
    }
  }
  v5 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v3] & 0xFFF0000000000E7FuLL | 0x21;
  if ( BugCheckParameter2 < 0xFFFFF68000000000uLL || BugCheckParameter2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v7 = v5;
    v6 = BugCheckParameter2 << 25;
  }
  else
  {
    if ( BugCheckParameter2 >= 0xFFFFF6FB40000000uLL && BugCheckParameter2 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v10 = v5 & 0x7FFFFFFFFFFFFFFFLL;
      v5 |= 0x8000000000000000uLL;
      if ( BugCheckParameter2 != 0xFFFFF6FB7DBEDF68uLL )
      {
        v5 = v10;
      }
      if ( (unsigned int)MiUserPdeOrAbove(BugCheckParameter2) )
      {
        v5 |= 4uLL;
      }
    }
    v6 = BugCheckParameter2 << 25;
    v7 = v5 | 4;
    if ( (unsigned __int64)((__int64)(BugCheckParameter2 << 25) >> 16) > 0x7FFFFFFEFFFFLL )
    {
      v7 = v5;
    }
  }
  v8 = (((unsigned __int64)(unsigned __int8)word_140E2F004 << 8) ^ ((v7 | 0x42) ^ ((unsigned __int64)(unsigned __int8)word_140E2F004 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( _bittest64(&MiFlags, 0x24u) && (v7 & 0x20) == 0 && BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
  {
    MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v8, 128);
  }
  *(_QWORD *)BugCheckParameter2 = v8;
  return v6 >> 16;
}
