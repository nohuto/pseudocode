/*
 * XREFs of DxgkCleanupPower
 * Callers:
 *     DriverEntry
 *     DxgkUnload
 * Callees:
 *     <none>
 */

void DxgkCleanupPower()
{
  signed __int64 v0; // rax

  if ( byte_14016BF17 )
  {
    if ( Handle )
    {
      PoUnregisterPowerSettingCallback(Handle);
      Handle = 0LL;
    }
    if ( qword_14016C400 )
    {
      PoUnregisterPowerSettingCallback(qword_14016C400);
      qword_14016C400 = 0LL;
    }
    if ( qword_14016C490 )
    {
      KeCancelTimer(&Timer);
      KeFlushQueuedDpcs();
      v0 = _InterlockedCompareExchange64(&qword_14016C490, qword_14016C490 | 3, qword_14016C490 | 1);
      if ( (v0 & 1) == 0 )
      {
        IoFreeWorkItem((PIO_WORKITEM)(v0 & 0xFFFFFFFFFFFFFFFCuLL));
        qword_14016C490 = 0LL;
      }
    }
  }
}
