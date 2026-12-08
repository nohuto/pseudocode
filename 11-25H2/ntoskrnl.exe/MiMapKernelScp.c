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
  unsigned __int8 v9; // r13
  __int64 v10; // r15
  __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rcx
  ULONG_PTR v15; // rbx
  __int64 v16; // rbx
  ULONG_PTR v18; // [rsp+30h] [rbp-108h]
  _BYTE v19[32]; // [rsp+40h] [rbp-F8h] BYREF
  void *v20; // [rsp+60h] [rbp-D8h]
  unsigned __int8 v21; // [rsp+150h] [rbp+18h]
  __int64 v22; // [rsp+158h] [rbp+20h] BYREF

  memset_0(v19, 0, 0xC0uLL);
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
       + ((unsigned int)(dword_140E3772C + dword_140E37730) >> 12)
       + (((dword_140E3772C + dword_140E37730) & 0xFFF) != 0)) << 12);
  v18 = v6;
  v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v22 = qword_140E2D9C0;
  v8 = 0LL;
  v21 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E37FC0);
  v9 = v21;
  if ( dword_140E2D9BC )
  {
    v10 = v22;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v10 + 8 * v8 + 48);
      v12 = v7 + 8 * v8;
      if ( v4 )
      {
        if ( (v12 & 0xFFF) != 0 )
        {
          goto LABEL_11;
        }
        MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
      }
      v4 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable((__int64)&unk_140E37FC0, v4);
LABEL_11:
      v13 = *(_QWORD *)v12;
      MiLockAndIncrementShareCount(v11);
      v15 = MiMakeValidPte(v7 + 8 * v8, v11, 3) & 0xF0FFFFFFFFFFFFFFuLL | 0x900000000000000LL;
      if ( _bittest64(&MiFlags, 0x24u) )
      {
        if ( (v15 & 0x20) == 0 )
        {
          v14 = 0x4000000000LL;
          if ( v12 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v7 + 8 * v8, v15, 128);
          }
        }
      }
      *(_QWORD *)v12 = v15;
      v20 = &unk_140E37FC0;
      if ( v13 )
      {
        v16 = 48 * MiGetContainingPageTable(v7 + 8 * v8) - 0x220000000000LL;
        LODWORD(v22) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v22);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
        *(_QWORD *)(v16 + 24) = (*(_QWORD *)(v16 + 24) + 1LL) ^ (*(_QWORD *)(v16 + 24) ^ (*(_QWORD *)(v16 + 24) + 1LL)) & 0xC000000000000000uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        MiIncreaseUsedPtes(v14, v4, 1u, 6);
      }
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= dword_140E2D9BC )
      {
        v6 = v18;
        v9 = v21;
        if ( v4 )
        {
          MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
        }
        break;
      }
    }
  }
  MiUnlockWorkingSetShared((__int64)&unk_140E37FC0, v9);
  return v6;
}
