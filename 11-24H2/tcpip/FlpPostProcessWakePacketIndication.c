/*
 * XREFs of FlpPostProcessWakePacketIndication @ 0x140122200
 * Callers:
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 * Callees:
 *     FlpFreeNetBufferListForWakeIndication @ 0x140122320 (FlpFreeNetBufferListForWakeIndication.c)
 *     McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer @ 0x140124724 (McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer.c)
 *     McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer @ 0x14012FDBC (McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer.c)
 */

char __fastcall FlpPostProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v7; // cx
  int v8; // eax
  __int64 v9; // rdx
  char v10; // cl
  int v11; // r8d
  __int16 v12; // r9
  int v13; // esi
  char v14; // cl
  int v15; // r11d
  int v16; // r10d
  __int16 v17; // si
  __int16 v18; // bp
  int v19; // r11d
  int v20; // r10d
  _BYTE v22[24]; // [rsp+70h] [rbp-28h] BYREF

  *(_WORD *)&v22[2] = 0;
  FlpFreeNetBufferListForWakeIndication(a2);
  v7 = *(_WORD *)(a4 + 14);
  *(_QWORD *)&v22[16] = 0LL;
  v8 = *(_DWORD *)(a1 + 1096);
  *(_DWORD *)&v22[20] = v8;
  *(_OWORD *)v22 = 0LL;
  *(_WORD *)v22 = v7;
  if ( v7 == 2 )
  {
    v10 = *(_BYTE *)(a4 + 12);
    if ( (v10 & 1) != 0 )
      *(_DWORD *)&v22[4] = *(_DWORD *)(a4 + 32);
    LOBYTE(v8) = byte_1402339C7;
    if ( byte_1402339C7 < 0 )
    {
      if ( (v10 & 2) != 0 )
      {
        v11 = *(unsigned __int16 *)(a4 + 54);
        v12 = *(_WORD *)(a4 + 52);
        v13 = *(_DWORD *)(a4 + 48);
      }
      else
      {
        v11 = 0;
        LOBYTE(v12) = 0;
        LOBYTE(v13) = 0;
      }
      if ( (v10 & 1) != 0 )
      {
        v15 = *(_DWORD *)(a4 + 32);
        v16 = *(_DWORD *)(a4 + 16);
      }
      else
      {
        LOBYTE(v15) = 0;
        LOBYTE(v16) = 0;
      }
      LOBYTE(v8) = McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer(
                     *(unsigned __int8 *)(a1 + 1162),
                     (int)a3 + 14,
                     v11,
                     *(_QWORD *)(a1 + 1088),
                     a3 + 14,
                     *(unsigned __int8 *)(a1 + 1162),
                     a4,
                     a4 + 6,
                     v16,
                     v15,
                     v13,
                     v12,
                     v11);
    }
  }
  else if ( v7 == 23 )
  {
    v14 = *(_BYTE *)(a4 + 12);
    if ( (v14 & 1) != 0 )
      *(_OWORD *)&v22[4] = *(_OWORD *)(a4 + 32);
    LOBYTE(v8) = byte_1402339C7;
    if ( byte_1402339C7 < 0 )
    {
      if ( (v14 & 2) != 0 )
      {
        v17 = *(_WORD *)(a4 + 54);
        v18 = *(_WORD *)(a4 + 52);
        v19 = *(_DWORD *)(a4 + 48);
      }
      else
      {
        v17 = 0;
        LOBYTE(v18) = 0;
        LOBYTE(v19) = 0;
      }
      v20 = v14 & 1;
      LOBYTE(v8) = McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer(
                     *(unsigned __int8 *)(a1 + 1162),
                     (int)a3 + 14,
                     (_BYTE)v20 != 0 ? a4 + 16 : 0,
                     *(_QWORD *)(a1 + 1088),
                     a3 + 14,
                     *(unsigned __int8 *)(a1 + 1162),
                     a4,
                     a4 + 6,
                     16 * v20,
                     (a4 + 16) & -(__int64)((_BYTE)v20 != 0),
                     (a4 + 32) & -(__int64)((_BYTE)v20 != 0),
                     v19,
                     v18,
                     v17,
                     *(_OWORD *)v22,
                     *(_QWORD *)&v22[16]);
    }
  }
  if ( (*(_BYTE *)(a4 + 12) & 2) != 0 )
  {
    v9 = *(unsigned __int16 *)(a4 + 54);
    LOWORD(v9) = __ROR2__(v9, 8);
    LOBYTE(v8) = NetioNcmTrackIsLegitimateWake(v22, v9);
    if ( *(_BYTE *)(a4 + 56) || (_BYTE)v8 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1000));
  }
  return v8;
}
