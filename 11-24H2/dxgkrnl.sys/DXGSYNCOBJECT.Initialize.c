/*
 * XREFs of ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAE@Z
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGSYNCOBJECTCA@@QEAAJXZ
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     ?IsNativeWslProcess@DXGPROCESS@@QEBAEXZ
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?VidMmAllocateFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N11_K1@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECT::Initialize(
        DXGSYNCOBJECT *this,
        struct DXGPAGINGQUEUE *a2,
        struct DXGDEVICE *a3,
        unsigned __int8 *a4)
{
  _QWORD *Pool2; // rsi
  struct DXGPROCESS *Current; // rcx
  unsigned int *v10; // rdi
  int v11; // edx
  int v12; // eax
  unsigned int FenceStorageSlot; // edi
  int v14; // eax
  struct DXGPROCESS *v15; // rax
  bool v17; // zf
  int v18; // eax
  struct DXGPROCESS *v19; // rax
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  unsigned int *v24; // r14
  int v25; // eax
  unsigned int v26; // edx
  struct DXGGLOBAL *v27; // rax
  __int64 v28; // r8
  unsigned int v29; // r9d
  VIDMM_EXPORT *v30; // r10
  unsigned __int64 v31; // rax
  VIDMM_EXPORT *v32; // rcx
  __int64 v33; // rax
  int v34; // ecx
  void *v35; // rcx
  NTSTATUS v36; // eax
  struct DXGGLOBAL *Global; // rax
  bool Object; // [rsp+20h] [rbp-68h]
  bool v39; // [rsp+30h] [rbp-58h]
  _BYTE v40[16]; // [rsp+50h] [rbp-38h] BYREF
  PVOID v41; // [rsp+90h] [rbp+8h] BYREF

  Pool2 = 0LL;
  Current = DXGPROCESS::GetCurrent();
  if ( Current && DXGPROCESS::IsNativeWslProcess(Current) )
  {
    *((_DWORD *)this + 103) |= 4u;
  }
  if ( *((_DWORD *)this + 101) == 4 )
  {
    v34 = *((_DWORD *)Current + 102);
    if ( (v34 & 0x10) == 0
      && (v34 & 0x100) == 0
      && ((*((_DWORD *)this + 103) & 2) != 0 || (*((_DWORD *)this + 102) & 0x100) != 0) )
    {
      v35 = (void *)*((_QWORD *)this + 27);
      v41 = 0LL;
      v36 = ObReferenceObjectByHandle(v35, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &v41, 0LL);
      FenceStorageSlot = v36;
      *((_QWORD *)this + 11) = v41;
      if ( v36 < 0 )
      {
        WdLogSingleEntry1(3LL, v36);
        WdLogGlobalForLineNumber = 1708;
        return FenceStorageSlot;
      }
    }
  }
  v10 = (unsigned int *)((char *)this + 412);
  v11 = *((_DWORD *)this + 103);
  if ( (v11 & 2) != 0 )
  {
    goto LABEL_4;
  }
  v23 = *((_DWORD *)this + 101);
  if ( v23 == 4 )
  {
    if ( (v11 & 4) != 0 )
    {
      if ( !*((_QWORD *)this + 27) )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1721;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"WSL CPU event is NULL", 1721LL, 0LL, 0LL, 0LL, 0LL);
        return (unsigned int)-1073741811;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
      if ( !Pool2 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1728;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
          1728LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)-1073741801;
      }
      Pool2[1] = *((_QWORD *)this + 27);
      *((_BYTE *)Pool2 + 17) = 1;
      *((_BYTE *)Pool2 + 19) = 1;
      *((_QWORD *)this + 27) = Pool2;
      DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
    }
    goto LABEL_4;
  }
  v24 = (unsigned int *)((char *)this + 412);
  if ( v23 != 5 )
  {
    if ( v23 != 6 )
    {
      if ( v23 != 7 )
      {
        goto LABEL_4;
      }
      Global = DXGGLOBAL::GetGlobal();
      v29 = *v10;
      v39 = 1;
      v32 = (VIDMM_EXPORT *)*((_QWORD *)Global + 33);
      v31 = *((_QWORD *)this + 36);
      goto LABEL_28;
    }
    v24 = (unsigned int *)((char *)this + 412);
  }
  v25 = *((_DWORD *)this + 102);
  if ( (v25 & 0x80u) == 0 )
  {
    if ( (v25 & 4) != 0 )
    {
      v26 = v11 & 0xFFFFFFFE;
    }
    else
    {
      v26 = ((unsigned __int8)v11 ^ (unsigned __int8)~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 55)
                                                                                              + 16LL)
                                                                                  + 2512LL) >> 5)) & 1 ^ v11;
    }
  }
  else
  {
    v26 = v11 | 1;
  }
  *v10 = v26;
  v27 = DXGGLOBAL::GetGlobal();
  v29 = *v24;
  v30 = (VIDMM_EXPORT *)*((_QWORD *)v27 + 33);
  v31 = 0LL;
  if ( *((_DWORD *)this + 101) != 6 )
  {
    v31 = *((_QWORD *)this + 27);
  }
  v39 = *(_BYTE *)v24 & 1;
  v32 = v30;
LABEL_28:
  LOBYTE(v28) = *((_BYTE *)this + 408) & 1;
  FenceStorageSlot = VIDMM_EXPORT::VidMmAllocateFenceStorageSlot(
                       v32,
                       (DXGSYNCOBJECT *)((char *)this + 128),
                       v28,
                       (v29 & 0x20) != 0,
                       Object,
                       v31,
                       v39);
  if ( (FenceStorageSlot & 0x80000000) != 0 )
  {
    return FenceStorageSlot;
  }
  if ( a2 )
  {
    v33 = *((_QWORD *)a2 + 4);
  }
  else
  {
    v33 = 0LL;
  }
  *((_QWORD *)this + 19) = v33;
LABEL_4:
  if ( (*((_DWORD *)this + 102) & 4) != 0 )
  {
    v12 = DXGSYNCOBJECTCA::Initialize(this);
  }
  else
  {
    v12 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject((DXGSYNCOBJECT *)((char *)this + 424), this, a3, a2, a4, 0, 0);
  }
  FenceStorageSlot = v12;
  if ( v12 < 0 )
  {
    goto LABEL_9;
  }
  v14 = *((_DWORD *)this + 102);
  if ( (v14 & 1) == 0 )
  {
    goto LABEL_8;
  }
  v17 = (v14 & 2) == 0;
  v18 = *((_DWORD *)this + 103);
  if ( v17 )
  {
    if ( (v18 & 0x10) == 0 )
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v40);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v40);
      *((_DWORD *)this + 20) = DXGGLOBAL::AllocHandle(*((_QWORD *)this + 2), (__int64)this, 8);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v40);
      goto LABEL_18;
    }
  }
  else if ( (v18 & 0x10) == 0 )
  {
LABEL_8:
    v15 = DXGPROCESS::GetCurrent();
    WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 20), (__int64)v15);
    WdLogGlobalForLineNumber = 1853;
    goto LABEL_9;
  }
  v19 = DXGPROCESS::GetCurrent();
  v20 = *((_DWORD *)v19 + 102);
  if ( (v20 & 0x100) != 0 )
  {
    v21 = *((_QWORD *)v19 + 74);
  }
  else
  {
    v21 = (unsigned __int64)v19 & -(__int64)((v20 & 0x80u) != 0);
  }
  *((_DWORD *)this + 20) = DXGPROCESS::AllocHandleSafe(v21, (__int64)this, 8);
LABEL_18:
  v22 = *((_DWORD *)this + 20);
  if ( v22 )
  {
    if ( *((_DWORD *)this + 101) != 7 )
    {
      *((_DWORD *)this + 70) = v22;
    }
    goto LABEL_8;
  }
  FenceStorageSlot = -1073741801;
  WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
  WdLogGlobalForLineNumber = 1832;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"SyncObj 0x%I64x: Unable to create synchronization object handle, returning 0x%I64x",
    (__int64)this,
    -1073741801LL,
    0LL,
    0LL,
    0LL);
LABEL_9:
  if ( Pool2 )
  {
    DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
    *((_QWORD *)this + 27) = 0LL;
  }
  return FenceStorageSlot;
}
