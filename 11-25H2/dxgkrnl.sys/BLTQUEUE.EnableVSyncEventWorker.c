/*
 * XREFs of ?EnableVSyncEventWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::EnableVSyncEventWorker(BLTQUEUE *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 103);
  *((_DWORD *)this + 104) = 0;
  *((_DWORD *)this + 103) = v1 + 1;
  BLTQUEUE::StartVSync((__int64)this, 0, 5);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~8u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
}
