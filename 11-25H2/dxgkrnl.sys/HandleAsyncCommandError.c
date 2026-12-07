/*
 * XREFs of ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 * Callers:
 *     ?VmBusSetRedirectedFlipFenceValue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSignalFence@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSignalFenceNtSharedByRef@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSubmitCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSubmitCommandToHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 *     DxgkMarkDeviceAsError
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall HandleAsyncCommandError(__int64 *a1, int a2, unsigned int a3, int a4)
{
  __int64 v5; // r12
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // r14d
  struct _KTHREAD **v10; // r8
  struct _KTHREAD **v11; // r8
  struct _KTHREAD **v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16[8]; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+28h] [rbp-38h]
  bool v18[8]; // [rsp+28h] [rbp-38h]
  _BYTE v19[16]; // [rsp+50h] [rbp-10h] BYREF
  struct DXGDEVICE *v20; // [rsp+90h] [rbp+30h] BYREF

  v5 = a2;
  if ( *(_BYTE *)(a1[13] + 339) )
  {
    v7 = a1[17];
    v8 = *(unsigned int *)(v7 + 16);
    if ( (*(_DWORD *)(v7 + 12) & 0x100) != 0 )
    {
      v9 = 0;
      switch ( a4 )
      {
        case 1:
          v10 = (struct _KTHREAD **)a1[11];
          v20 = 0LL;
          DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v19, a3, v10, &v20, 0, 1);
          if ( !v20 )
          {
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v19);
            return;
          }
          v9 = *(_DWORD *)(*((_QWORD *)v20 + 2) + 468LL);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v19);
          break;
        case 2:
          v11 = (struct _KTHREAD **)a1[11];
          v20 = 0LL;
          DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v19, a3, v11, &v20, 0, 1);
          if ( !v20 )
          {
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v19);
            return;
          }
          v9 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v20 + 2) + 16LL) + 468LL);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v19);
          break;
        case 0:
          v12 = (struct _KTHREAD **)a1[11];
          v20 = 0LL;
          DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v19, a3, v12, &v20);
          if ( !v20 )
          {
            ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v19);
            return;
          }
          v9 = a3;
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v19);
          break;
      }
      WdLogSingleEntry4(2LL, v5, a1[11], v9, v8);
      v17 = a1[11];
      WdLogGlobalForLineNumber = 1005;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Async command failed: 0x%I64x, 0x%I64x, 0x%I64x 0x%I64x",
        v5,
        v17,
        v9,
        v8,
        0LL);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        *(_DWORD *)v18 = v5;
        *(_DWORD *)v16 = v9;
        McTemplateK0pqq_EtwWriteTransfer(
          v14,
          &EventVmBusAsyncCommandFailure,
          v15,
          a1[11],
          *(_QWORD *)v16,
          *(_QWORD *)v18);
      }
      if ( v9 )
      {
        v20 = (struct DXGDEVICE *)(v9 | 0x1900000000LL);
        DxgkMarkDeviceAsError((__int64)&v20, v13, v15);
      }
    }
  }
}
