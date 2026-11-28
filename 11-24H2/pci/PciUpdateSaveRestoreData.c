/*
 * XREFs of PciUpdateSaveRestoreData @ 0x14000CD90
 * Callers:
 *     PciPowerDownDevice @ 0x14000948C (PciPowerDownDevice.c)
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciBridgeSaveRestoreConfigSpace @ 0x140023680 (PciBridgeSaveRestoreConfigSpace.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciGetSaveRestoreData @ 0x14000CF6C (PciGetSaveRestoreData.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

char __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+34h] [rbp-25h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  __int16 v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h] BYREF
  int v16; // [rsp+50h] [rbp-9h]
  __int16 v17; // [rsp+54h] [rbp-5h]
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp+7h] BYREF
  int *v19; // [rsp+80h] [rbp+27h]
  __int64 v20; // [rsp+88h] [rbp+2Fh]
  int *v21; // [rsp+90h] [rbp+37h]
  __int64 v22; // [rsp+98h] [rbp+3Fh]

  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  v13 = 0LL;
  v14 = 0;
  PciGetSaveRestoreData(a1, &v13);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) <= 1u && (*(_DWORD *)(a1 + 1712) & 0x1000400) != 0 )
  {
    v6 = *(_WORD *)(a1 + 1358) & 4;
    if ( v6 )
      HIWORD(v13) |= v6;
  }
  v4 = PciReadSlotIdData(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 36), 0LL, &v15);
  if ( v4 >= 0 )
  {
    LOWORD(v4) = *(_WORD *)(a1 + 40);
    if ( (_WORD)v15 == (_WORD)v4 )
    {
      LOWORD(v4) = *(_WORD *)(a1 + 42);
      if ( WORD1(v15) == (_WORD)v4 )
      {
        v5 = *(_QWORD *)(a1 + 1712);
        if ( (v5 & 0x10000000000LL) != 0 || (LOBYTE(v4) = *(_BYTE *)(a1 + 44), BYTE4(v15) == (_BYTE)v4) )
        {
          if ( (v5 & 0x80400000) != 0 )
            goto LABEL_10;
          LOWORD(v4) = *(_WORD *)(a1 + 48);
          if ( (_WORD)v16 == (_WORD)v4 )
          {
            LOWORD(v4) = *(_WORD *)(a1 + 50);
            if ( HIWORD(v16) == (_WORD)v4 )
              goto LABEL_10;
          }
          if ( *(_DWORD *)(a1 + 1368) == 4
            && *(_DWORD *)(a1 + 1420) == 3
            && !_bittest64((const signed __int64 *)(a1 + 1688), 0x28u) )
          {
            _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x80000000uLL);
LABEL_10:
            LOWORD(v4) = v14;
            *(_QWORD *)a2 = v13;
            *(_WORD *)(a2 + 8) = v4;
            _InterlockedIncrement(&PciDebugSaveDone);
            return v4;
          }
        }
      }
    }
  }
  _InterlockedIncrement(&PciDebugSaveNotDone);
  if ( (unsigned int)dword_1400442C0 > 5 )
  {
    LOBYTE(v4) = tlgKeywordOn();
    if ( (_BYTE)v4 )
    {
      v11 = PciDebugSaveNotDone;
      v19 = &v11;
      v12 = PciDebugSaveDone;
      v21 = &v12;
      v20 = 4LL;
      v22 = 4LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_14003D8DE, v8, v9, 4u, &v18);
    }
  }
  return v4;
}
