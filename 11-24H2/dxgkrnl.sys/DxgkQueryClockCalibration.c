/*
 * XREFs of DxgkQueryClockCalibration
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkQueryClockCalibration(volatile void *a1)
{
  struct _KTHREAD **Current; // rdi
  const volatile void *v3; // rdx
  int v4; // edi
  struct DXGADAPTER *v6; // [rsp+50h] [rbp-58h] BYREF
  DXGADAPTER *v7; // [rsp+58h] [rbp-50h] BYREF
  struct _D3DKMT_QUERYCLOCKCALIBRATION Destination; // [rsp+68h] [rbp-40h] BYREF

  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    memset(&Destination, 0, sizeof(Destination));
    v3 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v3 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 0x28uLL);
    v6 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v7, Destination.hAdapter, Current, &v6, 1);
    v4 = DxgkQueryClockCalibrationInternal((struct DXGPROCESS *)Current, &Destination, v6);
    if ( v4 >= 0 )
    {
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        a1 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a1, &Destination, 0x28uLL);
    }
    if ( v7 )
    {
      DXGADAPTER::ReleaseReference(v7);
    }
    return (unsigned int)v4;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10589;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 10589LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
}
