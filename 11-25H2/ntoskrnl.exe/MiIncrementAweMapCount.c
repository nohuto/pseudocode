/*
 * XREFs of MiIncrementAweMapCount
 * Callers:
 *     MiReferenceIncomingPhysicalPages
 * Callees:
 *     MiResolveAwePageConflict
 *     MiValidateAndLockAweMapCountPage
 */

__int64 __fastcall MiIncrementAweMapCount(__int64 a1, unsigned __int64 a2, unsigned __int8 a3, int a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // ebx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  __int128 v19; // [rsp+20h] [rbp-10h] BYREF

  v19 = 0LL;
  while ( 1 )
  {
    if ( !(unsigned int)MiValidateAndLockAweMapCountPage(a1, a2, 1, (__int64)&v19, v19) )
    {
      return 3221225496LL;
    }
    if ( !DWORD2(v19) )
    {
      if ( a4 == 1 )
      {
        if ( (*(_QWORD *)v19 & 0x7FFFFE0000uLL) < 0xE0000 )
        {
          v18 = v19;
          *(_QWORD *)v19 = ((*(_QWORD *)v19 & 0xFFFFFFFFFFFE0000uLL) + 0x20000) ^ (*(_QWORD *)v19 ^ ((*(_QWORD *)v19 & 0xFFFFFFFFFFFE0000uLL) + 0x20000)) & 0xFFFFFF800001FFFFuLL;
          _InterlockedAnd(
            (volatile signed __int32 *)(qword_140E30248 + 4 * ((((v18 - qword_140E30240) >> 3) & 0x3FFFFFuLL) >> 5)),
            ~(1 << (((v18 - qword_140E30240) >> 3) & 0x1F)));
          return 0LL;
        }
        v16 = 1 << ((((__int64)v19 - qword_140E30240) >> 3) & 0x1F);
        v17 = (((__int64)v19 - qword_140E30240) >> 3) & 0x3FFFFF;
      }
      else
      {
        v16 = 1 << ((((__int64)v19 - qword_140E30240) >> 3) & 0x1F);
        v17 = (((__int64)v19 - qword_140E30240) >> 3) & 0x3FFFFF;
      }
      _InterlockedAnd((volatile signed __int32 *)(qword_140E30248 + 4 * (v17 >> 5)), ~v16);
      return 3221225496LL;
    }
    v9 = v19;
    if ( (*(_QWORD *)(v19 + 24) & 0x4000000000000000LL) != 0 && (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      goto LABEL_16;
    }
    v10 = v19;
    if ( (*(_BYTE *)(v19 + 34) & 0x20) == 0 && (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6 == a4 )
    {
      break;
    }
    result = MiResolveAwePageConflict(a1, v19, a4, a3);
    if ( (int)result >= 0 )
    {
      break;
    }
    if ( (_DWORD)result != -1073741267 )
    {
      return result;
    }
  }
  if ( (*(_QWORD *)(v10 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 3221225496LL;
  }
  v9 = v19;
  if ( (*(_QWORD *)(v10 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0x3FFFFFFFFFFFFFFFLL )
  {
LABEL_16:
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 3221225496LL;
  }
  *(_QWORD *)(v19 + 8) = a5;
  v12 = *(_QWORD *)(v9 + 24);
  v13 = v12 + 1;
  v14 = (v12 ^ (v12 + 1)) & 0xC000000000000000uLL;
  v15 = v19;
  *(_QWORD *)(v19 + 24) = v13 ^ v14;
  _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 0LL;
}
