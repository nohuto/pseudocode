/*
 * XREFs of MiEncodeProtoFill
 * Callers:
 *     MiInitializePrototypePtes
 * Callees:
 *     IS_PTE_NOT_DEMAND_ZERO
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiEncodeProtoFill(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  unsigned __int64 *v7; // r14
  __int64 v8; // rdx
  char v9; // r15
  char v11; // [rsp+50h] [rbp+8h]

  v4 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = (unsigned __int64 *)(v4 + 8 * (a2 >> 9));
  v11 = MiLockWorkingSetShared((__int64)&unk_140E38240);
  v9 = v11;
  if ( v4 >= (unsigned __int64)v7 )
  {
    goto LABEL_9;
  }
  do
  {
    if ( !v6 )
    {
      goto LABEL_10;
    }
    if ( (v4 & 0xFFF) == 0 )
    {
      MiUnlockPageTable((__int64)&unk_140E38240, v6);
LABEL_10:
      v6 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable((__int64)&unk_140E38240, v6);
    }
    if ( (*(_QWORD *)v4 & 1) != 0 )
    {
      break;
    }
    if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(*(_QWORD *)v4) )
    {
      break;
    }
    *(_QWORD *)v4 = a3;
    v5 += 512LL;
    v4 += 8LL;
  }
  while ( v4 < (unsigned __int64)v7 );
  v9 = v11;
  if ( v6 )
  {
    MiUnlockPageTable((__int64)&unk_140E38240, v6);
  }
LABEL_9:
  LOBYTE(v8) = v9;
  MiUnlockWorkingSetShared(&unk_140E38240, v8);
  return v5;
}
