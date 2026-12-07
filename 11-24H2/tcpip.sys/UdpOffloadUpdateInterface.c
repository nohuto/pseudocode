/*
 * XREFs of UdpOffloadUpdateInterface
 * Callers:
 *     UdpNlClientUpdateInterface
 * Callees:
 *     UdpOffloadCopyUroCharacteristics
 *     UdpOffloadCopyUsoCharacteristics
 *     UdpOffloadScheduleUroStateChange
 */

void __fastcall UdpOffloadUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  KIRQL v6; // si
  __int64 v7; // rcx

  if ( !a4 )
  {
    v4 = *(_QWORD *)(a2 + 32);
    if ( v4 )
    {
      if ( UdpOffloadCopyUsoCharacteristics(a1, *(_QWORD *)(a2 + 32), a3) )
      {
        _InterlockedIncrement(&UdpUsoEpoch);
      }
      v6 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
      if ( UdpOffloadCopyUroCharacteristics(v7, v4, a3) )
      {
        UdpOffloadScheduleUroStateChange(v4, 33);
      }
      KeReleaseSpinLock(&qword_14022D768, v6);
    }
    else
    {
      _InterlockedIncrement(&UdpUsoEpoch);
    }
  }
}
