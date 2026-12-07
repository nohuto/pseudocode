/*
 * XREFs of ?DxgkSharedAllocationObDeleteProcedure@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?RemoveNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?VmBusSendDestroyNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkSharedAllocationObDeleteProcedure(struct _LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *Blink; // rsi
  _LIST_ENTRY *v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  PERESOURCE *v9; // rax
  struct DXGGLOBAL *Global; // rax
  int v11; // [rsp+20h] [rbp-79h] BYREF
  __int64 v12; // [rsp+28h] [rbp-71h]
  char v13; // [rsp+30h] [rbp-69h]
  _BYTE v14[88]; // [rsp+40h] [rbp-59h] BYREF
  DXGADAPTER *v15; // [rsp+98h] [rbp-1h]

  v11 = -1;
  v12 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v13 = 1;
    v11 = 16000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 16000);
    }
  }
  else
  {
    v13 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v11, 16000);
  Flink = a1[1].Flink;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v14, (struct DXGADAPTER *const)Flink[5].Flink[1].Flink, 0LL);
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(v15) )
  {
    COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v14, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)&Flink[4]);
  ADAPTER_RENDER::RemoveNtSharedAllocObject((ADAPTER_RENDER *)Flink[5].Flink, a1);
  Blink = a1[1].Blink;
  v6 = a1[2].Flink;
  if ( LODWORD(a1[2].Blink) )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyNtSharedObject(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 210), (int)a1[2].Blink);
    LODWORD(a1[2].Blink) = 0;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink[4].Flink + 1, 0xFFFFFFFF) == 1 )
  {
    DXGSHAREDRESOURCE::Destroy((DXGSHAREDRESOURCE *)Flink, 0LL, 0);
  }
  a1[1].Flink = 0LL;
  if ( Blink )
  {
    DXGKEYEDMUTEX::ReleaseReference((DXGKEYEDMUTEX *)Blink);
    a1[1].Blink = 0LL;
  }
  if ( v6 )
  {
    v9 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(v9, (struct DXGSYNCOBJECT *)v6, 0, 0);
    a1[2].Flink = 0LL;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v14);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v11);
  if ( v13 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v11);
    }
  }
}
