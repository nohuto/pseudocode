/*
 * XREFs of VidSchiSubmitRenderVirtualCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 *     ?UpdateHistoryBuffer@_VIDSCH_QUEUE_PACKET@@QEAAXXZ
 *     ?VidMmRecordVaPagingHistorySetPageDirectory@@YAXPEAVVIDMM_GLOBAL@@PEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiDiscardQueuePacket
 *     VidSchiInterlockedRemoveHeadListIfExist
 *     VidSchiSendToExecutionQueueWithWait
 *     VidSchIsTDRPending
 *     VidSchWaitForCompletionEvent
 */

__int64 __fastcall VidSchiSubmitRenderVirtualCommand(_VIDSCH_QUEUE_PACKET *this, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbp
  __int64 v5; // rdi
  __int64 v6; // r13
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 i; // r14
  _QWORD *v13; // rax
  __int64 v14; // r14
  __int64 v15; // r8
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // edx
  bool v21; // cf
  unsigned int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // r15
  UINT v28; // r9d
  UINT64 SegmentOffset; // rdx
  UINT v30; // r8d
  __int64 v31; // rax
  const struct VIDMM_PROCESS *v32; // r12
  unsigned int v33; // r10d
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // r13
  __int64 v37; // rax
  __int64 *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  int v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  void (__fastcall *v49)(_QWORD); // rax
  _DWORD v50[40]; // [rsp+70h] [rbp-F8h] BYREF
  _DXGKARG_SETROOTPAGETABLE v51; // [rsp+110h] [rbp-58h] BYREF

  v3 = (_QWORD *)*((_QWORD *)this + 11);
  v5 = v3[13];
  v6 = v3[12];
  v7 = *(_QWORD *)(v5 + 32);
  if ( (*(_BYTE *)(v7 + 3268) & 1) != 0
    || VidSchIsTDRPending(v7)
    || *(_BYTE *)(v5 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 200), 0, 0) )
  {
    VidSchiDiscardQueuePacket(this, a2, a3);
    return 3221225473LL;
  }
  else
  {
    v8 = *(unsigned __int16 *)(v6 + 4);
    v9 = *(__int64 **)(v7 + 688);
    if ( (unsigned int)v8 < *(_DWORD *)(v7 + 760) )
    {
      v9 += v8;
    }
    v10 = *v9;
    v11 = ++*(_QWORD *)(v10 + 48);
    *((_QWORD *)this + 15) = v11;
    _VIDSCH_QUEUE_PACKET::UpdateHistoryBuffer(this);
    for ( i = *(_QWORD *)(v6 + 24); ; VidSchWaitForCompletionEvent(i, (__int64)v50, 20LL) )
    {
      *(_QWORD *)(i + 1712) = SharedUserData.TickCountQuad;
      KeResetEvent((PRKEVENT)(i + 1672));
      v13 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(i + 1992), (_QWORD **)(v6 + 16528), 0LL);
      if ( v13 )
      {
        break;
      }
      memset(v50, 0, sizeof(v50));
      v46 = *(unsigned __int16 *)(v6 + 4);
      v50[8] |= 0x41u;
      v50[12] = v46;
      v50[5] = 1;
    }
    v14 = (__int64)(v13 - 2);
    memset((char *)v13 - 12, 0, 0xCCuLL);
    *(_QWORD *)(v14 + 56) = this;
    *(_DWORD *)v14 = 912353622;
    *(_QWORD *)(v14 + 48) = v3;
    *(_QWORD *)(v14 + 64) = *((_QWORD *)this + 95);
    v15 = *(_QWORD *)(v14 + 56);
    *(_QWORD *)(v14 + 80) = SharedUserData.TickCountQuad;
    v16 = *(_DWORD *)(v14 + 92);
    *(_DWORD *)(v14 + 72) = 7;
    v17 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(*(_DWORD *)(v15 + 72) >> 3)) & 4;
    *(_DWORD *)(v14 + 92) = v17;
    v18 = v17 ^ ((unsigned __int8)v17 ^ (unsigned __int8)(*(_DWORD *)(v15 + 72) >> 4)) & 8;
    *(_DWORD *)(v14 + 92) = v18;
    v19 = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(*(_DWORD *)(v15 + 72) >> 8)) & 0x100;
    *(_DWORD *)(v14 + 92) = v19;
    v20 = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(4 * *(_DWORD *)(v15 + 72))) & 0x10 | 0x2000;
    *(_DWORD *)(v14 + 92) = v20;
    v21 = *((_DWORD *)this + 32) != 0;
    *(_QWORD *)(v14 + 104) = v11;
    v22 = v20 & 0xFFFFBFFF | (v21 ? 0x4000 : 0);
    *(_DWORD *)(v14 + 88) = 0;
    v23 = *(_QWORD *)(v14 + 64);
    *(_DWORD *)(v14 + 92) = v22;
    *(_DWORD *)(v14 + 96) = *((_DWORD *)this + 28);
    if ( v23 )
    {
      v42 = v22 | 2;
      *(_DWORD *)(v14 + 92) = v42;
      *(_DWORD *)(v14 + 92) = v42 ^ ((unsigned __int8)v42 ^ (unsigned __int8)BYTE1(*((_DWORD *)this + 18))) & 1;
      *(_QWORD *)(v14 + 112) = *(_QWORD *)(v23 + 152);
    }
    *(_QWORD *)(v14 + 176) = *(_QWORD *)(v15 + 792);
    if ( (*(_DWORD *)(v15 + 752) & 0x8000000) != 0 )
    {
      v24 = *(_QWORD *)(v15 + 768);
      if ( v24 )
      {
        v25 = v24 + 16;
      }
      else
      {
        v45 = *(_QWORD *)(v15 + 760);
        if ( v45 )
        {
          v25 = *(_QWORD *)(v45 + 120);
        }
        else
        {
          v25 = 0LL;
        }
      }
      *(_QWORD *)(v14 + 192) = v25;
      *(_DWORD *)(v14 + 184) = *(_DWORD *)(v15 + 832);
    }
    else
    {
      *(_QWORD *)(v14 + 192) = 0LL;
    }
    *(_DWORD *)(v14 + 152) = 0;
    *(_DWORD *)(v14 + 156) = *(_DWORD *)(v15 + 828);
    *(_DWORD *)(v14 + 144) = 0;
    *(_DWORD *)(v14 + 148) = *(_DWORD *)(v15 + 804);
    v26 = *((_DWORD *)this + 18);
    if ( (v26 & 1) != 0 )
    {
      v48 = *((unsigned int *)this + 217);
      if ( (_DWORD)v48 != -1 && (v26 & 0x40000) == 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v7 + 8 * v48 + 3432) + 44488LL) != -1 )
        {
          v49 = *(void (__fastcall **)(_QWORD))(v7 + 3288);
          if ( v49 )
          {
            v49(*(_QWORD *)(v7 + 3352));
          }
        }
        *(_DWORD *)(v14 + 92) |= 0x800u;
      }
    }
    if ( (*(_DWORD *)(v6 + 12) & 0x10) != 0 )
    {
      v27 = 0LL;
      v28 = 0;
      SegmentOffset = 0LL;
      v30 = 0;
      v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 104LL) + 40LL) + 8LL) + 64LL);
      if ( v31 )
      {
        v32 = *(const struct VIDMM_PROCESS **)(v31 + 8);
        if ( v32 )
        {
          v33 = *(unsigned __int16 *)(v6 + 6);
          v34 = *(_QWORD *)(*((_QWORD *)v32 + 2) + 8LL * *(unsigned int *)(*(_QWORD *)(v7 + 16) + 240LL));
          if ( v34 )
          {
            v35 = *(_QWORD *)(v34 + 184);
            if ( v35 )
            {
              v36 = *(unsigned __int16 *)(v6 + 6);
              v37 = *(_QWORD *)(v35 + 120) + 32LL * v33;
              if ( v37
                && *(_QWORD *)v37
                && (v38 = *(__int64 **)(*(_QWORD *)v37 + 16LL)) != 0LL
                && (v39 = *v38, *(_QWORD *)(v39 + 64)) )
              {
                v27 = *(_QWORD *)(v37 + 8);
                v30 = *(_DWORD *)(v37 + 16);
                SegmentOffset = *(_QWORD *)(v39 + 72);
                v28 = *(_DWORD *)(v37 + 24);
              }
              else
              {
                WdLogSingleEntry2(1LL, v35, v33);
                WdLogGlobalForLineNumber = 2988;
                DxgkLogInternalTriageEvent(
                  v43,
                  0x40000LL,
                  v44,
                  (__int64)L"The root page directory is not set. CVirtualAddressAllocator:0x%p, #GPU:%0xI64x",
                  v35,
                  v36,
                  0LL,
                  0LL);
                SegmentOffset = 0LL;
                v30 = 0;
                v28 = 0;
              }
            }
          }
          v40 = *(_QWORD *)(v14 + 48);
          if ( *(_QWORD *)(v40 + 824) != v27 && v30 )
          {
            *(_QWORD *)(v40 + 824) = v27;
            v47 = *(_QWORD *)(v14 + 48);
            *(&v51.Address.SegmentId + 1) = 0;
            *(&v51.NumEntries + 1) = 0;
            v51.hContext = *(HANDLE *)(v47 + 64);
            v51.Address.SegmentId = v28;
            v51.Address.SegmentOffset = SegmentOffset;
            v51.NumEntries = v30;
            if ( (*(_DWORD *)(v47 + 112) & 0x1000) == 0 )
            {
              ADAPTER_RENDER::DdiSetRootPageTable(*(ADAPTER_RENDER **)(v7 + 8), &v51);
              SegmentOffset = v51.Address.SegmentOffset;
            }
            v3[104] = SegmentOffset;
            VidMmRecordVaPagingHistorySetPageDirectory(
              *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v7 + 8) + 768LL),
              v32,
              &v51,
              v3);
          }
        }
      }
    }
    VidSchiSendToExecutionQueueWithWait(v14, (*(_DWORD *)(v5 + 48) & 0x19) == 0);
    return 0LL;
  }
}
