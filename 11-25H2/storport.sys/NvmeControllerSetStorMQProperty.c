/*
 * XREFs of NvmeControllerSetStorMQProperty
 * Callers:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeAdapterStop
 *     NvmeAdapterStorMQControllerInitializeWorker
 *     NvmeAdapterStorMQControllerRemoveWorker
 *     NvmeAdapterStorMQPowerUpDeviceLastStepA
 *     NvmeControllerConfigure
 *     NvmeControllerEnable
 *     NvmeControllerIoCompletionQueueCreate
 *     NvmeControllerIoSqToCqMapping
 *     NvmeControllerIoSubmissionQueueCreate
 *     NvmeControllerPowerDown
 *     NvmeControllerProcessorToSqMapping
 *     NvmeControllerRemove
 *     NvmeControllerReset
 *     NvmeControllerStorMQInitializeAdminQueues
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall NvmeControllerSetStorMQProperty(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  ULONG_PTR v5; // rbx
  unsigned int v6; // r8d
  unsigned int v8; // eax
  __int64 v9; // rcx

  v5 = a2;
  if ( *(_BYTE *)(a1 + 1728) == 1 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 128) + 528LL))(*(_QWORD *)(a1 + 1648) + 64LL, a2);
    v6 = v8;
    if ( (a4 & 1) != 0 )
    {
      switch ( (unsigned int)v5 )
      {
        case 0x80000000:
        case 0x80000001:
        case 0x80000003:
        case 0x80000006:
        case 0x80000007:
        case 0x80000008:
        case 0x80000009:
          if ( !v8 || v8 == -1056964606 )
          {
            return v6;
          }
          goto LABEL_13;
        case 0x80000002:
        case 0x80000004:
        case 0x80000005:
          return (unsigned int)-1073741811;
        default:
          return v6;
      }
    }
    if ( (unsigned int)v5 <= 0x30 )
    {
      v9 = 0x1011000100000LL;
      if ( _bittest64(&v9, v5) )
      {
        if ( v8 )
        {
LABEL_13:
          KeBugCheckEx(0xF0u, 6uLL, v5, v8, 0LL);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1056964602;
  }
  return v6;
}
