/*
 * XREFs of ??1DXGKEYEDMUTEXBYHANDLE@@QEAA@XZ
 * Callers:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     DxgkReleaseKeyedMutex
 * Callees:
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 */

void __fastcall DXGKEYEDMUTEXBYHANDLE::~DXGKEYEDMUTEXBYHANDLE(DXGKEYEDMUTEX **this)
{
  DXGKEYEDMUTEX *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    DXGKEYEDMUTEX::ReleaseReference(v1);
  }
}
