/*
 * XREFs of MiWalkVaCheckCommon
 * Callers:
 *     MiResetAccessBitPte
 *     MiSimpleAgePte
 *     MiUpdateOldPte
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiDemoteCombinedPte
 *     MiTranslateVmToLock
 */

__int64 __fastcall MiWalkVaCheckCommon(__int64 a1, unsigned __int64 a2, _QWORD *a3, int a4, _QWORD *a5)
{
  bool v9; // zf
  unsigned __int64 v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
  {
    goto LABEL_2;
  }
  if ( (a3[3] & 0x3FFFFFFFFFFFFFFFLL) != 1 )
  {
    return 0LL;
  }
  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    v11 = 0LL;
    MiTranslateVmToLock(a1, &v11);
    v9 = *(_QWORD *)v11 == 0LL;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
    || a2 < 0xFFFFF6FB7DBED000uLL
    || a2 > 0xFFFFF6FB7DBEDFFFuLL
    || (v10 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      if ( (((unsigned int)dword_140E2F32C[(unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)) & 1) != 0 )
      {
        return 0LL;
      }
      goto LABEL_2;
    }
    if ( (MI_READ_PTE_LOCK_FREE(a2) & 0x1000000000000000LL) == 0 )
    {
      goto LABEL_2;
    }
    return 0LL;
  }
  v9 = *(_DWORD *)(v10 + 4 * ((a2 >> 3) & 0x1FF)) == 0;
LABEL_17:
  if ( !v9 )
  {
    return 0LL;
  }
LABEL_2:
  if ( (a3[5] & 0x10000000000LL) == 0 && (__int64)a3[1] > 0 )
  {
    if ( (unsigned int)MiDemoteCombinedPte(a1, a2, a3[1] | 0x8000000000000000uLL) )
    {
      *a5 = *(_QWORD *)a2;
    }
  }
  return 1LL;
}
