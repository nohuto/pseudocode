/*
 * XREFs of ?CleanupWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?ResetInternal@BLTQUEUE@@AEAAXXZ
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::CleanupWorker(BLTQUEUE *this)
{
  BLTQUEUE::ResetInternal(this);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~0x10u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_BYTE *)this + 659) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
  PsTerminateSystemThread(0);
}
