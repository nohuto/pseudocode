/*
 * XREFs of ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 * Callers:
 *     ?IndirectBlt@BLTENTRY@@QEAAJXZ
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOSPINLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueWork@DXGWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 *     ?SwapChainIsNonSequential@@YA_NPEAVDXGSWAPCHAIN@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0xqdiiiiid_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall BLTQUEUE::CompletePresentIndirectInternal(
        BLTQUEUE *this,
        struct BLTENTRY *a2,
        union _LARGE_INTEGER *a3)
{
  struct DXGSWAPCHAIN **v3; // rax
  __int64 v7; // rsi
  struct DXGSWAPCHAIN *v8; // rbx
  int SetMetaDataInternal; // eax
  int v10; // esi
  __int64 v11; // r8
  LONGLONG v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r9
  LONGLONG QuadPart; // rax
  __int64 v16; // rdx
  unsigned __int64 *v17; // rcx
  struct DXGSWAPCHAIN **v18; // rcx
  struct DXGSWAPCHAIN *v19; // rcx
  int v20; // eax
  struct DXGPROCESS *Current; // rax
  int v22; // eax
  LONGLONG v24; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[8]; // [rsp+68h] [rbp-98h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp-90h]
  int v27; // [rsp+78h] [rbp-88h]
  _D3DKMT_GETSETSWAPCHAINMETADATA v28; // [rsp+80h] [rbp-80h] BYREF
  struct _D3DKMT_GETSETSWAPCHAINMETADATA v29; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v30[8]; // [rsp+D0h] [rbp-30h] BYREF
  char *v31; // [rsp+D8h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  char v33; // [rsp+F8h] [rbp-8h]
  _DWORD v34[24]; // [rsp+100h] [rbp+0h] BYREF

  v3 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
  LODWORD(v7) = 0;
  if ( !v3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1763;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present to Indirect display does not have a shared swapchain to present to",
      1763LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v7) = -1073741823;
    return (unsigned int)v7;
  }
  v8 = *v3;
  if ( !SwapChainIsNonSequential(*v3) )
  {
    memset(v34, 0, 0x54uLL);
    v28.hNtSwapChain = 0LL;
    v28.pBuffer = v34;
    *(_QWORD *)&v28.DataCopied = 0LL;
    *(_QWORD *)&v28.bProducer = 1LL;
    v28.bSetMetaData = 0;
    v28.BufferSize = 84;
    SetMetaDataInternal = SwapChainGetSetMetaDataInternal(v8, &v28, 0, 0);
    v10 = 0;
    if ( SetMetaDataInternal != -2147483643 )
    {
      v10 = SetMetaDataInternal;
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25, (struct _KTHREAD **)this + 53, 0);
    DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v25);
    v33 = 0;
    v31 = (char *)this + 456;
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      DXGAUTOSPINLOCK::Acquire((DXGAUTOSPINLOCK *)v30);
    }
    v11 = v34[2];
    v12 = 0LL;
    if ( v10 >= 0 && (v34[0] & 2) != 0 )
    {
      v13 = *((_QWORD *)this + 59);
      if ( v34[2] > v13 )
      {
        v14 = 0LL;
        v12 = *((_QWORD *)this + 62) * (v34[2] - v13) + *((_QWORD *)this + 60);
        QuadPart = v12;
        v24 = v12;
LABEL_16:
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          v16 = 0LL;
          if ( v10 >= 0 )
          {
            v16 = (unsigned int)v11;
          }
          McTemplateK0xqdiiiiid_EtwWriteTransfer(
            v12 - *((_QWORD *)a2 + 67),
            v16,
            v11,
            *((_QWORD *)this + 31),
            *((_DWORD *)this + 65),
            v34[3],
            QuadPart,
            v12,
            *((_QWORD *)a2 + 67),
            v12 - *((_QWORD *)a2 + 67),
            v14,
            v16,
            v24);
        }
        if ( v33 )
        {
          v33 = 0;
          *((_QWORD *)v31 + 1) = 0LL;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v17 = PushLock;
        v27 = 0;
        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
        ExReleasePushLockSharedEx(v17, 0);
        KeLeaveCriticalRegion();
        *((_DWORD *)a2 + 17) = v34[2];
        v18 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
        v29.hNtSwapChain = 0LL;
        *(_QWORD *)&v29.bProducer = 1LL;
        *(_QWORD *)&v29.DataCopied = 0LL;
        v19 = *v18;
        v29.bSetMetaData = 1;
        v29.pBuffer = &v24;
        v29.BufferSize = 8;
        v20 = SwapChainGetSetMetaDataInternal(v19, &v29, 0x18u, 0);
        if ( v20 < 0 )
        {
          WdLogSingleEntry1(3LL, v20);
          WdLogGlobalForLineNumber = 1725;
        }
        ObfReferenceObject(*((PVOID *)this + 354));
        Current = DXGPROCESS::GetCurrent();
        v22 = DXGWORKQUEUE::QueueWork(
                (PLIST_ENTRY)(*((_QWORD *)Current + 8) + 104LL),
                (_LIST_ENTRY *)lambda_4f37f8503ec0596ed261a81d2f5f1d19_::_lambda_invoker_cdecl_,
                *((_LIST_ENTRY **)this + 354));
        v7 = v22;
        if ( v22 < 0 )
        {
          WdLogSingleEntry1(2LL, v22);
          WdLogGlobalForLineNumber = 1758;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Indirect display present failed to queue the buffer release: 0x%I64x",
            v7,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
        return (unsigned int)v7;
      }
      v12 = *((_QWORD *)this + 60) + *((_QWORD *)this + 62) * (v34[2] - v13);
    }
    if ( a3 )
    {
      QuadPart = a3->QuadPart;
      v14 = 1LL;
    }
    else
    {
      QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
      v11 = v34[2];
      v14 = 2LL;
    }
    v24 = QuadPart;
    goto LABEL_16;
  }
  return (unsigned int)v7;
}
