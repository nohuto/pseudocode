/*
 * XREFs of MiRebaseDynamicRelocationRegions
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     KeFlushEntireTb
 *     MiApplyDynamicRelocations
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiPrepareScpFixupsForNtAndHal
 */

int __fastcall MiRebaseDynamicRelocationRegions(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rbp
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // r12
  unsigned __int64 v7; // rax
  _QWORD *v8; // rsi
  __int64 v9; // rbx
  int v10; // esi
  unsigned __int64 v11; // rbx
  unsigned __int64 i; // r13
  int result; // eax

  v2 = a1;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0xFFFFF68000000000uLL;
  v5 = qword_140E38CE8;
  v6 = qword_140E38C28[0];
  if ( (MiFlags & 0x4000) != 0 || qword_140E38CE8 != 0xFFFFF68000000000uLL )
  {
    v7 = ((unsigned __int64)qword_140E38CE8 >> 39) & 0x1FF;
    v8 = (_QWORD *)(8 * v7 - 0x90482413000LL);
    if ( 8 * v7 != 3944 )
    {
      v9 = MEMORY[0xFFFFF6FB7DBEDF68];
      if ( _bittest64(&MiFlags, 0x24u)
        && (MEMORY[0xFFFFF6FB7DBEDF68] & 0x20) == 0
        && (unsigned __int64)v8 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v8, MEMORY[0xFFFFF6FB7DBEDF68], 128);
      }
      *v8 = v9;
      if ( (MiFlags & 0x100000) == 0 )
      {
        MEMORY[0xFFFFF6FB7DBEDF68] = CLFS_LSN_NULL_EXT;
      }
      LOBYTE(a2) = 1;
      KeFlushEntireTb(0LL, a2);
    }
    v10 = 0;
    v11 = v5;
    for ( i = 39LL; ; i -= 9LL )
    {
      MiApplyDynamicRelocations(*(char **)(v3 + 48), *(unsigned int *)(v3 + 64), v4, v11);
      if ( i >= 0xC )
      {
        MiApplyDynamicRelocations(
          *(char **)(v3 + 48),
          *(unsigned int *)(v3 + 64),
          v4 + (1LL << i) - 1,
          v11 + (1LL << i) - 1);
      }
      if ( (unsigned int)++v10 > 4 )
      {
        break;
      }
      v4 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v11 = v5 + ((v11 >> 9) & 0x7FFFFFFFF8LL);
    }
    v2 = a1;
  }
  if ( (MiFlags & 0x4000) != 0 || v6 != 0xFFFFDE0000000000uLL )
  {
    MiApplyDynamicRelocations(*(char **)(v3 + 48), *(unsigned int *)(v3 + 64), 0xFFFFDE0000000000uLL, v6);
  }
  result = MiPrepareScpFixupsForNtAndHal(v2);
  MmPteBase = v5;
  qword_140E013C0 = v5;
  return result;
}
