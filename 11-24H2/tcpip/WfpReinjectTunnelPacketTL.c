/*
 * XREFs of WfpReinjectTunnelPacketTL @ 0x140140048
 * Callers:
 *     WfpReinjectTunnelPacket @ 0x1400CF6E8 (WfpReinjectTunnelPacket.c)
 * Callees:
 *     WfpAleReleaseStackEndpoint @ 0x140063DD0 (WfpAleReleaseStackEndpoint.c)
 *     IppInspectInjectTlSend @ 0x1400915D0 (IppInspectInjectTlSend.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400F0AA0 (WfpAleAcquireStackEndpoint.c)
 *     IppInspectLookupNlClientFlags @ 0x1400F5070 (IppInspectLookupNlClientFlags.c)
 *     WfpAleLookupNlSessionState @ 0x140128C90 (WfpAleLookupNlSessionState.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketTL(__int64 a1)
{
  KSPIN_LOCK v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // bp
  int v6; // r14d
  int v7; // edi
  char v8; // al
  __int64 v9; // r8
  int v11; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+10h] BYREF

  v11 = 0;
  v2 = WfpAleAcquireStackEndpoint(*(_DWORD **)(a1 + 88), (unsigned int *)&v11);
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 88);
    v12 = 0LL;
    v4 = *(_QWORD *)(a1 + 88);
    v5 = (*(_DWORD *)(v3 + 48) & 0x10) != 0;
    v6 = *(_DWORD *)(v4 + 52) & 0x10;
    LOWORD(v4) = *(_DWORD *)(a1 + 48) != 0 ? 23 : 2;
    v7 = WfpAleLookupNlSessionState(v4, *(_QWORD *)(a1 + 88), &v12);
    if ( v7 >= 0 )
    {
      v8 = IppInspectLookupNlClientFlags(*(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 96), v5);
      if ( v6 )
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 472LL);
      else
        v9 = 0LL;
      IppInspectInjectTlSend(
        *(_DWORD *)(a1 + 48),
        v8,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 104),
        *(_DWORD *)(a1 + 112),
        v12,
        v9,
        a1 + 52,
        *(_DWORD *)(a1 + 100),
        *(_DWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 88),
        *(_DWORD *)(a1 + 80),
        v5,
        *(void **)(a1 + 120),
        *(_DWORD *)(a1 + 128));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    WfpAleReleaseStackEndpoint(v2, v11);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v7;
}
