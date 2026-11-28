/*
 * XREFs of UdpOffloadUpdateInterface @ 0x1401162F4
 * Callers:
 *     UdpNlClientUpdateInterface @ 0x1401162D0 (UdpNlClientUpdateInterface.c)
 * Callees:
 *     UdpOffloadCopyUsoCharacteristics @ 0x140116394 (UdpOffloadCopyUsoCharacteristics.c)
 *     UdpOffloadCopyUroCharacteristics @ 0x14011641C (UdpOffloadCopyUroCharacteristics.c)
 *     UdpOffloadScheduleUroStateChange @ 0x140156CFC (UdpOffloadScheduleUroStateChange.c)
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
      if ( (unsigned __int8)UdpOffloadCopyUsoCharacteristics(a1, *(_QWORD *)(a2 + 32)) )
        _InterlockedIncrement(&UdpUsoEpoch);
      v6 = KeAcquireSpinLockRaiseToDpc(&qword_14022D6E0);
      if ( (unsigned __int8)UdpOffloadCopyUroCharacteristics(v7, v4, a3) )
        UdpOffloadScheduleUroStateChange(v4, 33LL);
      KeReleaseSpinLock(&qword_14022D6E0, v6);
    }
    else
    {
      _InterlockedIncrement(&UdpUsoEpoch);
    }
  }
}
