/*
 * XREFs of ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAUVIDMM_MULTI_ALLOC@@IE@Z
 * Callers:
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ?DdiValidateSubmitCommand@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_VALIDATESUBMITCOMMAND@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_N@Z
 *     ?VidSchFlushPendingCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@H@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGCONTEXT::SubmitCommand(
        DXGCONTEXT *this,
        struct _D3DKMT_SUBMITCOMMAND *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a4,
        struct DXGCONTEXT **a5,
        struct VIDMM_MULTI_ALLOC **a6,
        unsigned int a7,
        char a8)
{
  __int64 Flags; // rdx
  unsigned int v11; // r14d
  __int64 BroadcastContextCount; // r12
  __int64 v13; // rcx
  __int64 v14; // r13
  _QWORD *v15; // rdi
  __int64 v16; // rax
  int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rax
  int v20; // ecx
  int v21; // r8d
  bool v22; // al
  int v23; // eax
  _DWORD *v24; // rdx
  _DWORD *v25; // rax
  int v26; // ecx
  size_t PrivateDriverDataSize; // r8
  char *pPrivateDriverData; // rdx
  void *v29; // rcx
  __int64 v30; // r15
  __int64 v31; // r14
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  struct DXGCONTEXT **v36; // r8
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rax
  UINT v40; // ecx
  __int64 v41; // rbx
  int v42; // eax
  unsigned int v43; // edi
  int v44; // eax
  int v45; // eax
  void *v46; // rcx
  __int64 v47; // r14
  __int64 i; // r13
  __int64 v49; // r13
  struct VIDMM_ALLOC *v50; // r9
  int v51; // [rsp+A0h] [rbp-728h]
  __int64 v52; // [rsp+A8h] [rbp-720h]
  __int64 v53; // [rsp+A8h] [rbp-720h]
  PVOID Entry[2]; // [rsp+B8h] [rbp-710h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-700h]
  DXGCONTEXT *v56; // [rsp+D0h] [rbp-6F8h]
  __int64 v57; // [rsp+D8h] [rbp-6F0h]
  struct DXGADAPTERSTOPRESETLOCKSHARED *v58; // [rsp+E0h] [rbp-6E8h]
  struct COREDEVICEACCESS *v59; // [rsp+E8h] [rbp-6E0h]
  size_t v60; // [rsp+F0h] [rbp-6D8h]
  char *v61; // [rsp+F8h] [rbp-6D0h]
  void *v62; // [rsp+100h] [rbp-6C8h]
  _DXGKARG_VALIDATESUBMITCOMMAND v63; // [rsp+110h] [rbp-6B8h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN v64; // [rsp+340h] [rbp-488h] BYREF

  v58 = a4;
  v59 = a3;
  v56 = this;
  Flags = (unsigned int)a2->Flags;
  v11 = (Flags & 1 | 0x1000) << 15;
  v52 = v11;
  HIDWORD(v52) = 32 * (Flags & 4);
  BroadcastContextCount = (int)a2->BroadcastContextCount;
  v13 = *((unsigned int *)this + 52);
  if ( a2->PrivateDriverDataSize > (unsigned int)v13 )
  {
    WdLogSingleEntry2(3LL, a2->PrivateDriverDataSize, v13);
    WdLogGlobalForLineNumber = 2166;
    return 3221225485LL;
  }
  if ( (Flags & 2) != 0 )
  {
    v11 |= 0xA0u;
    LODWORD(v52) = v11;
    v42 = DXGCONTEXT::WaitForQueuedPresentLimit(this, 0, 1, a3);
    v43 = v42;
    if ( v42 < 0 )
    {
      WdLogSingleEntry2(4LL, (__int64)this, v42);
      WdLogGlobalForLineNumber = 2185;
      return v43;
    }
  }
  if ( bTracingEnabled )
  {
    if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
      {
        McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(v13, Flags, (__int64)a3, 0LL, 0LL);
      }
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventRender, (__int64)a3, 0LL);
    }
  }
  v14 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  v55 = v14;
  v57 = v14;
  Entry[1] = (PVOID)v14;
  v15 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 1424));
  Entry[0] = v15;
  if ( v15 )
  {
    v16 = *(_QWORD *)(v14 + 16);
    v17 = *(int *)(v16 + 2784) < 0x2000 ? 1 : *(_DWORD *)(v16 + 296);
    v18 = *(int *)(v16 + 2784) >= 0x2000 || *(_BYTE *)(v16 + 3084)
        ? *(_DWORD *)(v16 + 2992) * (72 * v17 + 224) + 8 * v17 + 616
        : 1304;
    memset(v15, 0, v18);
    v19 = *(_QWORD *)(v14 + 16);
    v20 = *(int *)(v19 + 2784) < 0x2000 ? 1 : *(_DWORD *)(v19 + 296);
    v21 = *(_DWORD *)(v19 + 2992);
    v22 = *(int *)(v19 + 2784) >= 0x2000 || *(_BYTE *)(v19 + 3084);
    *((_BYTE *)v15 + 356) = v22;
    if ( v22 )
    {
      *((_DWORD *)v15 + 151) = v21;
      *((_DWORD *)v15 + 152) = v20;
      *((_DWORD *)v15 + 153) = v21 * (72 * v20 + 224) + 16;
      v23 = v21 * (72 * v20 + 224) + 616;
      *((_DWORD *)v15 + 138) = v23;
      *((_DWORD *)v15 + 139) = v23 + 8 * v20;
    }
  }
  if ( !v15 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2228;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      2228LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  *v15 = v52;
  if ( (v11 & 0x20) != 0 )
  {
    v45 = 2048;
    if ( (int)BroadcastContextCount > 1 )
    {
      v45 = 3072;
    }
    *(_DWORD *)v15 = v11 & 0xFFFFFBFF | v45;
    if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) )
    {
      *((_DWORD *)v15 + 29) = 0;
    }
  }
  if ( *((_DWORD *)this + 52) )
  {
    v24 = *(_DWORD **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
    if ( !a2->PrivateDriverDataSize && v24[582] < 0x8000u && (v24[105] == 4318 || (v24[111] & 0x10) != 0) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2262;
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)Entry);
      return 3221225485LL;
    }
    v25 = ExAllocateFromLookasideListEx(*((PLOOKASIDE_LIST_EX *)this + 61));
    if ( !v25 )
    {
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 1424), v15);
      return 3221225495LL;
    }
    v15[2] = v25;
    v26 = *((_DWORD *)this + 52);
    *(_QWORD *)v25 = *((_QWORD *)this + 61);
    v25[2] = v26;
    v25[3] = 1;
    if ( a8 )
    {
      PrivateDriverDataSize = a2->PrivateDriverDataSize;
      v60 = PrivateDriverDataSize;
      pPrivateDriverData = (char *)a2->pPrivateDriverData;
      v61 = pPrivateDriverData;
      v29 = (void *)(v15[2] + 16LL);
      v62 = v29;
      if ( &pPrivateDriverData[PrivateDriverDataSize] < pPrivateDriverData
        || (unsigned __int64)&pPrivateDriverData[PrivateDriverDataSize] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v29, pPrivateDriverData, PrivateDriverDataSize);
    }
    else
    {
      memmove((void *)(v15[2] + 16LL), a2->pPrivateDriverData, a2->PrivateDriverDataSize);
    }
  }
  v15[5] = a2->Commands;
  *((_DWORD *)v15 + 13) = a2->CommandLength;
  *((_DWORD *)v15 + 19) = *((_DWORD *)this + 52);
  *((_DWORD *)v15 + 20) = a2->PrivateDriverDataSize;
  v30 = BroadcastContextCount;
  v53 = BroadcastContextCount;
  if ( (*(_DWORD *)&a2->Flags & 4) != 0 )
  {
    v39 = v15[2];
    v40 = a2->PrivateDriverDataSize;
    if ( !v40 )
    {
      goto LABEL_31;
    }
    if ( v40 >= 0x108 )
    {
      if ( *(_DWORD *)(v39 + 16) == -16777214 && *(_DWORD *)(v39 + 276) == -16777213 )
      {
LABEL_31:
        LODWORD(BroadcastContextCount) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, D3DKMT_HANDLE *, _DWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 808LL))(
                                           *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                                           *((_QWORD *)this + 2),
                                           a2->NumPrimaries,
                                           a2->WrittenPrimaries,
                                           BroadcastContextCount,
                                           v15 + 25);
        if ( (int)BroadcastContextCount < 0 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 2348;
        }
        else
        {
          v15[43] = a6;
          *((_DWORD *)v15 + 88) = a7;
          v31 = 0LL;
          v51 = 0;
          while ( v31 < v30 )
          {
            v32 = v15[2];
            if ( v32 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v32 + 12));
            }
            if ( *((struct _KTHREAD **)a5[v31] + 56) != KeGetCurrentThread() )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2372;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
                2372LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v15 = Entry[0];
            v33 = (*(__int64 (__fastcall **)(_QWORD, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                               + 16LL)
                                                                                   + 736LL)
                                                                       + 8LL)
                                                           + 432LL))(
                    *((_QWORD *)a5[v31] + 32),
                    Entry[0]);
            BroadcastContextCount = v33;
            if ( v33 < 0 )
            {
              v46 = (void *)*((_QWORD *)Entry[0] + 2);
              if ( v46 )
              {
                CRefCountedBuffer::RefCountedBufferRelease(v46);
              }
              v47 = v51;
              if ( v51 >= 0 )
              {
                for ( i = v51; i >= 0; --i )
                {
                  VIDSCH_EXPORT::VidSchFlushPendingCommand(
                    *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                    *((struct _VIDSCH_CONTEXT **)a5[i] + 32));
                }
                v30 = v53;
                v14 = v55;
              }
              if ( v51 < v30 )
              {
                do
                {
                  v49 = 0LL;
                  if ( a2->NumPrimaries )
                  {
                    do
                    {
                      v50 = (struct VIDMM_ALLOC *)*((_QWORD *)Entry[0] + v49 + 26);
                      if ( v50 )
                      {
                        VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                          *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)a5[v47] + 2) + 16LL) + 768LL),
                          0,
                          v50);
                      }
                      v49 = (unsigned int)(v49 + 1);
                    }
                    while ( (unsigned int)v49 < a2->NumPrimaries );
                    v30 = v53;
                  }
                  ++v47;
                }
                while ( v47 < v30 );
                v14 = v55;
              }
              WdLogSingleEntry2(3LL, (__int64)this, BroadcastContextCount);
              WdLogGlobalForLineNumber = 2425;
              goto LABEL_41;
            }
            *(_DWORD *)Entry[0] &= ~0x800u;
            ++v51;
            ++v31;
          }
          if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
          {
            memset(&v64, 0, sizeof(v64));
            v64.Model = D3DKMT_PM_REDIRECTED_VISTABLT;
            v64.Token.Flip.FenceValue = a2->PresentHistoryToken;
            v44 = SubmitPresentHistoryToken(&v64, v59, v58, 0LL, 0, 0LL, 0LL, 0LL, (DXGDEVICE **)this, 0LL, 0LL);
            LODWORD(BroadcastContextCount) = v44;
            if ( (int)(v44 + 0x80000000) >= 0 && v44 != -1073741130 )
            {
              WdLogSingleEntry2(3LL, (__int64)this, v44);
              WdLogGlobalForLineNumber = 2464;
              LODWORD(BroadcastContextCount) = 0;
            }
          }
        }
        goto LABEL_41;
      }
      WdLogSingleEntry1(2LL, 4278190082LL);
      WdLogGlobalForLineNumber = 396;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid private driver data tag for NoKmdAccess: %I64d",
        4278190082LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v41 = v40;
      WdLogSingleEntry1(2LL, v40);
      WdLogGlobalForLineNumber = 390;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid private driver data size for NoKmdAccess: %I64d",
        v41,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    LODWORD(BroadcastContextCount) = -1073741811;
  }
  else
  {
    if ( !*((_DWORD *)this + 52) || !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 1360LL) )
    {
      goto LABEL_31;
    }
    v63.Flags.Value = 0;
    memset(&v63.ContextCount + 1, 0, 0x21CuLL);
    v63.Commands = a2->Commands;
    v63.CommandLength = a2->CommandLength;
    v63.ContextCount = BroadcastContextCount;
    if ( (int)BroadcastContextCount > 0 )
    {
      v37 = 0LL;
      v36 = a5;
      do
      {
        v63.Context[v37] = (HANDLE)*((_QWORD *)a5[v37] + 23);
        ++v37;
      }
      while ( v37 < BroadcastContextCount );
    }
    v63.pPrivateDriverData = (void *)(v15[2] + 16LL);
    v63.PrivateDriverDataSize = *((_DWORD *)this + 52);
    v63.UmdPrivateDataSize = a2->PrivateDriverDataSize;
    v38 = ADAPTER_RENDER::DdiValidateSubmitCommand(
            *(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
            &v63,
            (__int64)v36);
    LODWORD(BroadcastContextCount) = v38;
    if ( v38 >= 0 )
    {
      LODWORD(BroadcastContextCount) = v30;
      goto LABEL_31;
    }
    WdLogSingleEntry1(3LL, v38);
    WdLogGlobalForLineNumber = 2333;
  }
LABEL_41:
  v34 = v15[2];
  if ( v34 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 12), 0xFFFFFFFF) == 1 )
    {
      if ( *(_QWORD *)v34 )
      {
        ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v34, (PVOID)v34);
      }
      else
      {
        ExFreePoolWithTag((PVOID)v34, 0);
      }
    }
    v15 = Entry[0];
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 1424), v15);
  return (unsigned int)BroadcastContextCount;
}
