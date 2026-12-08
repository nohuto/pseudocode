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
  unsigned __int64 v7; // rbx
  _QWORD *v8; // r12
  __int64 DemandZeroPte; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // r9
  unsigned __int64 v15; // r10
  __int64 *v16; // r11
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  char v21; // al
  __int64 v22; // r15
  __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  _QWORD *result; // rax
  unsigned __int8 v26; // [rsp+30h] [rbp-D0h]
  int v27; // [rsp+34h] [rbp-CCh]
  unsigned __int64 v29; // [rsp+40h] [rbp-C0h]
  _BOOL8 BugCheckParameter1; // [rsp+50h] [rbp-B0h]
  ULONG *v31; // [rsp+58h] [rbp-A8h]
  __int16 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  ULONG_PTR v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v41; // [rsp+F8h] [rbp-8h] BYREF

  v3 = BugCheckParameter3;
  memset_0(&v33, 0, 0x78uLL);
  v4 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + *(unsigned int *)(v3 + 588)) + 192LL) + 138LL)
     + 1;
  v5 = *a2;
  v29 = (((unsigned __int64)a2[1] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = (((unsigned __int64)(*a2 - 4096) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = 0LL;
  v31 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(*(_QWORD *)(v3 + 544) + 1198LL));
  if ( v31 == &MiSystemPartition )
  {
    v8 = 0LL;
  }
  else
  {
    result = MiKernelStackVaToStackNode(v5 - 1, 0);
    v8 = result;
    if ( !result )
    {
      return result;
    }
  }
  DemandZeroPte = MiMakeDemandZeroPte(4);
  BugCheckParameter1 = 0LL;
  if ( v10 != DemandZeroPte )
  {
    BugCheckParameter1 = (v10 & 0x800) == 0;
    v3 = BugCheckParameter3;
  }
  MiMakeDemandZeroPte(24);
  v11 = MiMakeDemandZeroPte(31);
  v15 = (unsigned __int64)v14;
  if ( (unsigned __int64)v14 <= v6 )
  {
    v16 = &v41;
    do
    {
      v17 = *(_QWORD *)v15;
      if ( *(_QWORD *)v15 != v11 && v17 != v13 && v17 != v12 && (v17 & 0x800) == 0 )
      {
        ++v7;
        *v16 = 4096LL;
        *(v16 - 1) = (__int64)(v15 << 25) >> 16;
        v16 += 2;
        if ( v7 == 36 )
        {
          break;
        }
      }
      v15 += 8LL;
    }
    while ( v15 <= v6 );
    v3 = BugCheckParameter3;
    if ( v7 > 1 )
    {
      MiPrefetchVirtualMemory(v7, (__int64)&v40, (_DWORD *)1, 45);
    }
    v14 = (_QWORD *)v29;
  }
  v18 = 0LL;
  v41 = 4096LL;
  v19 = (__int64)(v6 << 25) >> 16;
LABEL_13:
  while ( v6 >= (unsigned __int64)v14 )
  {
    if ( (*(_QWORD *)v6 & 0x3E0LL) != 0x3E0 )
    {
      KeBugCheckEx(0x1Au, 0x3451uLL, v6, v3, 0LL);
    }
    v36 = 0LL;
    v37 = 0LL;
    v40 = v19;
    v33 = 4;
    v34 = &v40;
    v35 = 1LL;
    v39 = v3;
    v38 = v4;
    MmAccessFault(2uLL, v19, 0, (ULONG_PTR)&v33 + 1);
    while ( 1 )
    {
      v20 = *(_QWORD *)v6;
      v3 = BugCheckParameter3;
      v14 = (_QWORD *)v29;
      if ( (*(_QWORD *)v6 & 1) == 0 )
      {
        break;
      }
      v21 = MiSafeLockPage((v20 >> 12) & 0xFFFFFFFFFFLL);
      v26 = v21;
      if ( v21 != 17 )
      {
        v22 = 48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( v20 == *(_QWORD *)v6 )
        {
          MiSetPfnKernelStack((__int64 *)v22, BugCheckParameter3);
          MiSetPfnIdentity(v23, 2u);
          v27 = *(_DWORD *)(v22 + 32);
          HIBYTE(v27) = HIBYTE(v27) & 0xF8 | 5;
          *(_DWORD *)(v22 + 32) = v27;
          v24 = MiReleaseWsSwapReservationPfn(v22);
          MiUnlockPage(v22, v26);
          if ( v24 )
          {
            MiReleasePageFileInfo((__int64)v31, v24, 0);
          }
          v6 -= 8LL;
          v3 = BugCheckParameter3;
          v19 -= 4096LL;
          v14 = (_QWORD *)v29;
          ++v18;
          goto LABEL_13;
        }
        MiUnlockPage(v22, v21);
      }
    }
  }
  if ( v8 )
  {
    MiDeleteKernelStackNode(v8);
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogKernelStackEvent(v19 + 4096, v18, 1);
  }
  result = (_QWORD *)a2[2];
  if ( *(result - 1) != v3 )
  {
    MiFlushAllFilesystemPages(1);
    KeBugCheckEx(0x77u, BugCheckParameter1, *(_QWORD *)(a2[2] - 8), 0LL, a2[2]);
  }
  return result;
}
