/*
 * XREFs of UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F404
 * Callers:
 *     UdpOffloadAddInterface @ 0x140129590 (UdpOffloadAddInterface.c)
 *     UdpOffloadDeleteInterface @ 0x140141D40 (UdpOffloadDeleteInterface.c)
 *     TcpipUpdateUroDisabledMask @ 0x140156BC4 (TcpipUpdateUroDisabledMask.c)
 *     UdpOffloadDisableUroForIpsec @ 0x140156C54 (UdpOffloadDisableUroForIpsec.c)
 *     UdpOffloadEnableUroForIpsec @ 0x140156CAC (UdpOffloadEnableUroForIpsec.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChange @ 0x140156CFC (UdpOffloadScheduleUroStateChange.c)
 */

void __fastcall UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(unsigned int a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rbx
  __int64 v4; // rax

  v1 = (__int64 *)qword_14022D6D0;
  v3 = 0LL;
  while ( v1 != &qword_14022D6D0 )
  {
    v4 = v1[4];
    if ( *(_QWORD *)(v4 + 16) != v3 )
    {
      v3 = *(_QWORD *)(v4 + 16);
      UdpOffloadScheduleUroStateChange(v1, a1);
    }
    v1 = (__int64 *)*v1;
  }
}
