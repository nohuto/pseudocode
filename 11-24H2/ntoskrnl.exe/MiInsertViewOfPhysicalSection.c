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
  _KPROCESS *v10; // rsi
  unsigned __int64 v11; // rdi
  unsigned __int8 v12; // bl
  _QWORD v14[3]; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+3Ch] [rbp-2Ch]

  v16 = 0;
  v4 = *(unsigned __int8 *)(a2 + 32);
  v14[0] = a2;
  v15 = (*(_DWORD *)(a2 + 48) >> 7) & 0x1F;
  v7 = 8 * ((*(unsigned int *)(a2 + 24) | (unsigned __int64)(v4 << 32)) & 0xFFFFFFFFFLL) - 0x98000000000LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 8 * ((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) & 0xFFFFFFFFFLL)
     - 0x98000000000LL;
  v10 = (_KPROCESS *)(a1 + 1024);
  v11 = 0LL;
  MiLockVad((__int64)CurrentThread, a2);
  MiInsertVad(a2, a1, 0);
  v12 = MiLockWorkingSetShared((_KPROCESS *)(a1 + 1024));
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
      MiUnlockPageTable((__int64)v10, v11);
    }
    MiMakeSystemAddressValid(v7, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v12, 0);
    v11 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
LABEL_4:
    v14[1] = v7;
    v14[2] = a3;
    MiInsertPhysicalPteMapping((__int64)v14);
    v7 += 8LL;
    if ( (v7 & 0x78) == 0
      && ((unsigned int)MiWorkingSetIsContended((__int64)v10, 0)
       || (unsigned int)MiPageTableLockIsContended((__int64)v10, v11)
       || KeShouldYieldProcessor()) )
    {
      MiUnlockPageTable((__int64)v10, v11);
      MiUnlockWorkingSetShared((__int64)v10, v12);
      v11 = 0LL;
      MiLockWorkingSetShared(v10);
    }
    ++a3;
  }
  while ( v7 <= v9 );
  if ( v11 )
  {
    MiUnlockPageTable((__int64)v10, v11);
  }
LABEL_8:
  MiUnlockWorkingSetShared((__int64)v10, v12);
  return MiUnlockVad((__int64)CurrentThread, a2);
}
