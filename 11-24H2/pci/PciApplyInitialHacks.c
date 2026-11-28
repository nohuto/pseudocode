/*
 * XREFs of PciApplyInitialHacks @ 0x14007F244
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciApplyDeviceSpecificHacks @ 0x14004FBBC (PciApplyDeviceSpecificHacks.c)
 *     PciApplyBrokenVideoHack @ 0x14005F590 (PciApplyBrokenVideoHack.c)
 *     PciApplyIdeHacks @ 0x14005F5E0 (PciApplyIdeHacks.c)
 */

void __fastcall PciApplyInitialHacks(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int8 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  char v6; // al
  __int16 v7; // ax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 v11[4]; // [rsp+38h] [rbp-59h] BYREF
  int v12; // [rsp+3Ch] [rbp-55h] BYREF
  int v13; // [rsp+40h] [rbp-51h] BYREF
  int v14; // [rsp+44h] [rbp-4Dh] BYREF
  int v15; // [rsp+48h] [rbp-49h] BYREF
  int v16; // [rsp+4Ch] [rbp-45h] BYREF
  int v17; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+58h] [rbp-39h] BYREF
  int *v19; // [rsp+78h] [rbp-19h]
  __int64 v20; // [rsp+80h] [rbp-11h]
  int *v21; // [rsp+88h] [rbp-9h]
  __int64 v22; // [rsp+90h] [rbp-1h]
  int *v23; // [rsp+98h] [rbp+7h]
  __int64 v24; // [rsp+A0h] [rbp+Fh]
  int *v25; // [rsp+A8h] [rbp+17h]
  __int64 v26; // [rsp+B0h] [rbp+1Fh]
  int *v27; // [rsp+B8h] [rbp+27h]
  __int64 v28; // [rsp+C0h] [rbp+2Fh]
  int *v29; // [rsp+C8h] [rbp+37h]
  __int64 v30; // [rsp+D0h] [rbp+3Fh]

  *(_WORD *)v11 = 0;
  PciReadDeviceConfig(a1, v11, 4u, 2u);
  v2 = *(_QWORD *)(a1 + 1712);
  v3 = v11[0];
  if ( (v2 & 0x20000000) != 0 )
  {
    *(_BYTE *)(a1 + 55) = 0;
    *(_DWORD *)(a1 + 1368) = (v3 & 7) != 0 ? 1 : 4;
  }
  if ( (v2 & 0x100000000LL) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    if ( !*(_QWORD *)(v4 + 144) && (*(_BYTE *)(v4 + 736) & 8) == 0 )
    {
      PciApplyBrokenVideoHack(v4);
      v3 = v11[0];
    }
  }
  v5 = *(_QWORD *)(a1 + 1712);
  if ( (v5 & 0x400000) != 0 )
  {
    *(_DWORD *)(a1 + 48) = 0;
    *(_BYTE *)(a1 + 56) = 0;
  }
  if ( (v5 & 0x200000000LL) != 0 )
    *(_WORD *)(a1 + 45) = -32760;
  if ( *(_BYTE *)(a1 + 45) == 1 && *(_BYTE *)(a1 + 46) == 1 )
  {
    PciApplyIdeHacks(a1);
    v3 = v11[0];
  }
  v6 = *(_BYTE *)(a1 + 45);
  if ( v6 )
  {
    if ( v6 != 3 || *(_BYTE *)(a1 + 46) )
      goto LABEL_23;
  }
  else if ( *(_BYTE *)(a1 + 46) != 1 )
  {
    goto LABEL_23;
  }
  v7 = v3 & 3 | 4;
  *(_WORD *)(a1 + 66) = v7;
  if ( v7 != 7 && (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
  {
    v12 = (unsigned __int16)v9;
    v19 = &v12;
    v13 = *(unsigned __int16 *)(a1 + 40);
    v21 = &v13;
    v14 = *(unsigned __int16 *)(a1 + 42);
    v23 = &v14;
    v15 = *(unsigned __int8 *)(a1 + 44);
    v25 = &v15;
    v16 = *(unsigned __int16 *)(a1 + 48);
    v27 = &v16;
    v17 = *(unsigned __int16 *)(a1 + 50);
    v29 = &v17;
    v20 = 4LL;
    v22 = 4LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v8, (unsigned __int8 *)dword_14003DB02, v9, v10, 8u, &v18);
  }
LABEL_23:
  if ( (*(_DWORD *)(a1 + 1712) & 0x80000) != 0 )
    *(_BYTE *)(a1 + 64) = 0;
  PciApplyDeviceSpecificHacks(a1);
}
