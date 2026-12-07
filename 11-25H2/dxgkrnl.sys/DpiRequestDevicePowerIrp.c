/*
 * XREFs of DpiRequestDevicePowerIrp
 * Callers:
 *     ?DpiFinishSuspendAdapter@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?PowerRuntimeDeviceDirectedPowerCallback@DXGADAPTER@@QEAAXE@Z
 *     DpiRequestDeviceDirectedPowerIrp
 *     DpiRequestDevicePowerState
 * Callees:
 *     McTemplateK0pt_EtwWriteTransfer
 */

int __fastcall DpiRequestDevicePowerIrp(__int64 a1, POWER_STATE a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rsi
  int result; // eax
  __int64 v8; // rbp
  unsigned int i; // esi
  __int64 v10; // rbp
  _IO_REMOVE_LOCK *v11; // r14
  __int64 v12; // rbp

  WdLogSingleEntry3(9LL, a1, a2.SystemState, 0LL);
  WdLogGlobalForLineNumber = 4663;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_DpiRequestDevicePowerIrp,
      v4,
      *(_QWORD *)(a1 + 4032),
      a2.SystemState);
  }
  v5 = *(unsigned int *)(a1 + 4440);
  if ( (unsigned int)v5 >= 3 )
  {
    *(_DWORD *)(a1 + 4440) = 0;
    v5 = 0LL;
  }
  v6 = a1 + 8 * (v5 + 2 * (v5 + 278));
  *(_DWORD *)(v6 + 20) = 0;
  *(_QWORD *)(v6 + 8) = 0LL;
  *(POWER_STATE *)(v6 + 16) = a2;
  *(_QWORD *)v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), 0LL, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 24), 2u, a2, DpiRuntimePowerIrpCompletion, (PVOID)v6, 0LL);
    v8 = result;
    if ( result != 259 )
    {
      if ( *(_BYTE *)(a1 + 4520) && a2.SystemState == PowerSystemWorking )
      {
        KeSetEvent((PRKEVENT)(a1 + 4240), 0, 0);
      }
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), 0LL, 0x20u);
      *(_QWORD *)(v6 + 8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_DWORD *)(v6 + 20) = v8;
      result = WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 4731;
    }
    ++*(_DWORD *)(a1 + 4440);
    if ( *(_DWORD *)(a1 + 504) )
    {
      if ( *(_BYTE *)(a1 + 508) == 1 )
      {
        for ( i = 1; i < *(_DWORD *)(a1 + 2840); ++i )
        {
          v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 2832) + 8LL * i) + 64LL);
          v11 = (_IO_REMOVE_LOCK *)(v10 + 64);
          result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 64), 0LL, File, 1u, 0x20u);
          if ( result >= 0 )
          {
            result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v10 + 24), 2u, a2, DpiRuntimePowerIrpCompletion, 0LL, 0LL);
            v12 = result;
            if ( result != 259 )
            {
              IoReleaseRemoveLockEx(v11, 0LL, 0x20u);
              result = WdLogSingleEntry1(2LL, v12);
              WdLogGlobalForLineNumber = 4757;
            }
          }
        }
      }
    }
  }
  return result;
}
