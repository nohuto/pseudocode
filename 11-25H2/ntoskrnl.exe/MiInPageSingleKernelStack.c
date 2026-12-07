/*
 * XREFs of MiInPageSingleKernelStack
 * Callers:
 *     MmInPageKernelStack
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MiDeleteKernelStackNode
 *     MiFlushAllFilesystemPages
 *     MiKernelStackVaToStackNode
 *     MiLogKernelStackEvent
 *     MiMakeDemandZeroPte
 *     MiPrefetchVirtualMemory
 *     MiReleasePageFileInfo
 *     MiReleaseWsSwapReservationPfn
 *     MiSafeLockPage
 *     MiSetPfnIdentity
 *     MiSetPfnKernelStack
 *     MiUnlockPage
 *     MmAccessFault
 */

_QWORD *__fastcall MiInPageSingleKernelStack(ULONG_PTR BugCheckParameter3, __int64 *a2)
{
  ULONG_PTR v3; // r15
  int v4; // edi
  __int64 v5; // rdx
  ULONG_PTR v6; // r14
  _QWORD *v7; // rsi
  unsigned __int64 v8; // rbx
  void *v9; // r12
  __int64 v10; // rdx
  __int64 DemandZeroPte; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // r9
  unsigned __int64 v17; // r10
  __int64 *v18; // r11
  __int64 v19; // rcx
  __int64 v20; // r13
  __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  char v23; // al
  __int64 v24; // r15
  __int64 v25; // rcx
  unsigned __int64 v26; // rbx
  _QWORD *result; // rax
  unsigned __int8 v28; // [rsp+30h] [rbp-D0h]
  int v29; // [rsp+34h] [rbp-CCh]
  __int64 v31; // [rsp+40h] [rbp-C0h]
  _BOOL8 BugCheckParameter1; // [rsp+50h] [rbp-B0h]
  ULONG *v33; // [rsp+58h] [rbp-A8h]
  __int16 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v36; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  ULONG_PTR v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-8h] BYREF

  v3 = BugCheckParameter3;
  memset_0(&v35, 0, 0x78uLL);
  v4 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + *(unsigned int *)(v3 + 588)) + 192LL) + 138LL)
     + 1;
  v5 = *a2;
  v31 = (((unsigned __int64)a2[1] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = (((unsigned __int64)(*a2 - 4096) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = (_QWORD *)((((unsigned __int64)(a2[2] - 8) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v8 = 0LL;
  v33 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(*(_QWORD *)(v3 + 544) + 1198LL));
  if ( v33 == &MiSystemPartition )
  {
    v9 = 0LL;
  }
  else
  {
    result = MiKernelStackVaToStackNode(v5 - 1, 0);
    v9 = result;
    if ( !result )
    {
      return result;
    }
  }
  BugCheckParameter1 = 0LL;
  DemandZeroPte = MiMakeDemandZeroPte(4, *v7);
  if ( v10 != DemandZeroPte )
  {
    BugCheckParameter1 = (v10 & 0x800) == 0;
    v3 = BugCheckParameter3;
  }
  v12 = MiMakeDemandZeroPte(24, v10, DemandZeroPte);
  v13 = MiMakeDemandZeroPte(31, v12);
  v17 = (unsigned __int64)v16;
  if ( (unsigned __int64)v16 <= v6 )
  {
    v18 = &v43;
    do
    {
      v19 = *(_QWORD *)v17;
      if ( *(_QWORD *)v17 != v13 && v19 != v15 && v19 != v14 && (v19 & 0x800) == 0 )
      {
        ++v8;
        *v18 = 4096LL;
        *(v18 - 1) = (__int64)(v17 << 25) >> 16;
        v18 += 2;
        if ( v8 == 36 )
        {
          break;
        }
      }
      v17 += 8LL;
    }
    while ( v17 <= v6 );
    v3 = BugCheckParameter3;
    if ( v8 > 1 )
    {
      MiPrefetchVirtualMemory(v8, (__int64)&v42, (_DWORD *)1, 45);
    }
    v16 = (_QWORD *)v31;
  }
  v20 = 0LL;
  v43 = 4096LL;
  v21 = (__int64)(v6 << 25) >> 16;
LABEL_13:
  while ( v6 >= (unsigned __int64)v16 )
  {
    if ( (*(_QWORD *)v6 & 0x3E0LL) != 0x3E0 )
    {
      KeBugCheckEx(0x1Au, 0x3451uLL, v6, v3, 0LL);
    }
    v38 = 0LL;
    v39 = 0LL;
    v42 = v21;
    v35 = 4;
    v36 = &v42;
    v37 = 1LL;
    v41 = v3;
    v40 = v4;
    MmAccessFault(2uLL, v21, 0, (ULONG_PTR)&v35 + 1);
    while ( 1 )
    {
      v22 = *(_QWORD *)v6;
      v3 = BugCheckParameter3;
      v16 = (_QWORD *)v31;
      if ( (*(_QWORD *)v6 & 1) == 0 )
      {
        break;
      }
      v23 = MiSafeLockPage((v22 >> 12) & 0xFFFFFFFFFFLL);
      v28 = v23;
      if ( v23 != 17 )
      {
        v24 = 48 * ((v22 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( v22 == *(_QWORD *)v6 )
        {
          MiSetPfnKernelStack((__int64 *)v24, BugCheckParameter3);
          MiSetPfnIdentity(v25, 2u);
          v29 = *(_DWORD *)(v24 + 32);
          HIBYTE(v29) = HIBYTE(v29) & 0xF8 | 5;
          *(_DWORD *)(v24 + 32) = v29;
          v26 = MiReleaseWsSwapReservationPfn(v24);
          MiUnlockPage(v24, v28);
          if ( v26 )
          {
            MiReleasePageFileInfo((__int64)v33, v26, 0);
          }
          v6 -= 8LL;
          v3 = BugCheckParameter3;
          v21 -= 4096LL;
          v16 = (_QWORD *)v31;
          ++v20;
          goto LABEL_13;
        }
        MiUnlockPage(v24, v23);
      }
    }
  }
  if ( v9 )
  {
    MiDeleteKernelStackNode(v9);
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogKernelStackEvent(v21 + 4096, v20, 1);
  }
  result = (_QWORD *)a2[2];
  if ( *(result - 1) != v3 )
  {
    MiFlushAllFilesystemPages(1);
    KeBugCheckEx(0x77u, BugCheckParameter1, *(_QWORD *)(a2[2] - 8), 0LL, a2[2]);
  }
  return result;
}
