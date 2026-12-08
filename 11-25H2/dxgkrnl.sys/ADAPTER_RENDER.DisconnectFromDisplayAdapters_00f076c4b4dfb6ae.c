/*
 * XREFs of ?DisconnectFromDisplayAdapters@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@_N@Z
 * Callers:
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     DxgkSetIndirectDisplayRenderAdapter
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?StopDisplayDevices@ADAPTER_RENDER@@QEAAXW4DXGADAPTER_DEVICELISTTYPE@@PEAVDXGADAPTER@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_RENDER::DisconnectFromDisplayAdapters(ADAPTER_RENDER *this, struct DXGADAPTER *a2, char a3)
{
  unsigned int v3; // esi
  struct _LUID *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r9
  ADAPTER_DISPLAY *v10; // rax
  unsigned int i; // edi
  PVOID v12; // rcx
  _IO_WORKITEM *WorkItem; // rax
  PVOID Context[2]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v15[144]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = -1;
  if ( a2 && *(struct _KTHREAD **)(*((_QWORD *)a2 + 396) + 176LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5215;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayDevice == NULL) || pDisplayDevice->GetDisplayCore()->GetChangePairedAdapterLock()->IsOwner()",
      5215LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((struct _KTHREAD **)this + 4) != KeGetCurrentThread()
    || *((struct _KTHREAD **)this + 7) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5216;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DeviceCreationLock.IsExclusiveOwner() && m_DeviceCreationLockCdd.IsExclusiveOwner()",
      5216LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, *((struct DXGADAPTER *const *)this + 2), a2);
  if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v15, 1, 0) >= 0 )
  {
    LOBYTE(v8) = 1;
    ADAPTER_RENDER::StopDisplayDevices((__int64)this, 2, (__int64)a2, v8);
    LOBYTE(v9) = 1;
    ADAPTER_RENDER::StopDisplayDevices((__int64)this, 1, (__int64)a2, v9);
    if ( a2 )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 396) + 288LL) = 1;
    }
  }
  if ( a3 )
  {
    v10 = (ADAPTER_DISPLAY *)*((_QWORD *)a2 + 396);
    for ( i = 0; i < *((_DWORD *)v10 + 24); ++i )
    {
      if ( ADAPTER_DISPLAY::IsPartOfDesktop(v10, i) )
      {
        break;
      }
      v10 = (ADAPTER_DISPLAY *)*((_QWORD *)a2 + 396);
    }
    if ( i < *(_DWORD *)(*((_QWORD *)a2 + 396) + 96LL) )
    {
      Context[0] = 0LL;
      DXGADAPTER::IsAdapterSessionized(a2, v7, 0LL, (unsigned __int64 *)Context);
      v12 = Context[0];
      if ( Context[0] == (PVOID)0x200000000LL )
      {
        v12 = (PVOID)*(unsigned int *)(*((_QWORD *)DXGGLOBAL::GetGlobal() + 122) + 144LL);
      }
      if ( v12 != (PVOID)0x100000000LL )
      {
        v3 = (unsigned int)v12;
      }
      WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)a2 + 27));
      if ( WorkItem )
      {
        IoQueueWorkItemEx(
          WorkItem,
          (PIO_WORKITEM_ROUTINE_EX)DisconnectFromDisplayAdaptersWorkItem,
          DelayedWorkQueue,
          (PVOID)v3);
      }
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
}
