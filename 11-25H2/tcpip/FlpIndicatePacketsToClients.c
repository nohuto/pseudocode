/*
 * XREFs of FlpIndicatePacketsToClients @ 0x140129C60
 * Callers:
 *     FlpNdisSendNbls @ 0x140007DD0 (FlpNdisSendNbls.c)
 *     FlpFlsInterceptReceivePackets @ 0x1401299EC (FlpFlsInterceptReceivePackets.c)
 * Callees:
 *     FlpLogPacketStats @ 0x140129D34 (FlpLogPacketStats.c)
 *     FlpFlushPackets @ 0x140129F28 (FlpFlushPackets.c)
 *     FlpGetPacketsForIndication @ 0x1401A1E04 (FlpGetPacketsForIndication.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpIndicatePacketsToClients(__int64 a1)
{
  __int64 v1; // r11
  char v3; // cl
  __int64 v4; // rdi
  char v5; // cl
  __int64 v6; // rax
  __int64 v7; // r10
  __int64 v8; // r11
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_BYTE *)(a1 + 16);
  v4 = 0LL;
  v11 = 0;
  v10 = 0LL;
  v5 = v3 & 4;
  if ( v5 )
    v6 = *(_QWORD *)(v1 + 256);
  else
    v6 = *(_QWORD *)(v1 + 264);
  if ( *(_QWORD *)v6 != v6 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)v6 + 16LL);
    if ( v5 )
    {
      FlpGetPacketsForIndication(a1, &v10);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v4 + 72) + 16LL))(
        *(_QWORD *)(v4 + 80),
        a1,
        *(unsigned int *)(v8 + 96),
        *(_QWORD *)(v7 + 24),
        &v10,
        ((*(_BYTE *)(a1 + 16) & 8) != 0) + 1);
    }
    else
    {
      FlpGetPacketsForIndication(a1, &v10);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v4 + 72) + 8LL))(
        *(_QWORD *)(v4 + 80),
        a1,
        *(unsigned int *)(v8 + 96),
        *(_QWORD *)(v7 + 24),
        &v10,
        ((*(_BYTE *)(a1 + 16) & 8) != 0) + 1);
    }
  }
  FlpFlushPackets(v4, a1);
  return FlpLogPacketStats(a1);
}
