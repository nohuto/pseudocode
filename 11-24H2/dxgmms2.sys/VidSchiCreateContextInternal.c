/*
 * XREFs of VidSchiCreateContextInternal
 * Callers:
 *     VidSchCreateContext
 *     VidSchCreateSystemDevices
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     memset
 *     VidSchiFreeQueuePacket
 *     VidSchiIncrementContextReference
 *     VidSchiInterlockedInsertTailList
 *     VidSchSetPriorityContext
 *     VidSchTerminateContext
 */

__int64 __fastcall VidSchiCreateContextInternal(__int64 a1, __int128 *a2, __int64 a3)
{
  __int64 v3; // rdi
  _QWORD *Pool2; // rax
  __int64 v8; // rbx
  __int128 v9; // xmm0
  __int64 *v10; // rcx
  __int128 v11; // xmm1
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // r12
  struct DXGPROCESS *Current; // rax
  bool v16; // zf
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // r15d
  unsigned int v26; // r14d
  int i; // r12d
  _QWORD *v28; // rax
  __int64 v29; // r15
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // r15d
  unsigned int v33; // r10d
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // r13d
  __int64 v37; // r12
  __int64 v38; // r9
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // r12d
  unsigned int j; // r15d
  _DWORD *v44; // rax
  __int64 v45; // rsi
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rax
  bool v49; // cf
  __int64 v50; // r9
  unsigned int v51; // r8d
  __int64 v52; // rdx
  __int128 v53; // xmm1
  __int64 v54; // rax
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int64 v57; // r11
  char v58[4]; // [rsp+28h] [rbp-D8h]
  int v59; // [rsp+30h] [rbp-D0h]
  int v60; // [rsp+38h] [rbp-C8h]
  int v61; // [rsp+40h] [rbp-C0h]
  int v62; // [rsp+48h] [rbp-B8h]
  int v63; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+58h] [rbp-A8h]
  __int64 v65; // [rsp+60h] [rbp-A0h]
  int v66; // [rsp+80h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int128 v68; // [rsp+A8h] [rbp-58h]
  __int128 v69; // [rsp+B8h] [rbp-48h]
  _OWORD v70[5]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  if ( (*(_DWORD *)a2 & 4) != 0 || a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3F8uLL, '4aiV');
    v8 = (__int64)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 878799190;
      Pool2[7] = a3;
      Pool2[13] = a1;
      v9 = *a2;
      v10 = *(__int64 **)(v3 + 688);
      v11 = a2[1];
      Pool2[10] = KeGetCurrentThread();
      v12 = *((_DWORD *)a2 + 8);
      *(_OWORD *)(v8 + 112) = v9;
      *(_OWORD *)(v8 + 128) = v11;
      *(_DWORD *)(v8 + 144) = v12;
      v13 = *((unsigned int *)a2 + 1);
      *(_DWORD *)(v8 + 88) = v13;
      if ( (unsigned int)v13 < *(_DWORD *)(v3 + 760) )
      {
        v10 += v13;
      }
      v14 = *v10;
      *(_QWORD *)(v8 + 96) = *v10;
      Current = DXGPROCESS::GetCurrent();
      *(_QWORD *)(v8 + 152) = 1LL;
      *(_BYTE *)(v8 + 917) = BYTE1(*((_DWORD *)Current + 102)) & 1;
      *(_OWORD *)(v8 + 328) = 0LL;
      *(_OWORD *)(v8 + 344) = 0LL;
      *(_OWORD *)(v8 + 360) = 0LL;
      *(_QWORD *)(v8 + 376) = 0LL;
      KeInitializeEvent((PRKEVENT)(v8 + 328), SynchronizationEvent, 0);
      v16 = (*(_DWORD *)a2 & 0x100) == 0;
      *(_QWORD *)(v8 + 392) = v8 + 384;
      *(_QWORD *)(v8 + 384) = v8 + 384;
      *(_QWORD *)(v8 + 680) = v8 + 672;
      *(_QWORD *)(v8 + 672) = v8 + 672;
      *(_QWORD *)(v8 + 696) = v8 + 688;
      *(_QWORD *)(v8 + 688) = v8 + 688;
      *(_QWORD *)(v8 + 712) = v8 + 704;
      *(_QWORD *)(v8 + 704) = v8 + 704;
      *(_QWORD *)(v8 + 728) = v8 + 720;
      *(_QWORD *)(v8 + 720) = v8 + 720;
      if ( !v16 )
      {
        *(_QWORD *)(v8 + 752) = v8 + 744;
        *(_QWORD *)(v8 + 744) = v8 + 744;
      }
      *(_QWORD *)(v8 + 776) = v8 + 768;
      *(_QWORD *)(v8 + 768) = v8 + 768;
      *(_BYTE *)(v8 + 916) = 1;
      VidSchiIncrementContextReference(v8);
      *(_BYTE *)(v8 + 916) = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 1984), &LockHandle);
      if ( *(_BYTE *)(a1 + 1648) || *(_BYTE *)(a1 + 1649) )
      {
        v17 = v14 + 2752;
        *(_DWORD *)(v8 + 192) |= 0x100u;
      }
      else
      {
        v17 = v14 + 2720;
      }
      v18 = *(_QWORD **)(v17 + 8);
      v19 = (_QWORD *)(v8 + 8);
      if ( *v18 != v17
        || (*v19 = v17,
            *(_QWORD *)(v8 + 16) = v18,
            *v18 = v19,
            *(_QWORD *)(v17 + 8) = v19,
            v21 = *(_QWORD **)(a1 + 80),
            v22 = (_QWORD *)(v8 + 24),
            *v21 != a1 + 72) )
      {
        __fastfail(3u);
      }
      *v22 = a1 + 72;
      *(_QWORD *)(v8 + 32) = v21;
      *v21 = v22;
      *(_QWORD *)(a1 + 80) = v22;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v23 = *(_QWORD *)(v3 + 2880);
      v24 = *(_QWORD *)(v3 + 2928);
      *(_QWORD *)(v8 + 480) = v23;
      *(_QWORD *)(v8 + 448) = v23;
      *(_QWORD *)(v8 + 488) = v24;
      KeInitializeTimer((PKTIMER)(v8 + 520));
      KeInitializeDpc((PRKDPC)(v8 + 584), (PKDEFERRED_ROUTINE)VidSchiDelayReadyRoutine, (PVOID)v8);
      v25 = *(_DWORD *)a2;
      if ( (*(_DWORD *)a2 & 0x604) == 0 )
      {
        *(_QWORD *)(v8 + 64) = *(_QWORD *)(a3 + 184);
        goto LABEL_22;
      }
      if ( (v25 & 1) != 0 )
      {
        memset(v70, 0, 0x48uLL);
        v46 = *(unsigned int *)(v8 + 88);
        v47 = *(_QWORD *)(v3 + 688);
        v48 = v47 + 8 * v46;
        v49 = (unsigned int)v46 < *(_DWORD *)(v3 + 760);
        if ( (unsigned int)v46 >= *(_DWORD *)(v3 + 760) )
        {
          v48 = *(_QWORD *)(v3 + 688);
        }
        DWORD2(v70[0]) = *(unsigned __int16 *)(*(_QWORD *)v48 + 8LL);
        if ( v49 )
        {
          v47 += 8 * v46;
        }
        v50 = *(_QWORD *)(v3 + 8);
        HIDWORD(v70[0]) = 1 << *(_BYTE *)(*(_QWORD *)v47 + 6LL);
        v51 = v70[1] & 0xFFFFFFE6 | ((v25 & 4 | ((v25 & 0x200 | (v25 >> 1) & 0x400) >> 4)) >> 2);
        v52 = *(_QWORD *)(a1 + 16);
        LODWORD(v70[1]) = v51 ^ ((unsigned __int8)v51 ^ (unsigned __int8)(4
                                                                        * *(_BYTE *)(344LL
                                                                                   * *(unsigned __int16 *)(v14 + 6)
                                                                                   + *(_QWORD *)(*(_QWORD *)(v50 + 16)
                                                                                               + 3040LL)
                                                                                   + 48))) & 4;
        if ( (int)DxgCoreInterface[21](v50, v52, (__int64)v70) < 0 )
        {
LABEL_30:
          VidSchTerminateContext((struct _VIDSCH_CONTEXT *)v8);
          return 0LL;
        }
        v16 = bTracingEnabled == 0;
        v53 = v70[1];
        v54 = *(_QWORD *)&v70[0];
        *(_OWORD *)(v8 + 928) = v70[0];
        *(_QWORD *)(v8 + 64) = v54;
        v55 = v70[2];
        *(_OWORD *)(v8 + 944) = v53;
        v56 = v70[3];
        *(_OWORD *)(v8 + 960) = v55;
        *(_QWORD *)&v55 = *(_QWORD *)&v70[4];
        *(_OWORD *)(v8 + 976) = v56;
        *(_QWORD *)(v8 + 992) = v55;
        if ( !v16 )
        {
          v57 = *(_QWORD *)(a1 + 8);
          if ( !v57 )
          {
            v57 = a1;
          }
          if ( (byte_140082241 & 8) != 0 )
          {
            v39 = *(_QWORD *)((char *)&v70[2] + 12);
            v41 = HIDWORD(*(_QWORD *)((char *)&v70[2] + 12));
            v65 = v8;
            v64 = (2 * ((*(_DWORD *)(*(_QWORD *)(v8 + 104) + 48LL) >> 4) & 1)) | 1;
            v38 = v57;
            v63 = DWORD1(v70[3]);
            v62 = v70[3];
            v61 = HIDWORD(v70[2]);
            v60 = DWORD2(v70[2]);
            v59 = DWORD1(v70[2]);
            *(_DWORD *)v58 = HIDWORD(v70[0]);
            v40 = DWORD2(v70[0]);
            goto LABEL_42;
          }
        }
      }
      else if ( bTracingEnabled )
      {
        v30 = *(unsigned int *)(v8 + 88);
        if ( (unsigned int)v30 < *(_DWORD *)(v3 + 80) )
        {
          v31 = *(_QWORD *)(v3 + 688);
          v32 = *(_DWORD *)a2 & 0x40;
          v33 = *(_DWORD *)(v3 + 760);
          v68 = 0LL;
          v34 = v31 + 8 * v30;
          v35 = *(_QWORD *)(v8 + 104);
          v69 = 0LL;
          if ( (unsigned int)v30 >= v33 )
          {
            v34 = v31;
          }
          v36 = 1 << *(_BYTE *)(*(_QWORD *)v34 + 6LL);
          if ( (unsigned int)v30 < v33 )
          {
            v31 += 8 * v30;
          }
          v37 = *(_QWORD *)(a1 + 8);
          if ( !v37 )
          {
            v37 = a1;
          }
          v66 = *(unsigned __int16 *)(*(_QWORD *)v31 + 8LL);
          if ( (byte_140082241 & 8) != 0 )
          {
            v38 = v37;
            v39 = v68;
            v65 = v8;
            v64 = (2 * ((*(_DWORD *)(v35 + 48) >> 4) & 1 | (v32 != 0 ? 2 : 0))) | 1;
            v63 = v69;
            v40 = v66;
            v62 = HIDWORD(v68);
            v61 = DWORD2(v68);
            v41 = DWORD1(v68);
            v60 = DWORD1(v68);
            v59 = v68;
            *(_DWORD *)v58 = v36;
LABEL_42:
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v41,
              &EventCreateContext,
              v39,
              v38,
              v40,
              *(_DWORD *)v58,
              v59,
              v60,
              v61,
              v62,
              v63,
              v64,
              v65);
          }
        }
      }
