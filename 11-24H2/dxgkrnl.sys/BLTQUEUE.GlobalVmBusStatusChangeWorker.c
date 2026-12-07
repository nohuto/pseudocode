/*
 * XREFs of ?GlobalVmBusStatusChangeWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::GlobalVmBusStatusChangeWorker(BLTQUEUE *this)
{
  BLTQUEUE::StopVSync((__int64)this, 0LL, 9LL);
  BLTQUEUE::RecreateVsyncSource((__int64)this, 0, 9);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~0x100u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_BYTE *)this + 663) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
}
