/*
 * XREFs of MiReadWriteAnyLevelShadowPte
 * Callers:
 *     MiCheckKernelShadow
 *     MiInitializeShadowPageTable
 *     MiMakeShadowPageTableRange
 *     MmDeleteShadowMapping
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiMapPageInHyperSpaceWorker
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

ULONG_PTR __fastcall MiReadWriteAnyLevelShadowPte(unsigned __int64 a1, int a2, int a3, ULONG_PTR a4)
{
  __int64 v5; // r8
  _KPROCESS *Process; // r9
  __int64 v7; // r13
  unsigned __int64 KernelWaitTime; // r12
  unsigned __int8 v9; // al
  __int64 v10; // r14
  _QWORD *v11; // rsi
  ULONG_PTR v12; // rdi
  ULONG_PTR v13; // r15
  ULONG_PTR BugCheckParameter4; // rax
  int v16; // r14d
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  ULONG_PTR v21; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h]
  __int128 v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+58h] [rbp-8h]
  unsigned __int8 v26; // [rsp+A8h] [rbp+48h] BYREF
  int v27; // [rsp+B0h] [rbp+50h]

  v27 = a3;
  v25 = 0LL;
  v23 = 0LL;
  v5 = a2;
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = a2;
  v24 = 0LL;
  KernelWaitTime = Process[2].KernelWaitTime;
  if ( a2 < 4LL )
  {
    a2 = 4;
    do
    {
      *(&v23 + v5) = a1;
      a1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      ++v5;
    }
    while ( v5 < 4 );
  }
  v9 = 17;
  v10 = a2;
  v26 = 17;
  v11 = (_QWORD *)KernelWaitTime;
  v12 = 0LL;
  while ( 1 )
  {
    v13 = *(&BugCheckParameter2 + v10--);
    if ( v10 == 3 )
    {
      v11 += (v13 >> 3) & 0x1FF;
    }
    else
    {
      if ( v9 != 17 )
      {
        MiUnmapPageInHyperSpaceWorker(KernelWaitTime, v9, 0x80000000);
      }
      KernelWaitTime = MiMapPageInHyperSpaceWorker((v12 >> 12) & 0xFFFFFFFFFFLL, &v26, 0x80000000LL);
      v11 = (_QWORD *)(KernelWaitTime + 8 * ((v13 >> 3) & 0x1FF));
    }
    if ( v27 && v10 == v7 )
    {
      break;
    }
    BugCheckParameter4 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v11);
    v12 = BugCheckParameter4;
    if ( v10 && (BugCheckParameter4 & 0x81) == 0x81 )
    {
      KeBugCheckEx(0x1Au, 0x1306uLL, v13, 0LL, BugCheckParameter4);
    }
    if ( v10 == v7 )
    {
      goto LABEL_15;
    }
    v9 = v26;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( !v10 )
    {
      a4 |= 0x100uLL;
    }
    v21 = a4;
    v16 = 0;
    if ( MiPteInShadowRange((unsigned __int64)v11) )
    {
      v18 = MiSanitizeShadowPxe(v17, (__int64)&v21);
      a4 = v21;
      v16 = v18;
    }
    if ( _bittest64(&MiFlags, 0x24u) && (a4 & 0x20) == 0 && (unsigned __int64)v11 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v11, a4, 128);
    }
  }
  else
  {
    BugCheckParameter2 = a4;
    v16 = 0;
    if ( MiPteInShadowRange((unsigned __int64)v11) )
    {
      v20 = MiSanitizeShadowPxe(v19, (__int64)&BugCheckParameter2);
      a4 = BugCheckParameter2;
      v16 = v20;
    }
  }
  *v11 = a4;
  if ( v16 )
  {
    MiWritePteShadow((__int64)v11, a4);
  }
LABEL_15:
  if ( v26 != 17 )
  {
    MiUnmapPageInHyperSpaceWorker(KernelWaitTime, v26, 0x80000000);
  }
  return v12;
}
