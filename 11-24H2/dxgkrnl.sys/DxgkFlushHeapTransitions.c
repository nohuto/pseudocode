/*
 * XREFs of DxgkFlushHeapTransitions
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?FlushHeapTransitions@ADAPTER_RENDER@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendFlushHeapTransitions@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJXZ
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkFlushHeapTransitions(ULONG64 a1)
{
  const volatile void *v1; // rdx
  struct _KTHREAD **Current; // rax
  struct DXGADAPTER *v3; // rbx
  DXGADAPTER *v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[8]; // [rsp+40h] [rbp-28h] BYREF
  struct DXGADAPTER *v7; // [rsp+48h] [rbp-20h]
  char v8; // [rsp+50h] [rbp-18h]
  unsigned int Destination; // [rsp+78h] [rbp+10h] BYREF
  struct DXGADAPTER *v10; // [rsp+80h] [rbp+18h] BYREF

  v1 = (const volatile void *)a1;
  Destination = 0;
  if ( a1 >= MmUserProbeAddress )
  {
    v1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v1, 4uLL);
  v10 = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11737;
    return 3221225485LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v5, Destination, Current, &v10, 1);
  v3 = v10;
  if ( !v10 )
  {
    WdLogSingleEntry2(3LL, Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 11748;
    if ( v5 )
    {
      DXGADAPTER::ReleaseReference(v5);
    }
    return 3221225485LL;
  }
  v7 = v10;
  v8 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v6);
  if ( *((_DWORD *)v3 + 50) == 1 && *((_QWORD *)v10 + 397) )
  {
    if ( *((_BYTE *)v10 + 209) )
    {
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushHeapTransitions((struct DXGADAPTER *)((char *)v10 + 4712));
    }
    else
    {
      ADAPTER_RENDER::FlushHeapTransitions(*((ADAPTER_RENDER **)v10 + 397));
    }
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v6);
  if ( v5 )
  {
    DXGADAPTER::ReleaseReference(v5);
  }
  return 0LL;
}
