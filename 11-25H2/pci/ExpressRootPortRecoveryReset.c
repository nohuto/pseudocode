/*
 * XREFs of ExpressRootPortRecoveryReset @ 0x140061FB4
 * Callers:
 *     PciWheaRecoverErrorSource @ 0x140033A40 (PciWheaRecoverErrorSource.c)
 * Callees:
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x14000EED4 (PciIsSameDevice.c)
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     ExpressPcRecoveryResetDevice @ 0x140061B68 (ExpressPcRecoveryResetDevice.c)
 */

char __fastcall ExpressRootPortRecoveryReset(__int64 BusInSegment, int a2, char *a3)
{
  char v3; // bl
  char *v5; // rdi
  int v6; // r8d
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  char v11; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v12[8]; // [rsp+28h] [rbp-58h] BYREF
  int v13; // [rsp+48h] [rbp-38h]
  __int128 v14; // [rsp+4Ch] [rbp-34h]
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  int v16; // [rsp+68h] [rbp-18h]
  __int16 v17; // [rsp+6Ch] [rbp-14h]

  v3 = 0;
  v12[0] = 1733060695;
  v12[1] = 1;
  v12[2] = 52;
  v15 = 0LL;
  v5 = &v11;
  v16 = 0;
  if ( a3 )
    v5 = a3;
  v17 = 0;
  v13 = 0;
  v6 = 2;
  v12[3] = 2;
  v14 = 0LL;
  v5[1] = 1;
  v12[5] = -2147483572;
  v12[4] = 541672272;
  v12[6] = 2;
  v12[7] = 20;
  while ( 1 )
  {
    if ( !BusInSegment )
    {
      v13 = 1;
      v5[2] = 6;
      goto LABEL_8;
    }
    if ( *(_DWORD *)(BusInSegment + 292) == a2 )
      break;
    BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
  }
  if ( *(_QWORD *)(BusInSegment + 120) )
  {
    v13 = v6;
    v5[2] = 5;
LABEL_8:
    LODWORD(v14) = a2;
    goto LABEL_9;
  }
  v8 = *(_QWORD *)(BusInSegment + 152);
  if ( v8 )
  {
    while ( (int)PciReadSlotIdData(*(_QWORD *)(v8 + 144), *(_DWORD *)(v8 + 36), 0, (unsigned __int8 *)&v15) >= 0
         && PciIsSameDevice(v8, (__int64)&v15) )
    {
      if ( (int)ExpressPcRecoveryResetDevice(v10) < 0 )
      {
        v13 = 4;
LABEL_21:
        LODWORD(v14) = *(_DWORD *)(v8 + 32);
        DWORD1(v14) = *(_DWORD *)(v8 + 36) & 0x1F;
        DWORD2(v14) = (*(_DWORD *)(v8 + 36) >> 5) & 7;
        WORD6(v14) = *(_WORD *)(v8 + 42);
        HIWORD(v14) = *(_WORD *)(v8 + 40);
        WheaLogInternalEvent(v12);
        v9 = 0;
        v13 = 0;
        goto LABEL_22;
      }
      v9 = v13;
LABEL_22:
      v8 = *(_QWORD *)(v8 + 152);
      if ( !v8 )
        goto LABEL_23;
    }
    v13 = 3;
    goto LABEL_21;
  }
  v9 = 5;
  LODWORD(v14) = a2;
  v13 = 5;
LABEL_23:
  v3 = 1;
  v5[2] = 1;
  if ( v9 )
LABEL_9:
    WheaLogInternalEvent(v12);
  return v3;
}
