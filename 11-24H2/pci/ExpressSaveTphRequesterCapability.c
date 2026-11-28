/*
 * XREFs of ExpressSaveTphRequesterCapability @ 0x14000ED58
 * Callers:
 *     ExpressSavePortRegisters @ 0x14000C300 (ExpressSavePortRegisters.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x14000EED4 (PciIsSameDevice.c)
 *     ExpressSaveTphStEntries @ 0x14000EF58 (ExpressSaveTphStEntries.c)
 *     ExpressSaveTphMsiXStEntries @ 0x140031F14 (ExpressSaveTphMsiXStEntries.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressSaveTphRequesterCapability(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+34h] [rbp-15h] BYREF
  __int64 v13; // [rsp+38h] [rbp-11h] BYREF
  int v14; // [rsp+40h] [rbp-9h]
  __int16 v15; // [rsp+44h] [rbp-5h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp+7h] BYREF
  int *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]
  int *v20; // [rsp+80h] [rbp+37h]
  int v21; // [rsp+88h] [rbp+3Fh]
  int v22; // [rsp+8Ch] [rbp+43h]

  v1 = *(unsigned __int16 *)(a1 + 2404);
  v2 = a1 + 2408;
  v4 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  PciReadDeviceConfig(v4, (unsigned __int8 *)v2, v1, 0xCu);
  v5 = (HIWORD(*(_DWORD *)(v2 + 4)) & 0x7FFu) + 1;
  switch ( (*(_DWORD *)(v2 + 4) >> 9) & 3 )
  {
    case 0:
      v6 = 0;
LABEL_6:
      if ( (int)PciReadSlotIdData(
                  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 36LL),
                  0,
                  (unsigned __int8 *)&v13) >= 0
        && (unsigned __int8)PciIsSameDevice(*(_QWORD *)(a1 + 8), &v13) )
      {
        *(_BYTE *)(a1 + 2406) = 1;
        _InterlockedIncrement(&PciDebugTphSaveDone);
        return v6;
      }
      goto LABEL_10;
    case 1:
      v7 = ExpressSaveTphStEntries(a1, v5);
      break;
    case 2:
      v7 = ExpressSaveTphMsiXStEntries(a1, v5);
      break;
    default:
      v6 = -1073741811;
      goto LABEL_10;
  }
  v6 = v7;
  if ( v7 >= 0 )
    goto LABEL_6;
LABEL_10:
  *(_BYTE *)(a1 + 2406) = 0;
  _InterlockedIncrement(&PciDebugTphSaveNotDone);
  if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
  {
    v19 = 0;
    v11 = PciDebugTphSaveNotDone;
    v17 = &v11;
    v22 = 0;
    v12 = PciDebugTphSaveDone;
    v20 = &v12;
    v18 = 4;
    v21 = 4;
    tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_14003DD1C, v9, v10, 4u, &v16);
  }
  return v6;
}
