/*
 * XREFs of ?AcquireOwnershipWorker@BLTQUEUE@@AEAAJXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTQUEUE::AcquireOwnershipWorker(BLTQUEUE *this)
{
  _KMUTANT *v2; // rbx
  __int64 v3; // rsi

  v2 = (_KMUTANT *)((char *)this + 600);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    v3 = *((_QWORD *)this + 86);
    KeReleaseMutex(v2, 0);
  }
  else
  {
    v3 = *((_QWORD *)this + 86);
  }
  KeAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v3 + 40) + 56LL));
  *((_DWORD *)this + 268) |= 1u;
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~1u;
    KeReleaseMutex(v2, 0);
  }
  else
  {
    *((_BYTE *)this + 656) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
  return 0LL;
}