LABEL_22:
      if ( (int)VidSchSetPriorityContext(
                  (struct _VIDSCH_CONTEXT *)v8,
                  *((_DWORD *)a2 + 3),
                  1,
                  *((_DWORD *)a2 + 5),
                  *((_DWORD *)a2 + 6),
                  0) < 0 )
      {
        goto LABEL_30;
      }
      v26 = *(_DWORD *)(v3 + 152) * ((*(_DWORD *)(v3 + 76) << 6) + ((8 * *(_DWORD *)(v3 + 76) + 231) & 0xFFFFFFF8))
          + 8 * (*(_DWORD *)(v3 + 76) + 171);
      if ( v26 <= 0x640 )
      {
        v26 = 1600;
      }
      for ( i = 0; i < 5; ++i )
      {
        v28 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v26, '5aiV');
        v29 = (__int64)v28;
        if ( !v28 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 5423;
          goto LABEL_30;
        }
        VidSchiInterlockedInsertTailList((KSPIN_LOCK *)(v3 + 1992), v8 + 768, v28 + 1, (_DWORD *)(v8 + 784));
        VidSchiFreeQueuePacket(v8, v29);
      }
      if ( (*(_DWORD *)a2 & 0x100) == 0 )
      {
        return v8;
      }
      v42 = *((_DWORD *)a2 + 7);
      if ( v42 )
      {
        for ( j = 0; j < v42; ++j )
        {
          v44 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v26, '5aiV');
          v45 = (__int64)v44;
          if ( !v44 )
          {
            goto LABEL_30;
          }
          v44[16] |= 0x40u;
          VidSchiInterlockedInsertTailList((KSPIN_LOCK *)(v3 + 1992), v8 + 768, (_QWORD *)v44 + 1, (_DWORD *)(v8 + 784));
          VidSchiFreeQueuePacket(v8, v45);
        }
        return v8;
      }
      goto LABEL_30;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5141;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5127;
  }
  return 0LL;
}
