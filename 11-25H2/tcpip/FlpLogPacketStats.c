/*
 * XREFs of FlpLogPacketStats @ 0x140129D34
 * Callers:
 *     FlpIndicatePacketsToClients @ 0x140129C60 (FlpIndicatePacketsToClients.c)
 * Callees:
 *     McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer @ 0x140104244 (McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer.c)
 */

int __fastcall FlpLogPacketStats(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *v3; // r11
  volatile signed __int64 *v4; // rdx
  char v5; // al
  char v6; // cl
  bool v7; // zf
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // r8

  v2 = (_DWORD *)(a1 + 408);
  v3 = (_DWORD *)(a1 + 412);
  v4 = (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 272LL)
                                 + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7));
  v5 = *(_BYTE *)(a1 + 16);
  v6 = v5 & 4;
  v7 = (v5 & 2) == 0;
  v8 = *(unsigned int *)(a1 + 400);
  if ( v7 )
  {
    if ( v6 )
    {
      _InterlockedAdd64(v4 + 3, v8);
      _InterlockedAdd64(v4 + 4, *(unsigned int *)(a1 + 404));
      _InterlockedAdd64(v4 + 5, *(unsigned int *)(a1 + 424));
      _InterlockedAdd64(v4 + 6, *(unsigned int *)(a1 + 420));
      _InterlockedAdd64(v4 + 7, (unsigned int)*v2);
      v9 = (unsigned int)*v3;
      _InterlockedAdd64(v4 + 8, v9);
    }
    else
    {
      _InterlockedAdd64(v4 + 9, v8);
      _InterlockedAdd64(v4 + 10, *(unsigned int *)(a1 + 404));
      _InterlockedAdd64(v4 + 11, *(unsigned int *)(a1 + 424));
      _InterlockedAdd64(v4 + 12, *(unsigned int *)(a1 + 420));
      _InterlockedAdd64(v4 + 13, (unsigned int)*v2);
      _InterlockedAdd64(v4 + 14, (unsigned int)*v3);
      v9 = *(unsigned int *)(a1 + 416);
      _InterlockedAdd64(v4 + 15, v9);
    }
  }
  else if ( v6 )
  {
    *((_QWORD *)v4 + 3) += v8;
    *((_QWORD *)v4 + 4) += *(unsigned int *)(a1 + 404);
    *((_QWORD *)v4 + 5) += *(unsigned int *)(a1 + 424);
    *((_QWORD *)v4 + 6) += *(unsigned int *)(a1 + 420);
    *((_QWORD *)v4 + 7) += (unsigned int)*v2;
    v9 = (unsigned int)*v3;
    *((_QWORD *)v4 + 8) += v9;
  }
  else
  {
    *((_QWORD *)v4 + 9) += v8;
    *((_QWORD *)v4 + 10) += *(unsigned int *)(a1 + 404);
    *((_QWORD *)v4 + 11) += *(unsigned int *)(a1 + 424);
    *((_QWORD *)v4 + 12) += *(unsigned int *)(a1 + 420);
    *((_QWORD *)v4 + 13) += (unsigned int)*v2;
    *((_QWORD *)v4 + 14) += (unsigned int)*v3;
    v9 = *(unsigned int *)(a1 + 416);
    *((_QWORD *)v4 + 15) += v9;
  }
  if ( (byte_1402338B0 & 0x40) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    LODWORD(v9) = McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &FLSNPI_PACKET_STATS,
                    v10,
                    (*(unsigned __int8 *)(a1 + 16) >> 2) & 1,
                    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 72) + 32LL) + 92LL),
                    *(_DWORD *)(v10 + 104),
                    *(_DWORD *)(v10 + 96),
                    *(_DWORD *)(v10 + 100),
                    *(_DWORD *)(a1 + 400),
                    *(_DWORD *)(a1 + 404),
                    *v2,
                    *v3,
                    *(_DWORD *)(a1 + 416),
                    *(_DWORD *)(a1 + 420),
                    *(_DWORD *)(a1 + 424));
  }
  return v9;
}
