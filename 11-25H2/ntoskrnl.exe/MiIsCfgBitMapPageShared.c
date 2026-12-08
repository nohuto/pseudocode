/*
 * XREFs of MiIsCfgBitMapPageShared
 * Callers:
 *     MiMarkSharedImageCfgBits
 * Callees:
 *     MiGetNextPageTable
 *     MiGetProtoPteAddress
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiIsCfgBitMapPageShared(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  _KPROCESS *v5; // rbp
  char v6; // r15
  __int64 v7; // rsi
  signed __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned int v10; // edi
  __int64 ProtoPteAddress; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  bool v15; // zf
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v6 = MiLockWorkingSetShared(v5);
  if ( v4 != MiGetNextPageTable(v4, v4, v6, 0, &v16) )
  {
    v10 = 3;
    goto LABEL_6;
  }
  v7 = (v4 >> 9) & 0x7FFFFFFFF8LL;
  v8 = *(_QWORD *)v4;
  v9 = v7 - 0x98000000000LL;
  if ( !v8 )
  {
    v10 = 2;
    goto LABEL_4;
  }
  ProtoPteAddress = MiGetProtoPteAddress(a2, a1 >> 12, 8, &v16);
  v10 = 1;
  if ( (v8 & 1) != 0 )
  {
    v13 = 48 * (((unsigned __int64)v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( *(__int64 *)(v13 + 40) >= 0 )
    {
LABEL_9:
      v10 = 0;
      goto LABEL_4;
    }
    v15 = (*(_QWORD *)(v13 + 8) | 0x8000000000000000uLL) == ProtoPteAddress;
    goto LABEL_16;
  }
  if ( (v8 & 0x400) == 0 )
  {
    goto LABEL_9;
  }
  if ( !MiIsPrototypePteVadLookup(v8) )
  {
    if ( qword_140E2DE00 )
    {
      if ( (v8 & 0x10) != 0 )
      {
        v8 &= ~0x10uLL;
      }
      else
      {
        v8 &= ~qword_140E2DE00;
      }
    }
    v15 = v14 == v8 >> 16;
LABEL_16:
    if ( !v15 )
    {
      goto LABEL_9;
    }
  }
LABEL_4:
  if ( v9 )
  {
    MiUnlockPageTable((__int64)v5, v9);
  }
LABEL_6:
  MiUnlockWorkingSetShared((__int64)v5, v6);
  return v10;
}
