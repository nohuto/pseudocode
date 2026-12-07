/*
 * XREFs of MiInsertViewOfPhysicalSection
 * Callers:
 *     MiMapViewOfPhysicalSection
 * Callees:
 *     KeShouldYieldProcessor
 *     MiInsertPhysicalPteMapping
 *     MiInsertVad
 *     MiLockVad
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiUnlockPageTable
 *     MiUnlockVad
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

_QWORD *__fastcall MiInsertViewOfPhysicalSection(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v4; // r9
  ULONG_PTR v7; // rbp
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 v9; // r12
  __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int8 v13; // bl
  __int64 v15; // rdx
  _QWORD v16[3]; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-30h]
  int v18; // [rsp+3Ch] [rbp-2Ch]

  v18 = 0;
  v4 = *(unsigned __int8 *)(a2 + 32);
  v16[0] = a2;
  v17 = (*(_DWORD *)(a2 + 48) >> 7) & 0x1F;
  v7 = 8 * ((*(unsigned int *)(a2 + 24) | (unsigned __int64)(v4 << 32)) & 0xFFFFFFFFFLL) - 0x98000000000LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 8 * ((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) & 0xFFFFFFFFFLL)
     - 0x98000000000LL;
  v10 = a1 + 1024;
  v11 = 0LL;
  MiLockVad((__int64)CurrentThread, a2);
  MiInsertVad(a2, a1, 0);
  v13 = MiLockWorkingSetShared(a1 + 1024);
  if ( v7 > v9 )
  {
    goto LABEL_8;
  }
  do
  {
    if ( v11 )
    {
      if ( (v7 & 0xFFF) != 0 )
      {
        goto LABEL_4;
      }
      MiUnlockPageTable(v10, v11);
    }
    MiMakeSystemAddressValid(v7, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v13, 0);
    v11 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
LABEL_4:
    v16[1] = v7;
    v16[2] = a3;
    MiInsertPhysicalPteMapping((__int64)v16);
    v7 += 8LL;
    if ( (v7 & 0x78) == 0
      && ((unsigned int)MiWorkingSetIsContended(v10, 0)
       || (unsigned int)MiPageTableLockIsContended(v10, v11)
       || KeShouldYieldProcessor()) )
    {
      MiUnlockPageTable(v10, v11);
      LOBYTE(v15) = v13;
      MiUnlockWorkingSetShared(v10, v15);
      v11 = 0LL;
      MiLockWorkingSetShared(v10);
    }
    ++a3;
  }
  while ( v7 <= v9 );
  if ( v11 )
  {
    MiUnlockPageTable(v10, v11);
  }
LABEL_8:
  LOBYTE(v12) = v13;
  MiUnlockWorkingSetShared(v10, v12);
  return MiUnlockVad((__int64)CurrentThread, a2);
}
