/*
 * XREFs of MiComputeCombineHash
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiCombinePte
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCombineCandidate
 *     MiGetUltraMapping
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPerformCombineScan
 *     MiReleaseArbitraryPage
 *     MiSafeLockPage
 *     MiUnlockPage
 */

__int64 __fastcall MiComputeCombineHash(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v3; // r13
  ULONG_PTR *v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  char v10; // r12
  int ProtectionPfnCompatible; // eax
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ebx
  int v19; // [rsp+60h] [rbp+18h]

  v3 = *(_QWORD **)a1;
  v6 = (ULONG_PTR *)((((unsigned __int64)MiGetUltraMapping(a1 + 256, 3, 1LL, a3 != 0 ? 4 : 0) >> 9) & 0x7FFFFFFFF8LL)
                   - 0x98000000000LL);
  v19 = *(_DWORD *)(a1 + 140);
  v7 = 48LL * a2[2];
  v8 = v7 - 0x220000000000LL;
  *(_QWORD *)(a1 + 88) = v6;
  v9 = 0xAAAAAAAAAAAAAAABuLL * (v7 >> 4);
  *(_QWORD *)(a1 + 80) = v8;
  v10 = MiSafeLockPage(v9);
  if ( v10 != 17 )
  {
    if ( !(unsigned int)MiCombineCandidate(v3, v19, (_QWORD *)v8) || (HIWORD(*(_DWORD *)(v8 + 32)) & 0xC0) == 0xC0 )
    {
      MiUnlockPage(v8, v10);
    }
    else
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(1, v8);
      ValidPte = MiMakeValidPte((unsigned __int64)v6, v9, ProtectionPfnCompatible | 0x20000000u);
      *(_QWORD *)(a1 + 72) = v6;
      v13 = ValidPte;
      *(_QWORD *)(a1 + 64) = v8;
      if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v6 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v6, ValidPte, 128);
      }
      *v6 = v13;
      MiUnlockPage(v8, v10);
      v16 = *(unsigned __int8 *)(v8 + 34);
      v15 = *(_QWORD *)(a1 + 104);
      LOBYTE(v16) = v16 & 7;
      if ( (_BYTE)v16 == 6 )
      {
        ++*(_QWORD *)(v15 + 16);
      }
      else
      {
        ++*(_QWORD *)(v15 + 24);
      }
      v17 = MiPerformCombineScan(v16, a1 + 16, v14, (__int64)a2);
      MiReleaseArbitraryPage(a1 + 16);
      if ( v17 )
      {
        *a2 = 0LL;
        return 1LL;
      }
    }
  }
  return 0LL;
}
