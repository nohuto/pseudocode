/*
 * XREFs of ?DisableHwVSyncForAllVidPnSources@DXGDODPRESENT@@QEAAXI@Z
 * Callers:
 *     ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 * Callees:
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGDODPRESENT::DisableHwVSyncForAllVidPnSources(DXGDODPRESENT *this, int a2)
{
  unsigned int i; // esi
  __int64 v5; // rdi

  for ( i = 0; i < *(_DWORD *)this; ++i )
  {
    if ( i != a2 )
    {
      v5 = *((_QWORD *)this + 1) + 3040LL * i;
      if ( *(_QWORD *)(v5 + 712) )
      {
        if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
        {
          KeWaitForSingleObject((PVOID)(v5 + 600), Executive, 0, 0, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 668));
          KeReleaseMutex((PRKMUTEX)(v5 + 600), 0);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 668));
        }
      }
    }
  }
}
