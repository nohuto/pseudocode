/*
 * XREFs of ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 * Callers:
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetRenderHwQueueCount@DXGCONTEXT@@QEAAIXZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VidMmIsAllocationInPresentQueue@VIDMM_EXPORT@@QEAAEPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAI@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(
        DXGCONTEXT *this,
        struct DXGCONTEXT **a2,
        unsigned int a3,
        char a4,
        struct VIDSCH_SUBMIT_DATA_BASE *a5,
        struct DXGK_PRESENT_PARAMS *a6,
        bool a7)
{
  __int64 v7; // r13
  char v9; // r15
  __int64 v10; // r14
  __int64 v11; // r8
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v13; // rax
  int SyncObject; // eax
  unsigned int v15; // edi
  unsigned int v17; // r12d
  unsigned int RenderHwQueueCount; // esi
  __int64 v19; // r9
  DXGCONTEXT **v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  _QWORD *Pool2; // rdi
  __int64 v24; // r8
  struct DXGCONTEXT **v25; // r14
  int IsAllocationInPresentQueue; // r15d
  struct VIDSCH_SUBMIT_DATA_BASE *v27; // rax
  unsigned int *v28; // r9
  struct VIDMM_MULTI_ALLOC *v29; // r8
  _QWORD *i; // rdx
  __int64 v31; // r11
  _QWORD *v32; // r10
  _QWORD *v33; // r9
  _QWORD *j; // rdx
  __int64 **k; // rdi
  struct VIDMM_MULTI_ALLOC *v36; // rax
  _QWORD *v37; // r14
  __int64 v38; // r12
  __int64 ***v39; // rdi
  __int64 **m; // rsi
  struct VIDMM_MULTI_ALLOC *v41; // rax
  _BYTE v42[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v43[16]; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+98h] [rbp-70h]
  _BYTE v45[64]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v46; // [rsp+E0h] [rbp-28h]
  _QWORD v47[16]; // [rsp+E8h] [rbp-20h] BYREF
  struct VIDMM_MULTI_ALLOC *VidSchSyncObject; // [rsp+178h] [rbp+70h] BYREF
  struct DXGCONTEXT **v49; // [rsp+180h] [rbp+78h]
  char v50; // [rsp+190h] [rbp+88h]

  v50 = a4;
  v49 = a2;
  v7 = a3;
  v9 = 0;
  v10 = 0LL;
  if ( a6 )
  {
    v11 = *((_QWORD *)a6 + 188);
    if ( v11 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 5096LL) & 1) != 0
        && !*((_DWORD *)a6 + 23) )
      {
        v9 = 1;
        v10 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      }
    }
  }
  if ( !*((_QWORD *)this + 30) )
  {
    memset(v47, 0, 0x50uLL);
    HIDWORD(v47[0]) |= 0x80u;
    LODWORD(v47[0]) = 5;
    *((_QWORD *)this + 31) = 0LL;
    v47[1] = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v42, Global, 1);
    if ( !a7 )
    {
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v42);
    }
    v13 = DXGGLOBAL::GetGlobal();
    SyncObject = DXGGLOBAL::CreateSyncObject(
                   (__int64)v13,
                   *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
                   *((struct DXGDEVICE **)this + 2),
                   1 << *((_DWORD *)this + 97),
                   (__int64)v47,
                   17,
                   0,
                   0LL,
                   0LL,
                   (struct DXGDEVICESYNCOBJECT **)this + 30,
                   0LL,
                   0LL,
                   0LL,
                   0LL);
    v15 = SyncObject;
    if ( SyncObject < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, SyncObject);
      WdLogGlobalForLineNumber = 2853;
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v42);
      return v15;
    }
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v42);
  }
  a6 = (struct DXGK_PRESENT_PARAMS *)++*((_QWORD *)this + 31);
  v17 = v7 + 1;
  RenderHwQueueCount = DXGCONTEXT::GetRenderHwQueueCount(this);
  if ( (unsigned int)(v7 + 1) > 1 )
  {
    v20 = (DXGCONTEXT **)(v19 + 8);
    do
    {
      RenderHwQueueCount += DXGCONTEXT::GetRenderHwQueueCount(*v20);
      v20 = (DXGCONTEXT **)(v21 + 8);
    }
    while ( v22 != 1 );
  }
  Pool2 = 0LL;
  v46 = 0;
  P = 0LL;
  if ( RenderHwQueueCount <= 8 )
  {
    Pool2 = v45;
    P = v45;
    if ( RenderHwQueueCount )
    {
      memset(v45, 0, 8LL * RenderHwQueueCount);
      Pool2 = P;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / RenderHwQueueCount < 8 )
    {
      goto LABEL_21;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * RenderHwQueueCount, 'KgxD');
    P = Pool2;
  }
  v46 = RenderHwQueueCount;
LABEL_21:
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v24 = 0LL;
  if ( v9 && v10 )
  {
    *Pool2 = v10;
    RenderHwQueueCount = 1;
  }
  else
  {
    for ( i = (_QWORD *)*((_QWORD *)this + 50); i != (_QWORD *)((char *)this + 400) && i; i = (_QWORD *)*i )
    {
      Pool2[v24] = i[5];
      v24 = (unsigned int)(v24 + 1);
    }
    if ( v17 > 1 )
    {
      v25 = v49;
      v31 = v7;
      v32 = v49 + 1;
      do
      {
        v33 = (_QWORD *)(*v32 + 400LL);
        for ( j = (_QWORD *)*v33; j != v33 && j; j = (_QWORD *)*j )
        {
          Pool2[v24] = j[5];
          v24 = (unsigned int)(v24 + 1);
        }
        ++v32;
        --v31;
      }
      while ( v31 );
      goto LABEL_27;
    }
  }
  v25 = v49;
LABEL_27:
  DXGAUTOMUTEX::DXGAUTOMUTEX(
    (DXGAUTOMUTEX *)v43,
    (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)this + 30) + 32LL) + 32LL),
    0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v43);
  VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*((DXGDEVICESYNCOBJECT **)this + 30));
  IsAllocationInPresentQueue = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, struct VIDMM_MULTI_ALLOC **, _DWORD, struct DXGK_PRESENT_PARAMS **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL) + 656LL))(
                                 RenderHwQueueCount,
                                 Pool2,
                                 1LL,
                                 &VidSchSyncObject,
                                 0,
                                 &a6);
  if ( IsAllocationInPresentQueue >= 0 )
  {
    v27 = a5;
    v28 = (unsigned int *)a6;
    v29 = VidSchSyncObject;
    if ( a5 )
    {
      *((_QWORD *)a5 + 66) = VidSchSyncObject;
      *((_QWORD *)v27 + 67) = v28;
    }
    if ( v50 )
    {
      IsAllocationInPresentQueue = VIDMM_EXPORT::VidMmIsAllocationInPresentQueue(
                                     *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                                     *((struct VIDMM_GLOBAL **)this + 36),
                                     v29,
                                     v28);
    }
    else
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v43);
      for ( k = (__int64 **)*((_QWORD *)this + 50); k != (__int64 **)((char *)this + 400) && k; k = (__int64 **)*k )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v42, (struct DXGFASTMUTEX *const)(k[9][4] + 32), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v42);
        v36 = DXGDEVICESYNCOBJECT::GetVidSchSyncObject((DXGDEVICESYNCOBJECT *)k[9]);
        IsAllocationInPresentQueue = VIDMM_EXPORT::VidMmIsAllocationInPresentQueue(
                                       *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                                       *((struct VIDMM_GLOBAL **)this + 36),
                                       v36,
                                       (unsigned int *)k[10]);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v42);
      }
      if ( v17 > 1 )
      {
        v37 = v25 + 1;
        v38 = v7;
        do
        {
          v39 = (__int64 ***)(*v37 + 400LL);
          for ( m = *v39; m != (__int64 **)v39 && m; m = (__int64 **)*m )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v42, (struct DXGFASTMUTEX *const)(m[9][4] + 32), 0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v42);
            v41 = DXGDEVICESYNCOBJECT::GetVidSchSyncObject((DXGDEVICESYNCOBJECT *)m[9]);
            IsAllocationInPresentQueue = VIDMM_EXPORT::VidMmIsAllocationInPresentQueue(
                                           *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                                           *((struct VIDMM_GLOBAL **)this + 36),
                                           v41,
                                           (unsigned int *)m[10]);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v42);
          }
          ++v37;
          --v38;
        }
        while ( v38 );
      }
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v43);
  if ( P != v45 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  return (unsigned int)IsAllocationInPresentQueue;
}
