/*
 * XREFs of MiProcessVpabAccessedInfo
 * Callers:
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiUpdateOldWorkingSetPagesTail
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetWsleContents
 */

char __fastcall MiProcessVpabAccessedInfo(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbp
  __int64 v11; // rcx

  v4 = (unsigned int)*a2;
  v5 = a2 + 2;
  v9 = (unsigned __int64)&a2[2 * v4 + 2];
  while ( (unsigned __int64)v5 < v9 )
  {
    v10 = *v5 & 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v4) = MI_READ_PTE_LOCK_FREE(((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( (v4 & 1) != 0 )
    {
      LOBYTE(v4) = (MiGetWsleContents(v11, v10) & 0xF) - 8;
      if ( (unsigned __int8)v4 > 2u && ((v10 >> 9) & 0x7FFFFFFFF8LL) != 0x98000000000LL )
      {
        LODWORD(v4) = guard_dispatch_icall_no_overrides(
                        a1,
                        v5,
                        ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                        v10,
                        a4);
        if ( (_DWORD)v4 )
        {
          break;
        }
      }
    }
    ++v5;
  }
  *a2 = 0;
  return v4;
}
