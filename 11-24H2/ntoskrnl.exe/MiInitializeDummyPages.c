/*
 * XREFs of MiInitializeDummyPages
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiAllocateDummyPage
 *     MiFillPhysicalPages
 *     MiIncreaseUsedPtesInPfn
 *     MiLockPageInline
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiUnlockPage
 */

void MiInitializeDummyPages()
{
  unsigned int v0; // ebp
  __int64 *v1; // r15
  __int64 DemandZeroPte; // rbx
  __int64 *v3; // r12
  int i; // edi
  __int64 v5; // r8
  __int64 DummyPage; // r14
  __int64 v7; // rsi
  unsigned __int64 v8; // r9
  unsigned __int8 v9; // r11
  int v10; // r8d
  unsigned __int64 ValidPte; // rax
  int v12; // [rsp+60h] [rbp+8h]
  int v13; // [rsp+60h] [rbp+8h]
  int v14; // [rsp+60h] [rbp+8h]
  unsigned int v15; // [rsp+68h] [rbp+10h]

  v0 = 0;
  v1 = &qword_140E374F0;
  v15 = 0;
  DemandZeroPte = MiMakeDemandZeroPte(1);
  do
  {
    v3 = v1 - 6;
    for ( i = 0; i <= 3; ++i )
    {
      DummyPage = MiAllocateDummyPage();
      v7 = 48 * DummyPage - 0x220000000000LL;
      *(_QWORD *)(v7 + 16) = DemandZeroPte;
      if ( i )
      {
        MiLockPageInline(v7);
        v12 = *(_DWORD *)(v7 + 32);
        BYTE2(v12) &= ~0x20u;
        *(_DWORD *)(v7 + 32) = v12;
        v13 = *(_DWORD *)(v7 + 32);
        BYTE2(v13) &= ~8u;
        *(_DWORD *)(v7 + 32) = v13;
        v14 = *(_DWORD *)(v7 + 32);
        BYTE2(v14) = BYTE2(v14) & 0xF8 | 5;
        *(_DWORD *)(v7 + 32) = v14;
        HIWORD(v14) = HIWORD(*(_DWORD *)(v7 + 32));
        LOWORD(v14) = 1;
        *(_DWORD *)(v7 + 32) = v14;
        *(_QWORD *)(v7 + 24) = *(_QWORD *)(v7 + 24) & 0xC000000000000000uLL | 0x201;
        MiIncreaseUsedPtesInPfn(v7, 512);
        MiUnlockPage(v7, v9);
        v10 = 134217729;
        if ( i == 1 )
        {
          v10 = 1;
        }
        ValidPte = MiMakeValidPte(
                     (((unsigned __int64)MmPfnDatabase >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                     *(v3 - 1),
                     v10);
        if ( (MiFlags & 0x2000000) == 0 && ((unsigned __int8)(1 << i) & (unsigned __int8)byte_140E2DC49) != 0 )
        {
          ValidPte &= ~0x20uLL;
        }
        if ( i == 2 )
        {
          *v1 = ValidPte;
        }
        v8 = ValidPte;
      }
      else
      {
        v8 = -(__int64)(v0 != 0);
      }
      MiFillPhysicalPages(0LL, DummyPage, v5, v8);
      *v3++ = DummyPage;
    }
    v1 += 7;
    v0 = v15 + 1;
    v15 = v0;
  }
  while ( v0 < 2 );
}
