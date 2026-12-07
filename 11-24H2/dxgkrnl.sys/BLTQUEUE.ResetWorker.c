/*
 * XREFs of ?ResetWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?ResetInternal@BLTQUEUE@@AEAAXXZ
 *     ?SwapChainAbandonInternal@@YAJPEAVDXGSWAPCHAIN@@_N@Z
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::ResetWorker(BLTQUEUE *this)
{
  struct DXGSWAPCHAIN **v2; // rcx
  int v3; // eax

  BLTQUEUE::ResetInternal(this);
  KeWaitForSingleObject((char *)this + 2840, Executive, 0, 0, 0LL);
  v2 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
  if ( v2 )
  {
    v3 = SwapChainAbandonInternal(*v2);
    if ( v3 < 0 )
    {
      WdLogSingleEntry2(3LL, **((_QWORD **)this + 354), v3);
      WdLogGlobalForLineNumber = 2973;
    }
    ObfDereferenceObject(*((PVOID *)this + 354));
    *((_QWORD *)this + 354) = 0LL;
  }
  KeReleaseMutex((PRKMUTEX)((char *)this + 2840), 0);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~2u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_BYTE *)this + 657) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
}
