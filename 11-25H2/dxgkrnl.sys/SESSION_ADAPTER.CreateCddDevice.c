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
  struct DXGPROCESS *Current; // r15
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // eax
  __int64 v15; // rsi
  struct DXGDEVICE **v16; // r13
  int Device; // eax
  __int64 CurrentProcess; // rax
  __int64 v19; // rax
  int v20; // eax
  unsigned int NumDifferentPhysicalAdapters; // eax
  SIZE_T v22; // rax
  unsigned __int64 v23; // kr00_8
  PVOID v24; // rax
  __int64 v25; // r8
  __int64 i; // r12
  unsigned int v27; // eax
  unsigned int v28; // r11d
  unsigned int v29; // ebx
  bool v30; // al
  unsigned int v31; // r8d
  struct _D3DDDI_CREATECONTEXTFLAGS v32; // ebx
  int v33; // r11d
  char v34; // al
  int Context; // eax
  struct DXGHWQUEUE **v36; // r9
  int v37; // eax
  bool IsCoreResourceSharedOwner; // al
  struct DXGDEVICE *v39; // rdx
  DXGADAPTER **v40; // rcx
  volatile signed __int64 **v41; // rax
  volatile signed __int64 *v42; // rax
  struct DXGHWQUEUE **v43; // rax
  struct DXGHWQUEUE *v44; // rcx
  DXGCONTEXT **v45; // [rsp+60h] [rbp-A0h]
  DXGDEVICE *v46; // [rsp+68h] [rbp-98h]
  struct _DXGKARG_QUERYADAPTERINFO v49; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v50[16]; // [rsp+B8h] [rbp-48h] BYREF
  struct _D3DKMT_CREATEHWQUEUE v51; // [rsp+C8h] [rbp-38h] BYREF
  int v52; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v53; // [rsp+FCh] [rbp-4h]
  unsigned int v54; // [rsp+100h] [rbp+0h]
  _KAPC_STATE ApcState; // [rsp+108h] [rbp+8h] BYREF
  char v56; // [rsp+138h] [rbp+38h]
  _BYTE v57[88]; // [rsp+140h] [rbp+40h] BYREF
  DXGADAPTER *v58; // [rsp+198h] [rbp+98h]

  v6 = *((_QWORD *)this + 2);
  v56 = 0;
  v8 = (struct DXGADAPTER *)(v6 & -(__int64)(*(_QWORD *)(v6 + 3168) != 0LL));
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v57, (struct DXGADAPTER *const)a2, v8);
  v9 = *(_KPROCESS **)(*(_QWORD *)this + 18784LL);
  if ( (_KPROCESS *)PsGetCurrentProcess() != v9 )
  {
    KeStackAttachProcess(v9, &ApcState);
    v56 = 1;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v57, 0LL);
    LODWORD(v15) = v14;
    if ( v14 < 0 )
    {
      if ( a2 == (DXGADAPTER ***)v8 || *((_DWORD *)a2 + 50) == 1 && !*((_BYTE *)a2 + 3065) )
      {
        WdLogSingleEntry4(3LL, (__int64)a2, (__int64)v8, (__int64)Current, v14);
        WdLogGlobalForLineNumber = 2445;
      }
      else
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 2436;
        LODWORD(v15) = -1073741267;
      }
      goto LABEL_67;
    }
    v16 = (struct DXGDEVICE **)((char *)this + 56);
    Device = ADAPTER_RENDER::CreateDevice(a2[397], (DXGDEVICE **)this + 7, 0, 2, v8, 0, 0, 1, 0LL, 0LL, 0);
    v15 = Device;
    if ( Device < 0 )
    {
      CurrentProcess = PsGetCurrentProcess();
      WdLogSingleEntry3(2LL, (__int64)a2, CurrentProcess, v15);
      WdLogGlobalForLineNumber = 2470;
      v19 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create CDD DXGDEVICE for adapter 0x%I64x in process 0x%I64x (Status = 0x%I64x).",
        (__int64)a2,
        v19,
        v15,
        0LL,
        0LL);
