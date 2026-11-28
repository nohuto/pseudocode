/*
 * XREFs of NtfsRepairSetFileNameFlags @ 0x1402A3230
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1400F63B8 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140042098 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairSetFileNameFlags(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r11
  __int64 v9; // rcx
  __int64 v11; // rdx
  char v14; // cl
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r14
  _DWORD *v19; // rbx
  __int64 v20; // rcx
  DWORD v21; // eax
  LARGE_INTEGER v23; // [rsp+20h] [rbp-58h]
  LARGE_INTEGER v24; // [rsp+28h] [rbp-50h]
  LARGE_INTEGER v25; // [rsp+30h] [rbp-48h]

  v7 = *(_QWORD *)(a1 + 96);
  v9 = *(_QWORD *)(a2 + 96);
  v11 = a5;
  v14 = *(_BYTE *)(v9 + 492);
  if ( *(_QWORD *)(a5 + 48) )
    v15 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v15 = *(unsigned int *)(a2 + 8);
  v16 = v15 << v14;
  v17 = (unsigned int)*(unsigned __int16 *)(a4 + 20) + 65;
  v18 = (unsigned int)v17;
  LOBYTE(a5) = *(_BYTE *)(v17 + a4);
  v19 = (_DWORD *)(a3 + (unsigned int)(a4 - a3));
  *(LARGE_INTEGER *)(a3 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v7 + 48),
                                 *(void **)(v11 + 16),
                                 7,
                                 &a7,
                                 1,
                                 7,
                                 &a5,
                                 1,
                                 v16,
                                 (unsigned __int16)a4 - (unsigned __int16)a3,
                                 v17,
                                 *(_DWORD *)(v7 + 360));
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(a3 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14900,
      *(unsigned __int16 *)(a3 + 42),
      *(_DWORD *)(a3 + 44),
      *(_BYTE *)(a3 + 32),
      *v19);
  v20 = a6;
  v21 = (unsigned __int8)a7;
  *((_BYTE *)v19 + v18) = a7;
  if ( v20 )
  {
    *(_DWORD *)v20 |= 1u;
    *(_DWORD *)(v20 + 4) |= 3u;
    *(_DWORD *)(v20 + 8) |= 0x80010000;
    *(_DWORD *)(v20 + 12) |= 1u;
    *(_QWORD *)(v20 + 96) |= 0x2000000uLL;
    v25.LowPart = v21;
    v24.LowPart = (unsigned __int8)a5;
    v23.LowPart = *(unsigned __int16 *)(a4 + 14);
    LOBYTE(v21) = NtfsRepairLogAddMsg(
                    v20,
                    26500,
                    L"%I64x%x%x%x",
                    *(_QWORD *)(a2 + 8),
                    v23.QuadPart,
                    v24.QuadPart,
                    v25.QuadPart);
  }
  return v21;
}
