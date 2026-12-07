/*
 * XREFs of ??1VIDMM_RECYCLE_BLOCK@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 *     ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

void __fastcall VIDMM_RECYCLE_BLOCK::~VIDMM_RECYCLE_BLOCK(VIDMM_RECYCLE_BLOCK *this)
{
  __int64 *v2; // rsi
  void *v3; // rcx
  int *v4; // r8
  unsigned __int64 v5; // r9
  int v6; // edx
  void *v7; // rdx
  void **v8; // rcx
  VIDMM_RECYCLE_BLOCK **v9; // rdx
  VIDMM_RECYCLE_BLOCK **v10; // rcx
  unsigned int *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  void *v14; // rcx
  unsigned __int64 v15; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // [rsp+28h] [rbp-30h]
  __int64 v23; // [rsp+30h] [rbp-28h]
  __int64 v24; // [rsp+38h] [rbp-20h]
  unsigned __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 40);
  v3 = (void *)*((_QWORD *)this + 5);
  v4 = (int *)*((_QWORD *)this + 4);
  v5 = *((_QWORD *)this + 6) - (_QWORD)v3;
  v25 = v5;
  v6 = *v4;
  if ( (unsigned int)(*v4 - 9) > 1 )
  {
    if ( (unsigned int)(v6 - 3) > 3 )
    {
      if ( v3 )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v17 = (*((__int64 (__fastcall **)(__int64, __int64 *, unsigned __int64 *, __int64))VirtualMemoryInterface + 2))(
                -1LL,
                v2,
                &v25,
                0x8000LL);
        if ( (int)(v17 + 0x80000000) >= 0 && v17 != -1073741558 )
        {
          v18 = v17;
          WdLogSingleEntry4(1LL, *v2, (__int64)this, v17, **(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 8LL));
          v19 = *((_QWORD *)this + 4);
          WdLogGlobalForLineNumber = 6750;
          v20 = **(_QWORD **)(*(_QWORD *)(v19 + 8) + 8LL);
          DxgkLogInternalTriageEvent(
            v20,
            0x40000LL,
            v21,
            (__int64)L"Error freeing memory at VA 0x%I64p on recycle block 0x%I64p, Status = 0x%I64p in process 0x%I64p",
            *v2,
            (__int64)this,
            v18,
            v20);
        }
      }
    }
    else
    {
      if ( (unsigned int)(v6 - 5) <= 1 && v3 )
      {
        MmUnmapViewInSystemSpace(v3);
      }
      v14 = (void *)*((_QWORD *)this + 7);
      if ( !v14 || *((_QWORD *)this + 8) )
      {
        v15 = *((_QWORD *)this + 8);
        if ( !v15 )
        {
          goto LABEL_4;
        }
        ObCloseHandle((HANDLE)v15, (v15 & 0xFFFFFFFF80000000uLL) == 0);
        v14 = (void *)*((_QWORD *)this + 7);
      }
      VidMmDereferenceObjectAsync(v14);
    }
  }
  else
  {
    v7 = (void *)*((_QWORD *)this + 14);
    if ( v7 )
    {
      VIDMM_PROCESS::UnmapHostAddressesFromGuest(
        *(VIDMM_PROCESS **)(*((_QWORD *)v4 + 1) + 8LL),
        v7,
        *((_QWORD *)this + 15),
        v5,
        1);
    }
  }
LABEL_4:
  v8 = (void **)*((_QWORD *)this + 17);
  if ( v8 )
  {
    operator delete(*v8);
    operator delete(*((void **)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
  if ( (byte_140082242 & 4) != 0 )
  {
    v11 = (unsigned int *)*((_QWORD *)this + 4);
    v12 = *v11;
    if ( (unsigned int)(v12 - 3) > 3 )
    {
      v13 = *((_QWORD *)this + 5);
    }
    else
    {
      v13 = *((_QWORD *)this + 7);
    }
    LODWORD(v24) = 1;
    LODWORD(v23) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 1) + 8LL) + 8LL);
    LODWORD(v22) = *v11;
    McTemplateK0pxqqt_EtwWriteTransfer(v12, &EventDestroyProcessAllocation, (unsigned int)v23, v13, v25, v22, v23, v24);
  }
  WdLogSingleEntry1(4LL, (__int64)this);
  WdLogGlobalForLineNumber = 6795;
  v9 = (VIDMM_RECYCLE_BLOCK **)*((_QWORD *)this + 2);
  if ( v9[1] != (VIDMM_RECYCLE_BLOCK *)((char *)this + 16)
    || (v10 = (VIDMM_RECYCLE_BLOCK **)*((_QWORD *)this + 3), *v10 != (VIDMM_RECYCLE_BLOCK *)((char *)this + 16)) )
  {
    __fastfail(3u);
  }
  *v10 = (VIDMM_RECYCLE_BLOCK *)v9;
  v9[1] = (VIDMM_RECYCLE_BLOCK *)v10;
  --*(_QWORD *)(*((_QWORD *)this + 4) + 24LL);
}
