/*
 * XREFs of ?GetClientSurfacePhysicalAddress@DXGSWAPCHAIN@@QEAAJPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     DxgkGetSwapChainSurfacePhysicalAddress
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetAllocationPhysicalAddress@DXGDEVICE@@QEAAJPEBVDXGADAPTERALLOCATION@@PEAT_LARGE_INTEGER@@@Z
 *     ?GetClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::GetClientSurfacePhysicalAddress(DXGSWAPCHAIN *this, union _LARGE_INTEGER *a2)
{
  DXGDEVICE *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r8d
  void *v9; // rdi
  NTSTATUS v10; // eax
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  unsigned int AllocationPhysicalAddress; // ebx
  PVOID *Object; // [rsp+20h] [rbp-50h]
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v16; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v17[24]; // [rsp+58h] [rbp-18h] BYREF
  PVOID v18; // [rsp+B0h] [rbp+40h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO *v19; // [rsp+C0h] [rbp+50h] BYREF
  PVOID v20; // [rsp+C8h] [rbp+58h] BYREF

  if ( *((struct _KTHREAD **)this + 3) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4186;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 4186LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 34) == -1 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 14), (__int64)this);
    Object = (PVOID *)*((_QWORD *)this + 14);
    WdLogGlobalForLineNumber = 4193;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"GetSetMetadata caller (0x%I64x) does not own the swapchain 0x%I64x",
      (__int64)Object,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v5 = (DXGDEVICE *)*((_QWORD *)this + 13);
  if ( !v5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4199;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice", 4199LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)v5 + 5) )
  {
    v8 = *((_DWORD *)this + 34);
    v16 = 0LL;
    v19 = 0LL;
    DXGSWAPCHAIN::GetClientSurfaceInfo(this, (DXGSWAPCHAIN *)((char *)this + 96), v8, &v16, &v19);
    v20 = 0LL;
    v9 = (void *)*((_QWORD *)v19 + 5);
    v10 = ObReferenceObjectByHandle(v9, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v20, 0LL);
    v11 = v20;
    v18 = v20;
    if ( v10 >= 0 )
    {
      v12 = *((_QWORD *)v20 + 2);
      if ( v12 && *(_QWORD *)(v12 + 80) )
      {
        DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17, (struct _KTHREAD **)(v12 + 32), 0);
        DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v17);
        v13 = (_QWORD *)(v11[2] + 136LL);
        if ( (_QWORD *)*v13 != v13 )
        {
          AllocationPhysicalAddress = DXGDEVICE::GetAllocationPhysicalAddress(
                                        v5,
                                        (const struct DXGADAPTERALLOCATION *)(*v13 - 48LL),
                                        a2);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
          NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v18);
          return AllocationPhysicalAddress;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4246;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Shared resource does not have an allocation",
          4246LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4234;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Could not get shared resource or render core",
          4234LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)v9);
      WdLogGlobalForLineNumber = 4225;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v18);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4204;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 4204LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v6, v7);
  }
  return 3221225473LL;
}
