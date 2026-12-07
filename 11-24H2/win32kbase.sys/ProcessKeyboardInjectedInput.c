/*
 * XREFs of ProcessKeyboardInjectedInput
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     ProcessKeyboardInjectedInputViaRim
 * Callees:
 *     __security_check_cookie
 *     VKFromVSC
 *     xxxProcessKeyEvent
 */

void __fastcall ProcessKeyboardInjectedInput(__int64 a1, __int64 *a2, __int64 a3)
{
  struct _KEYBOARD_VIRTUAL_DEVICE_INFO *v3; // rsi
  __int64 v4; // rdi
  __int16 v6; // cx
  __int16 v7; // dx
  __int16 v8; // ax
  __int16 v9; // cx
  int i; // eax
  __int16 v11; // dx
  int v12; // eax
  __int16 v13; // ax
  unsigned __int8 v14; // al
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int128 v17; // [rsp+50h] [rbp-20h]

  v15 = 0LL;
  v3 = (struct _KEYBOARD_VIRTUAL_DEVICE_INFO *)a3;
  v4 = (__int64)a2;
  LOBYTE(a3) = 0;
  v17 = 0LL;
  if ( a2 )
  {
    v16 = *a2;
  }
  else
  {
    v16 = 0LL;
  }
  v6 = *(_WORD *)(a1 + 4);
  if ( (v6 & 0x60) != 0 )
  {
    v7 = WORD1(v15);
  }
  else
  {
    LOBYTE(v15) = *(_BYTE *)(a1 + 2);
    LOBYTE(a2) = (v6 & 2) != 0 ? 0xE0 : 0;
    v14 = VKFromVSC((unsigned __int8 *)&v15, (__int64)a2, a3);
    a3 = v14;
    v7 = v14;
    WORD1(v15) = v14;
  }
  v8 = *(_WORD *)(a1 + 4);
  if ( (v8 & 0x40) != 0 )
  {
    v9 = *(_WORD *)(a1 + 2);
    LOBYTE(a3) = *(_BYTE *)(a1 + 2);
    switch ( v9 )
    {
      case 16:
        LOBYTE(a3) = -95;
        break;
      case 17:
        LOBYTE(a3) = ((v8 & 2) != 0) | 0xA2;
        break;
      case 18:
        LOBYTE(a3) = ((v8 & 2) != 0) | 0xA4;
        break;
    }
    v7 = (unsigned __int8)a3 | 0x2000;
    *(_WORD *)(a1 + 2) = 0;
    WORD1(v15) = v7;
    v8 &= ~0x40u;
    *(_WORD *)(a1 + 4) = v8;
  }
  if ( (v8 & 1) != 0 )
  {
    v7 |= 0x8000u;
    WORD1(v15) = v7;
  }
  if ( (v8 & 0x20) != 0 )
  {
    LOWORD(v15) = *(_WORD *)(a1 + 2);
    v11 = ((v8 & 1) << 15) | 0x10E7 | v7;
LABEL_22:
    WORD1(v15) = v11;
    goto LABEL_23;
  }
  if ( (v8 & 2) != 0 )
  {
    v13 = 256;
    goto LABEL_25;
  }
  if ( (unsigned __int8)(a3 - 96) <= 9u || (_BYTE)a3 == 110 )
  {
LABEL_24:
    v13 = 2048;
LABEL_25:
    v11 = v13 | v7;
    goto LABEL_22;
  }
  for ( i = 0; *(_WORD *)&ausNumPadCvt[2 * i]; ++i )
  {
    if ( (_BYTE)a3 == ausNumPadCvt[2 * i] )
    {
      goto LABEL_24;
    }
  }
LABEL_23:
  v12 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 0;
  LOBYTE(a3) = 1;
  *(_QWORD *)&v17 = *(_QWORD *)a1;
  HIDWORD(v15) = v12;
  DWORD2(v17) = 0;
  xxxProcessKeyEvent((struct tagKE *)&v15, 0LL, a3, 0, v4, v3, -1LL);
}
