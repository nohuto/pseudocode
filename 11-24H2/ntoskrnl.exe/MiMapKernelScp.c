/*
 * XREFs of MiMapKernelScp
 * Callers:
 *     MiFinalizeKernelScpForSystemImage
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     memset_0
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetContainingPageTable
 *     MiIncreaseUsedPtes
 *     MiLockAndIncrementShareCount
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     VslMapKernelScpPages
 */

ULONG_PTR __fastcall MiMapKernelScp(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  unsigned __int64 v4; // rdi
  int v5; // eax
  ULONG_PTR v6; // r15
  __int64 v7; // r12
  __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  char v10; // r13
  __int64 v11; // r15
  __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rcx
  ULONG_PTR v16; // rbx
  __int64 v17; // rbx
  ULONG_PTR v19; // [rsp+30h] [rbp-108h]
  _BYTE v20[32]; // [rsp+40h] [rbp-F8h] BYREF
  void *v21; // [rsp+60h] [rbp-D8h]
  char v22; // [rsp+150h] [rbp+18h]
  __int64 v23; // [rsp+158h] [rbp+20h] BYREF

  memset_0(v20, 0, 0xC0uLL);
  v4 = 0LL;
  if ( (MiFlags & 0x4000) != 0 && (MiFlags & 0x8000) != 0 )
  {
    v5 = VslMapKernelScpPages(BugCheckParameter2);
    if ( v5 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51514uLL, BugCheckParameter2, v5, 0LL);
    }
  }
  v6 = BugCheckParameter2
     + ((a2
       + ((unsigned int)(dword_140E3762C + dword_140E37630) >> 12)
       + (((dword_140E3762C + dword_140E37630) & 0xFFF) != 0)) << 12);
  v19 = v6;
  v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v23 = qword_140E2D8C0;
  v8 = 0LL;
  v22 = MiLockWorkingSetShared((__int64)&unk_140E37EC0);
  v10 = v22;
  if ( dword_140E2D8BC )
  {
    v11 = v23;
    while ( 1 )
    {
      v12 = *(_QWORD *)(v11 + 8 * v8 + 48);
      v13 = v7 + 8 * v8;
      if ( v4 )
      {
        if ( (v13 & 0xFFF) != 0 )
        {
          goto LABEL_11;
        }
        MiUnlockPageTable((__int64)&unk_140E37EC0, v4);
      }
      v4 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable((__int64)&unk_140E37EC0, v4);
LABEL_11:
      v14 = *(_QWORD *)v13;
      MiLockAndIncrementShareCount(v12);
      v16 = MiMakeValidPte(v7 + 8 * v8, v12, 3) & 0xF0FFFFFFFFFFFFFFuLL | 0x900000000000000LL;
      if ( _bittest64(&MiFlags, 0x24u) )
      {
        if ( (v16 & 0x20) == 0 )
        {
          v15 = 0x4000000000LL;
          if ( v13 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v7 + 8 * v8, v16, 128);
          }
        }
      }
      *(_QWORD *)v13 = v16;
      v21 = &unk_140E37EC0;
      if ( v14 )
      {
        v17 = 48 * MiGetContainingPageTable(v7 + 8 * v8) - 0x220000000000LL;
        LODWORD(v23) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v23);
          }
          while ( *(__int64 *)(v17 + 24) < 0 );
        }
        v9 = (*(_QWORD *)(v17 + 24) + 1LL) ^ (*(_QWORD *)(v17 + 24) ^ (*(_QWORD *)(v17 + 24) + 1LL)) & 0xC000000000000000uLL;
        *(_QWORD *)(v17 + 24) = v9;
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        MiIncreaseUsedPtes(v15, v4, 1u, 6);
      }
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= dword_140E2D8BC )
      {
        v6 = v19;
        v10 = v22;
        if ( v4 )
        {
          MiUnlockPageTable((__int64)&unk_140E37EC0, v4);
        }
        break;
      }
    }
  }
  LOBYTE(v9) = v10;
  MiUnlockWorkingSetShared(&unk_140E37EC0, v9);
  return v6;
}
