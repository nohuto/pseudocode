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
  struct _LIST_ENTRY **p_Blink; // rbp
  char v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rsi
  signed __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned int v11; // edi
  __int64 ProtoPteAddress; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // zf
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v6 = MiLockWorkingSetShared((__int64)p_Blink);
  if ( v4 != MiGetNextPageTable(v4, v4, v6, 0, &v17) )
  {
    v11 = 3;
    goto LABEL_6;
  }
  v8 = (v4 >> 9) & 0x7FFFFFFFF8LL;
  v9 = *(_QWORD *)v4;
  v10 = v8 - 0x98000000000LL;
  if ( !v9 )
  {
    v11 = 2;
    goto LABEL_4;
  }
  ProtoPteAddress = MiGetProtoPteAddress(a2, a1 >> 12, 8, &v17);
  v11 = 1;
  if ( (v9 & 1) != 0 )
  {
    v14 = 48 * (((unsigned __int64)v9 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( *(__int64 *)(v14 + 40) >= 0 )
    {
LABEL_9:
      v11 = 0;
      goto LABEL_4;
    }
    v16 = (*(_QWORD *)(v14 + 8) | 0x8000000000000000uLL) == ProtoPteAddress;
    goto LABEL_16;
  }
  if ( (v9 & 0x400) == 0 )
  {
    goto LABEL_9;
  }
  if ( !MiIsPrototypePteVadLookup(v9) )
  {
    if ( qword_140E2DD00 )
    {
      if ( (v9 & 0x10) != 0 )
      {
        v9 &= ~0x10uLL;
      }
      else
      {
        v9 &= ~qword_140E2DD00;
      }
    }
    v16 = v15 == v9 >> 16;
LABEL_16:
    if ( !v16 )
    {
      goto LABEL_9;
    }
  }
LABEL_4:
  if ( v10 )
  {
    MiUnlockPageTable((__int64)p_Blink, v10);
  }
LABEL_6:
  LOBYTE(v7) = v6;
  MiUnlockWorkingSetShared(p_Blink, v7);
  return v11;
}