LABEL_67:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v57);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      return (unsigned int)v15;
    }
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v57);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v50, *v16);
    v20 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v57, 0LL);
    v15 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, v20);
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
      v23 = NumDifferentPhysicalAdapters;
      v22 = 8LL * NumDifferentPhysicalAdapters;
      if ( !is_mul_ok(v23, 8uLL) )
      {
        v22 = -1LL;
      }
      v24 = operator new[](v22, 0x4B677844u, POOL_FLAG_PAGED);
      *((_QWORD *)this + 8) = v24;
      if ( v24 )
      {
LABEL_70:
        if ( PagedPoolZeroedArray<DXGHWQUEUE *,2>::AllocateElements((PVOID *)this + 9, *((_DWORD *)this + 13)) )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v27 = *((_DWORD *)this + 13);
            if ( (unsigned int)i >= v27 )
            {
              break;
            }
            v52 = 0;
            v28 = *((_DWORD *)a2 + 798);
            v53 = v28;
            if ( v27 == 1 )
            {
              v29 = *((_DWORD *)a2 + 799);
            }
            else
            {
              v29 = i;
            }
            v54 = 1 << v29;
            if ( (*((_DWORD *)a2 + 111) & 0x10) != 0 )
            {
              memset(&v49, 0, 24);
              v49.Type = DXGKQAITYPE_PREFERREDGPUNODE;
              *(_OWORD *)&v49.OutputDataSize = 0LL;
              v49.pOutputData = &v52;
              v49.OutputDataSize = 12;
              if ( (int)DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)a2, &v49, v25) < 0 )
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
              v28 = v53;
            }
            v30 = ADAPTER_RENDER::NodeSupportsContextScheduling((ADAPTER_RENDER *)a2[397], v29, v28);
            v32.0 = 0;
            v15 = (__int64)this + 64;
            v45 = (DXGCONTEXT **)((char *)this + 64);
            if ( v30 )
            {
              v32.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)16;
            }
            if ( *((_DWORD *)this + 13) != 1 )
            {
              v15 = *(_QWORD *)v15 + 8 * i;
              v45 = (DXGCONTEXT **)v15;
            }
            v46 = *v16;
            if ( !ADAPTER_RENDER::NodeSupportsGpuVa(*((ADAPTER_RENDER **)*v16 + 2), 0, v31)
              || (v34 = 1, *((_BYTE *)a2 + 3088)) )
            {
              v34 = 0;
            }
            Context = DXGDEVICE::CreateContext(
                        v46,
                        (struct DXGCONTEXT **)v15,
                        v33,
                        v54,
                        v32,
                        0LL,
                        0,
                        D3DKMT_CLIENTHINT_CDD,
                        v34);
            LODWORD(v15) = Context;
            if ( Context < 0 )
            {
              WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, Context);
              WdLogGlobalForLineNumber = 2569;
              goto LABEL_50;
            }
            if ( v32.0 == 16 )
            {
              v36 = (struct DXGHWQUEUE **)*((_QWORD *)this + 9);
              memset(&v51, 0, sizeof(v51));
              if ( (unsigned int)i < *((_DWORD *)this + 24) )
              {
                v36 += i;
              }
              v37 = DXGCONTEXT::CreateHwQueue(*v45, &v51, 0LL, v36);
              LODWORD(v15) = v37;
              if ( v37 < 0 )
              {
                WdLogSingleEntry4(4LL, (__int64)*v45, (__int64)a2, (__int64)Current, v37);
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
        WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, v15);
        WdLogGlobalForLineNumber = 2506;
      }
      LODWORD(v15) = -1073741801;
    }
LABEL_50:
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v50);
    if ( (int)v15 < 0 && *v16 )
    {
      IsCoreResourceSharedOwner = DXGADAPTER::IsCoreResourceSharedOwner(v58);
      v39 = *v16;
      v40 = a2[397];
      if ( IsCoreResourceSharedOwner )
      {
        ADAPTER_RENDER::DestroyDevice(v40, v39, 0LL);
        if ( *((_DWORD *)this + 13) > 1u )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 8));
          *((_QWORD *)this + 8) = 0LL;
        }
        PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)this + 72);
      }
      else
      {
        ADAPTER_RENDER::DestroyDeviceNoCoreAccess((ADAPTER_RENDER *)v40, v39);
      }
      *v16 = 0LL;
    }
    else
    {
      if ( a3 )
      {
        *a3 = *v16;
        _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 7) + 64LL));
      }
      if ( a4 )
      {
        v41 = (volatile signed __int64 **)((char *)this + 64);
        if ( *((_DWORD *)this + 13) != 1 )
        {
          v41 = (volatile signed __int64 **)*v41;
        }
        v42 = *v41;
        *a4 = (struct DXGCONTEXT *)v42;
        _InterlockedIncrement64(v42 + 4);
      }
      if ( a5 )
      {
        v43 = (struct DXGHWQUEUE **)*((_QWORD *)this + 9);
        v44 = *v43;
        *a5 = *v43;
        if ( v44 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v44 + 13);
        }
      }
    }
    goto LABEL_67;
  }
  v11 = PsGetCurrentProcess();
  WdLogSingleEntry2(2LL, v11, -1073741823LL);
  WdLogGlobalForLineNumber = 2418;
  v12 = PsGetCurrentProcess();
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get DXGPROCESS for current CSRSS process 0x%I64x, returning 0x%I64x.",
    v12,
    -1073741823LL,
    0LL,
    0LL,
    0LL);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v57);
  if ( v56 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return 3221225473LL;
}
