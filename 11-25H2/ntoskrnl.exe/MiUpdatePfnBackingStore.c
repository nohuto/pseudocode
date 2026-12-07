/*
 * XREFs of MiUpdatePfnBackingStore
 * Callers:
 *     MiGatherPagefilePages
 *     MiStoreWriteModifiedPages
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiMakePageFilePte
 *     MiSwizzleInvalidPte
 */

bool __fastcall MiUpdatePfnBackingStore(__int64 a1, __int64 a2, unsigned int a3)
{
  __int16 v3; // bx
  __int64 v5; // rsi
  __int64 v6; // rax
  char v8; // r14
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  bool result; // al
  __int64 PageFilePte; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 16) >> 1;
  v16 = *(_QWORD *)(a1 + 16);
  v3 = v16;
  v8 = 2 * (v6 & 1) + 1;
  v9 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v16);
  v10 = -(v9 & 0x400);
  v16 = v9 & ((-(__int64)((v9 & 0x400) != 0) & 0xFFFFFFFFFFFFF808uLL) - 9);
  v11 = v16;
  result = (v3 & 0x400) == 0LL;
  if ( (v8 & 4) == 0 && result )
  {
    v11 = v16 & 0xFFFFFFFFFFFFFFF9uLL;
    v16 &= 0xFFFFFFFFFFFFFFF9uLL;
  }
  if ( a2 )
  {
    if ( v11 )
    {
      if ( qword_140E2DE00 )
      {
        if ( (v11 & 0x10) != 0 )
        {
          v11 &= ~0x10uLL;
        }
        else
        {
          v11 &= ~qword_140E2DE00;
        }
      }
      PageFilePte = MiSwizzleInvalidPte(
                      (unsigned int)v11 | (unsigned __int64)(v5 << 32),
                      v11,
                      v10,
                      *(unsigned __int16 *)(a2 + 172));
    }
    else
    {
      PageFilePte = MiMakePageFilePte(v5);
    }
    v15 = PageFilePte;
    result = 0;
    v11 = (v14 << 12) ^ (v15 ^ (v14 << 12)) & 0xFFFFFFFFFFFF0FFFuLL | 4;
    v16 = v11;
    if ( (v8 & 2) != 0 )
    {
      v11 = (v14 << 12) ^ (v15 ^ (v14 << 12)) & 0xFFFFFFFFFFFF0FFFuLL | 6;
      v16 = v11;
    }
  }
  *(_QWORD *)(a1 + 16) = v11;
  return result;
}
