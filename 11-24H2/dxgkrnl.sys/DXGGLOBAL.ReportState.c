/*
 * XREFs of ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?DxgkReportGlobalState@@YAXXZ
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReportAdapterObjectState@DXGADAPTERSYNCOBJECT@@QEAAXPEAVDXGSYNCOBJECT@@@Z
 *     ?ReportProcess@DXGPROCESS@@QEAAXXZ
 *     ?ReportState@DXGADAPTER@@QEAAXXZ
 *     ?ReportState@DXGSYNCOBJECTCA@@QEAAXXZ
 *     ?ReportVirtualMachine@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?VmBusSendQueryEtwSession@DXG_GUEST_GLOBAL_VMBUS@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0j_EtwWriteTransfer
 */

void __fastcall DXGGLOBAL::ReportState(DXGGLOBAL *this)
{
  char *v2; // rsi
  DXGGLOBAL *i; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  DXGGLOBAL *j; // rbx
  DXGGLOBAL *v7; // rsi
  DXGGLOBAL *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  DXGGLOBAL *v11; // rsi
  DXGGLOBAL *v12; // rbx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct DXGGLOBAL *Global; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  _BYTE v22[16]; // [rsp+28h] [rbp-99h] BYREF
  _BYTE v23[16]; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v24[16]; // [rsp+48h] [rbp-79h] BYREF
  struct _GUID v25; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v26[144]; // [rsp+68h] [rbp-59h] BYREF

  v2 = (char *)this + 432;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v2, 0);
  _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
  for ( i = (DXGGLOBAL *)*((_QWORD *)this + 52);
        i != (DXGGLOBAL *)((char *)this + 416) && i && i != (DXGGLOBAL *)8;
        i = *(DXGGLOBAL **)i )
  {
    DXGPROCESS::ReportProcess((DXGGLOBAL *)((char *)i - 8));
  }
  _InterlockedDecrement((volatile signed __int32 *)v2 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
  KeLeaveCriticalRegion();
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 61);
  for ( j = (DXGGLOBAL *)*((_QWORD *)this + 211); j != (DXGGLOBAL *)((char *)this + 1688); j = *(DXGGLOBAL **)j )
  {
    DXGVIRTUALMACHINE::ReportVirtualMachine((DXGGLOBAL *)((char *)j - 8), v4, v5);
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 126);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 61, 0);
  KeLeaveCriticalRegion();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v22, this, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v22);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (DXGGLOBAL *)((char *)this + 536), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
  v7 = (DXGGLOBAL *)*((_QWORD *)this + 73);
  while ( v7 != (DXGGLOBAL *)((char *)this + 584) && v7 )
  {
    v8 = v7;
    v7 = *(DXGGLOBAL **)v7;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, (DXGGLOBAL *)((char *)v8 + 32), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
    if ( (*((_DWORD *)v8 + 102) & 4) != 0 )
    {
      DXGSYNCOBJECTCA::ReportState(v8, v9, v10);
    }
    else
    {
      DXGADAPTERSYNCOBJECT::ReportAdapterObjectState((struct ADAPTER_RENDER **)v8 + 53, v8, v10);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  if ( v22[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v22);
  }
  DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
  v11 = (DXGGLOBAL *)*((_QWORD *)this + 100);
LABEL_18:
  while ( v11 != (DXGGLOBAL *)((char *)this + 800) && v11 )
  {
    v12 = v11;
    v11 = *(DXGGLOBAL **)v11;
    _m_prefetchw((char *)v12 + 24);
    v13 = *((_QWORD *)v12 + 3);
    while ( v13 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 3, v13 + 1, v13);
      if ( v14 == v13 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v26, v12, 0LL);
        DXGADAPTER::ReleaseReference(v12);
        if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v26, 2, 0) >= 0 )
        {
          v15 = *((_QWORD *)v12 + 397);
          if ( v15 )
          {
            ADAPTER_RENDER::FlushScheduler(v15, 6, 0xFFFFFFFFLL, 0);
          }
          DXGADAPTER::ReportState(v12);
          v16 = *((_QWORD *)v12 + 397);
          if ( v16 )
          {
            ADAPTER_RENDER::FlushScheduler(v16, 7, 0xFFFFFFFFLL, 0);
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
        goto LABEL_18;
      }
    }
  }
  DXGADAPTERLISTLOCK::ReleaseShared((DXGGLOBAL *)((char *)this + 672));
  if ( DXGGLOBAL::IsVmConnectedToHost(this) )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v17, &EventVGPUGuestStart, v18);
    }
    Global = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendQueryEtwSession(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 210), &v25);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    {
      McTemplateK0j_EtwWriteTransfer(v20, &EventVGPUGuestEnd, v21, (__int64)&v25);
    }
  }
}
