/*
 * XREFs of MiMapLockedPagesInUserSpaceHelper
 * Callers:
 *     MiMapLockedPagesInUserSpace
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     KeShouldYieldProcessor
 *     MiInsertPhysicalPteMapping
 *     MiLocateLockedVadEvent
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

char __fastcall MiMapLockedPagesInUserSpaceHelper(
        unsigned __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 v8; // rcx
  _KPROCESS *Process; // r14
  ULONG_PTR v11; // rsi
  unsigned int v12; // ebp
  _KPROCESS *v13; // r14
  int v14; // ebx
  unsigned __int64 v15; // rdi
  unsigned __int8 v16; // r13
  int v17; // r15d
  __int64 v19; // rcx
  unsigned __int64 LockedVadEvent; // rax
  int v21; // r8d
  bool v22; // zf
  int v23; // eax
  _QWORD v24[3]; // [rsp+20h] [rbp-48h] BYREF
  int v25; // [rsp+38h] [rbp-30h]
  int v26; // [rsp+3Ch] [rbp-2Ch]
  unsigned __int64 v28; // [rsp+78h] [rbp+10h]

  v26 = 0;
  v8 = a6;
  v24[0] = a6;
  if ( (*(_DWORD *)(a6 + 48) & 0x70) == 0x40 )
  {
    LockedVadEvent = MiLocateLockedVadEvent(a6, 8);
    v22 = ((unsigned __int8)*(_DWORD *)(LockedVadEvent + 84) & (unsigned __int8)v21) == 0;
    v23 = v26;
    if ( !v22 )
    {
      v23 = v21;
    }
    v26 = v23;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v11 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = ((a7 >> 31) & 0xFFFFFFFD) + 4;
  if ( a4 )
  {
    if ( a4 == 2 )
    {
      v12 |= 0x18u;
    }
  }
  else
  {
    v12 |= 8u;
  }
  v13 = (_KPROCESS *)((char *)Process + 1024);
  v14 = (*(_DWORD *)(v8 + 48) >> 12) & 0x7F;
  v15 = 0LL;
  v16 = MiLockWorkingSetShared(v13);
  v28 = a2 - ((a1 >> 9) & 0x7FFFFFFFF8LL) + 0x98000000000LL;
  do
  {
    v17 = v12;
    if ( a3 )
    {
      v19 = 48LL * *a3 - 0x220000000000LL;
      v17 = (*(_DWORD *)(v19 + 16) >> 5) & 7;
      if ( (HIWORD(*(_DWORD *)(v19 + 32)) & 0xC0) == 0x80 )
      {
        v17 |= 0x18u;
      }
      else if ( BYTE2(*(_DWORD *)(v19 + 32)) < 0x40u )
      {
        v17 |= 8u;
      }
      ++a3;
    }
    if ( !v15 )
    {
      goto LABEL_19;
    }
    if ( (v11 & 0xFFF) == 0 )
    {
      MiUnlockPageTable((__int64)v13, v15);
LABEL_19:
      v15 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v11, v14, v16, 0);
    }
    v24[1] = v11;
    v25 = v17;
    v24[2] = *(_QWORD *)(v28 + v11);
    MiInsertPhysicalPteMapping((__int64)v24);
    v11 += 8LL;
    if ( (v11 & 0x78) == 0
      && ((unsigned int)MiWorkingSetIsContended((__int64)v13, 0)
       || (unsigned int)MiPageTableLockIsContended((__int64)v13, v15)
       || KeShouldYieldProcessor()) )
    {
      MiUnlockPageTable((__int64)v13, v15);
      MiUnlockWorkingSetShared((__int64)v13, v16);
      v15 = 0LL;
      MiLockWorkingSetShared(v13);
    }
    --a5;
  }
  while ( a5 );
  if ( v15 )
  {
    MiUnlockPageTable((__int64)v13, v15);
  }
  return MiUnlockWorkingSetShared((__int64)v13, v16);
}
