/*
 * XREFs of ?DxgKrnlTelemetryGlobal_LogTelemetryEvent@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool DxgKrnlTelemetryGlobal_LogTelemetryEvent(void)
{
  bool v0; // di
  unsigned int v1; // ecx
  unsigned int v2; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_14016BB90, &LockHandle);
  v1 = dword_14016BB80;
  if ( (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - g_DxgKrnlTelemetryProviderGlobal) > 600000000 )
  {
    if ( !dword_14016BB80 )
    {
LABEL_9:
      v0 = v1 < 0x3E8;
      goto LABEL_10;
    }
    v2 = 10000000 * ((*(_QWORD *)&SharedUserData.SystemTime.LowPart - g_DxgKrnlTelemetryProviderGlobal) / 60LL);
    if ( dword_14016BB80 <= v2 )
    {
      v1 = 0;
    }
    else
    {
      v1 = dword_14016BB80 - v2;
    }
LABEL_8:
    dword_14016BB80 = v1;
    goto LABEL_9;
  }
  if ( (unsigned int)dword_14016BB80 < 0x3E8 )
  {
    v1 = dword_14016BB80 + 1;
    goto LABEL_8;
  }
LABEL_10:
  g_DxgKrnlTelemetryProviderGlobal = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v0;
}
