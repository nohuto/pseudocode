/*
 * XREFs of ?RestartQueueWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::RestartQueueWorker(BLTQUEUE *this)
{
  _KMUTANT *v2; // rbx

  v2 = (_KMUTANT *)((char *)this + 600);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    KeReleaseMutex(v2, 0);
  }
  BLTQUEUE::DiscardPendingPresent(this);
  *((_DWORD *)this + 129) = 0;
  *((_DWORD *)this + 130) = 0;
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~0x80u;
    KeReleaseMutex(v2, 0);
  }
  else
  {
    *((_BYTE *)this + 662) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
}
