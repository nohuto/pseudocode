/*
 * XREFs of ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DdiDestroyDevice@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DestroyCoreState@DXGPAGINGQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGDEVICE@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?VmBusSendDestroyDevice@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXII@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::DestroyDevice(DXGDEVICE *this, PERESOURCE **a2, __int64 a3)
{
  unsigned int i; // edi
  __int64 v6; // rbp
  ReferenceCounted *v7; // rcx
  DXGPAGINGQUEUE *j; // rdi
  DXGDEVICESYNCOBJECT *k; // rdi
  DXGCONTEXT *m; // rdi
  __int64 v11; // rdx
  ADAPTER_RENDER **v12; // rdi
  __int64 *v13; // rsi
  int v14; // edi
  int v15; // ebp
  int v16; // r14d
  int v17; // r15d
  __int64 ProcessID; // rax
  int HostProcess; // eax
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+40h] [rbp-48h]
  int v23; // [rsp+48h] [rbp-40h]
  int v24; // [rsp+58h] [rbp-30h]

  if ( *((_QWORD *)this + 241) )
  {
    if ( a2 )
    {
      if ( DXGADAPTER::IsCoreResourceExclusiveOwner(a2[3]) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1185;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!pCoreDeviceAccess->IsExclusiveOwner()",
          1185LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)a2);
    }
    KeWaitForSingleObject(*((PVOID *)this + 241), Executive, 0, 0, 0LL);
    if ( a2 )
    {
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a2, (const char *)a2);
    }
  }
  for ( i = 0; i < *((_DWORD *)this + 476); *((_QWORD *)this + v6 + 213) = 0LL )
  {
    v6 = i;
    v7 = (ReferenceCounted *)*((_QWORD *)this + i + 197);
    if ( v7 )
    {
      ReferenceCounted::Release(v7);
      *((_QWORD *)this + i + 197) = 0LL;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + i++ + 213));
  }
  for ( j = (DXGPAGINGQUEUE *)*((_QWORD *)this + 66); j != (DXGDEVICE *)((char *)this + 528) && j; j = *(DXGPAGINGQUEUE **)j )
  {
    DXGPAGINGQUEUE::DestroyCoreState(j, (struct COREDEVICEACCESS *)a2);
  }
  for ( k = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 68);
        k != (DXGDEVICE *)((char *)this + 544) && k;
        k = *(DXGDEVICESYNCOBJECT **)k )
  {
    DXGDEVICESYNCOBJECT::DestroyCoreState(k);
  }
  if ( *((_QWORD *)this + 242) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 624LL))();
    *((_QWORD *)this + 242) = 0LL;
  }
  for ( m = (DXGCONTEXT *)*((_QWORD *)this + 62); m != (DXGDEVICE *)((char *)this + 496) && m; m = *(DXGCONTEXT **)m )
  {
    DXGCONTEXT::DestroyContext(m, a2);
  }
  v11 = *((_QWORD *)this + 77);
  v12 = (ADAPTER_RENDER **)((char *)this + 16);
  if ( v11 )
  {
    ADAPTER_RENDER::DdiDestroyDevice(*v12, v11, a3);
    *((_QWORD *)this + 77) = 0LL;
  }
  if ( *((_QWORD *)this + 99) )
  {
    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)*v12 + 95) + 8LL) + 376LL))();
    *((_QWORD *)this + 99) = 0LL;
  }
  v13 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 100) )
  {
    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)*v12 + 92) + 8LL) + 120LL))();
    *((_QWORD *)this + 100) = 0LL;
    v13 = (__int64 *)((char *)this + 16);
  }
  IterateOutputDuplMgrsForRender(
    this,
    (__int64 (__fastcall *)(ADAPTER_DISPLAY **, struct DXGDEVICE *))W32kStub_UserRemoveWindowedSwapChain,
    this);
  if ( *((_BYTE *)this + 1918) )
  {
    DXGPROCESS::CloseAdapter(*((DXGPROCESS **)this + 5), *v12);
    *((_BYTE *)this + 1918) = 0;
  }
  if ( *((_DWORD *)this + 118) )
  {
    HostProcess = DXGPROCESS::GetHostProcess(*((DXGPROCESS **)this + 5));
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyDevice(
      (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*v13 + 16) + 4712LL),
      HostProcess,
      *((_DWORD *)this + 118));
    *((_DWORD *)this + 118) = 0;
  }
  if ( bTracingEnabled )
  {
    v14 = *((_DWORD *)this + 117);
    v15 = *((unsigned __int8 *)this + 1914);
    v16 = *((unsigned __int8 *)this + 1913);
    v17 = *((_DWORD *)this + 116);
    ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)this + 5));
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v24 = 0;
      v23 = v14;
      LODWORD(v22) = v15;
      LODWORD(v21) = v16;
      LODWORD(v20) = v17;
      McTemplateK0ppqpttqpqp_EtwWriteTransfer(
        *v13,
        &EventDestroyDevice,
        *(_QWORD *)(*v13 + 16),
        ProcessID,
        *(_QWORD *)(*v13 + 16),
        v20,
        this,
        v21,
        v22,
        v23,
        0LL,
        v24,
        0LL);
    }
  }
}
