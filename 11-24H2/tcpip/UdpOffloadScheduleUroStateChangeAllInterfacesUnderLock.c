/*
 * XREFs of UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F164
 * Callers:
 *     UdpOffloadAddInterface @ 0x1401292F0 (UdpOffloadAddInterface.c)
 *     UdpOffloadDeleteInterface @ 0x140141BB0 (UdpOffloadDeleteInterface.c)
 *     TcpipUpdateUroDisabledMask @ 0x140156DE4 (TcpipUpdateUroDisabledMask.c)
 *     UdpOffloadDisableUroForIpsec @ 0x140156E74 (UdpOffloadDisableUroForIpsec.c)
 *     UdpOffloadEnableUroForIpsec @ 0x140156ECC (UdpOffloadEnableUroForIpsec.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChange @ 0x140156F1C (UdpOffloadScheduleUroStateChange.c)
 */

void __fastcall UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(unsigned int a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rbx
  __int64 v4; // rax

  v1 = (__int64 *)qword_14022D758;
  v3 = 0LL;
  while ( v1 != &qword_14022D758 )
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
