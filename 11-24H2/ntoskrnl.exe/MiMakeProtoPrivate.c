/*
 * XREFs of MiMakeProtoPrivate
 * Callers:
 *     MiProtectPrivateMemory
 * Callees:
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLocateCloneAddress
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiMakeProtoPrivate(__int64 a1, unsigned __int8 a2, volatile signed __int64 *a3)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // ebp
  unsigned __int64 CloneAddress; // rax
  __int64 v13; // rcx
  __int128 v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (unsigned __int64)*a3 >> 12;
  *(_QWORD *)&v14 = 0LL;
  v8 = 0LL;
  v9 = 48 * (v5 & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( (*(_QWORD *)(v9 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v9 + 8) <= 0 )
  {
    CloneAddress = (unsigned __int64)MiLocateCloneAddress(
                                       (__int64)KeGetCurrentThread()->ApcState.Process,
                                       *(_QWORD *)(v9 + 8) | 0x8000000000000000uLL);
    v8 = CloneAddress & -(__int64)(*(_QWORD *)(CloneAddress + 96) < *(_QWORD *)(*(_QWORD *)(v13 + 1040) + 1064LL));
  }
  v10 = MiCopyOnWrite((__int64)((_QWORD)a3 << 25) >> 16, a3, 0xFFFFFFFFFFFFFFFFuLL, 0, &v14);
  if ( v10 < 0 )
  {
    MiUnlockPageTable(a1, (((unsigned __int64)a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    MiUnlockWorkingSetShared(a1, a2);
    MiCopyOnWriteCheckConditions(a1, v10, v14);
    return 2LL;
  }
  else
  {
    LOBYTE(v4) = v8 != 0;
    return v4;
  }
}
