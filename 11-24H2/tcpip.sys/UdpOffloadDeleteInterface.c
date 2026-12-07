/*
 * XREFs of UdpOffloadDeleteInterface
 * Callers:
 *     UdpNlClientDeleteInterface
 * Callees:
 *     UdpDereferenceOffloadAfInfo
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock
 */

void __fastcall UdpOffloadDeleteInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  KIRQL v3; // di
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v2 = *(_QWORD *)(a2 + 32);
  if ( v2 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
    if ( *(_BYTE *)(v2 + 91) )
    {
      if ( !--dword_14022A3A0 )
      {
        UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(38);
      }
    }
    *(_BYTE *)(v2 + 88) = 0;
    *(_DWORD *)(v2 + 76) = 34;
    *(_BYTE *)(v2 + 90) = 1;
    v4 = *(_QWORD *)v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || (v5 = *(_QWORD **)(v2 + 8), *v5 != v2) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    KeReleaseSpinLock(&qword_14022D768, v3);
    UdpDereferenceOffloadAfInfo(v2);
  }
}
