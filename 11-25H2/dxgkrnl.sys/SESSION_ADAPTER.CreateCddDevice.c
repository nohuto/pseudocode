/*
 * XREFs of ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$01@@QEAAPEAPEAVDXGHWQUEUE@@I@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DeallocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$01@@QEAAXXZ
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoCoreAccess@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?NodeSupportsContextScheduling@ADAPTER_RENDER@@QEBA_NII@Z
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SESSION_ADAPTER::CreateCddDevice(
        SESSION_ADAPTER *this,
        DXGADAPTER ***a2,
        struct DXGDEVICE **a3,
        struct DXGCONTEXT **a4,
        struct DXGHWQUEUE **a5)
{
  __int64 v6; // rcx
  struct DXGADAPTER *v8; // rbx
  _KPROCESS *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGPROCESS *Current; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v20; // eax
  __int64 v21; // rsi
  struct DXGDEVICE **v22; // r13
  int Device; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 CurrentProcess; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  unsigned int NumDifferentPhysicalAdapters; // eax
  SIZE_T v32; // rax
  unsigned __int64 v33; // kr00_8
  PVOID v34; // rax
  __int64 v35; // r8
  __int64 i; // r12
  unsigned int v37; // eax
  unsigned int v38; // r11d
  unsigned int v39; // ebx
  bool v40; // al
  unsigned int v41; // r8d
  struct _D3DDDI_CREATECONTEXTFLAGS v42; // ebx
  int v43; // r11d
  char v44; // al
  int Context; // eax
  struct DXGHWQUEUE **v46; // r9
  int v47; // eax
  bool IsCoreResourceSharedOwner; // al
  struct DXGDEVICE *v49; // rdx
  DXGADAPTER **v50; // rcx
  volatile signed __int64 **v51; // rax
  volatile signed __int64 *v52; // rax
  struct DXGHWQUEUE **v53; // rax
  struct DXGHWQUEUE *v54; // rcx
  DXGCONTEXT **v55; // [rsp+60h] [rbp-A0h]
  DXGDEVICE *v56; // [rsp+68h] [rbp-98h]
  struct _DXGKARG_QUERYADAPTERINFO v59; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v60[16]; // [rsp+B8h] [rbp-48h] BYREF
  struct _D3DKMT_CREATEHWQUEUE v61; // [rsp+C8h] [rbp-38h] BYREF
  int v62; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v63; // [rsp+FCh] [rbp-4h]
  unsigned int v64; // [rsp+100h] [rbp+0h]
  _KAPC_STATE ApcState; // [rsp+108h] [rbp+8h] BYREF
  char v66; // [rsp+138h] [rbp+38h]
  _BYTE v67[88]; // [rsp+140h] [rbp+40h] BYREF
  DXGADAPTER *v68; // [rsp+198h] [rbp+98h]

  v6 = *((_QWORD *)this + 2);
  v66 = 0;
  v8 = (struct DXGADAPTER *)(v6 & -(__int64)(*(_QWORD *)(v6 + 3168) != 0LL));
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v67, (struct DXGADAPTER *const)a2, v8);
  v9 = *(_KPROCESS **)(*(_QWORD *)this + 18784LL);
  if ( (_KPROCESS *)PsGetCurrentProcess(v11, v10) != v9 )
  {
    KeStackAttachProcess(v9, &ApcState);
    v66 = 1;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    v20 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v67, 0LL);
    LODWORD(v21) = v20;
    if ( v20 < 0 )
    {
      if ( a2 == (DXGADAPTER ***)v8 || *((_DWORD *)a2 + 50) == 1 && !*((_BYTE *)a2 + 3065) )
      {
        WdLogSingleEntry4(3LL, (__int64)a2, (__int64)v8, (__int64)Current, v20);
        WdLogGlobalForLineNumber = 2445;
      }
      else
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 2436;
        LODWORD(v21) = -1073741267;
      }
      goto LABEL_67;
    }
    v22 = (struct DXGDEVICE **)((char *)this + 56);
    Device = ADAPTER_RENDER::CreateDevice(a2[397], (DXGDEVICE **)this + 7, 0, 2, v8, 0, 0, 1, 0LL, 0LL, 0);
    v21 = Device;
    if ( Device < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v25, v24);
      WdLogSingleEntry3(2LL, (__int64)a2, CurrentProcess, v21);
      WdLogGlobalForLineNumber = 2470;
      v29 = PsGetCurrentProcess(v28, v27);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create CDD DXGDEVICE for adapter 0x%I64x in process 0x%I64x (Status = 0x%I64x).",
        (__int64)a2,
        v29,
        v21,
        0LL,
        0LL);
LABEL_67:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      return (unsigned int)v21;
    }
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v67);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v60, *v22);
    v30 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v67, 0LL);
    v21 = v30;
    if ( v30 < 0 )
    {
      WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, v30);
      WdLogGlobalForLineNumber = 2596;
    }
    else
    {
      *((_DWORD *)this + 13) = 1;
      if ( !DXGADAPTER::ReplicateGdiContent((DXGADAPTER *)a2) )
      {
        goto LABEL_70;
      }
      NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)a2);
      *((_DWORD *)this + 13) = NumDifferentPhysicalAdapters;
      if ( NumDifferentPhysicalAdapters <= 1 )
      {
        goto LABEL_70;
      }
      v33 = NumDifferentPhysicalAdapters;
      v32 = 8LL * NumDifferentPhysicalAdapters;
      if ( !is_mul_ok(v33, 8uLL) )
      {
        v32 = -1LL;
      }
      v34 = operator new[](v32, 0x4B677844u, POOL_FLAG_PAGED);
      *((_QWORD *)this + 8) = v34;
      if ( v34 )
      {
LABEL_70:
        if ( PagedPoolZeroedArray<DXGHWQUEUE *,2>::AllocateElements((PVOID *)this + 9, *((_DWORD *)this + 13)) )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v37 = *((_DWORD *)this + 13);
            if ( (unsigned int)i >= v37 )
            {
              break;
            }
            v62 = 0;
            v38 = *((_DWORD *)a2 + 798);
            v63 = v38;
            if ( v37 == 1 )
            {
              v39 = *((_DWORD *)a2 + 799);
            }
            else
            {
              v39 = i;
            }
            v64 = 1 << v39;
            if ( (*((_DWORD *)a2 + 111) & 0x10) != 0 )
            {
              memset(&v59, 0, 24);
              v59.Type = DXGKQAITYPE_PREFERREDGPUNODE;
              *(_OWORD *)&v59.OutputDataSize = 0LL;
              v59.pOutputData = &v62;
              v59.OutputDataSize = 12;
              if ( (int)DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)a2, &v59, v35) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2543;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NT_SUCCESS(Status)",
                  2543LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v38 = v63;
            }
            v40 = ADAPTER_RENDER::NodeSupportsContextScheduling((ADAPTER_RENDER *)a2[397], v39, v38);
            v42.0 = 0;
            v21 = (__int64)this + 64;
            v55 = (DXGCONTEXT **)((char *)this + 64);
            if ( v40 )
            {
              v42.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)16;
            }
            if ( *((_DWORD *)this + 13) != 1 )
            {
              v21 = *(_QWORD *)v21 + 8 * i;
              v55 = (DXGCONTEXT **)v21;
            }
            v56 = *v22;
            if ( !ADAPTER_RENDER::NodeSupportsGpuVa(*((ADAPTER_RENDER **)*v22 + 2), 0, v41)
              || (v44 = 1, *((_BYTE *)a2 + 3088)) )
            {
              v44 = 0;
            }
            Context = DXGDEVICE::CreateContext(
                        v56,
                        (struct DXGCONTEXT **)v21,
                        v43,
                        v64,
                        v42,
                        0LL,
                        0,
                        D3DKMT_CLIENTHINT_CDD,
                        v44);
            LODWORD(v21) = Context;
            if ( Context < 0 )
            {
              WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, Context);
              WdLogGlobalForLineNumber = 2569;
              goto LABEL_50;
            }
            if ( v42.0 == 16 )
            {
              v46 = (struct DXGHWQUEUE **)*((_QWORD *)this + 9);
              memset(&v61, 0, sizeof(v61));
              if ( (unsigned int)i < *((_DWORD *)this + 24) )
              {
                v46 += i;
              }
              v47 = DXGCONTEXT::CreateHwQueue(*v55, &v61, 0LL, v46);
              LODWORD(v21) = v47;
              if ( v47 < 0 )
              {
                WdLogSingleEntry4(4LL, (__int64)*v55, (__int64)a2, (__int64)Current, v47);
                WdLogGlobalForLineNumber = 2584;
                goto LABEL_50;
              }
            }
          }
          goto LABEL_50;
        }
        WdLogSingleEntry2(4LL, (__int64)a2, (__int64)Current);
        WdLogGlobalForLineNumber = 2518;
      }
      else
      {
        WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, v21);
        WdLogGlobalForLineNumber = 2506;
      }
      LODWORD(v21) = -1073741801;
    }
LABEL_50:
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v60);
    if ( (int)v21 < 0 && *v22 )
    {
      IsCoreResourceSharedOwner = DXGADAPTER::IsCoreResourceSharedOwner(v68);
      v49 = *v22;
      v50 = a2[397];
      if ( IsCoreResourceSharedOwner )
      {
        ADAPTER_RENDER::DestroyDevice(v50, v49, 0LL);
        if ( *((_DWORD *)this + 13) > 1u )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 8));
          *((_QWORD *)this + 8) = 0LL;
        }
        PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)this + 72);
      }
      else
      {
        ADAPTER_RENDER::DestroyDeviceNoCoreAccess((ADAPTER_RENDER *)v50, v49);
      }
      *v22 = 0LL;
    }
    else
    {
      if ( a3 )
      {
        *a3 = *v22;
        _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 7) + 64LL));
      }
      if ( a4 )
      {
        v51 = (volatile signed __int64 **)((char *)this + 64);
        if ( *((_DWORD *)this + 13) != 1 )
        {
          v51 = (volatile signed __int64 **)*v51;
        }
        v52 = *v51;
        *a4 = (struct DXGCONTEXT *)v52;
        _InterlockedIncrement64(v52 + 4);
      }
      if ( a5 )
      {
        v53 = (struct DXGHWQUEUE **)*((_QWORD *)this + 9);
        v54 = *v53;
        *a5 = *v53;
        if ( v54 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v54 + 13);
        }
      }
    }
    goto LABEL_67;
  }
  v15 = PsGetCurrentProcess(v13, v12);
  WdLogSingleEntry2(2LL, v15, -1073741823LL);
  WdLogGlobalForLineNumber = 2418;
  v18 = PsGetCurrentProcess(v17, v16);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get DXGPROCESS for current CSRSS process 0x%I64x, returning 0x%I64x.",
    v18,
    -1073741823LL,
    0LL,
    0LL,
    0LL);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
  if ( v66 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return 3221225473LL;
}
