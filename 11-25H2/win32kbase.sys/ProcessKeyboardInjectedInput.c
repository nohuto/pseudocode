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

void __fastcall ProcessKeyboardInjectedInput(__int64 a1, __int64 *a2, struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a3)
{
  __int64 v4; // rdi
  unsigned __int8 v6; // r8
  __int16 v7; // cx
  __int16 v8; // dx
  __int16 v9; // ax
  __int16 v10; // cx
  int i; // eax
  __int16 v12; // dx
  int v13; // eax
  __int16 v14; // ax
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int128 v17; // [rsp+50h] [rbp-20h]

  v15 = 0LL;
  v4 = (__int64)a2;
  v6 = 0;
  v17 = 0LL;
  if ( a2 )
  {
    v16 = *a2;
  }
  else
  {
    v16 = 0LL;
  }
  v7 = *(_WORD *)(a1 + 4);
  if ( (v7 & 0x60) != 0 )
  {
    v8 = WORD1(v15);
  }
  else
  {
    LOBYTE(v15) = *(_BYTE *)(a1 + 2);
    LOBYTE(a2) = (v7 & 2) != 0 ? 0xE0 : 0;
    v6 = VKFromVSC((unsigned __int8 *)&v15, (__int64)a2);
    v8 = v6;
    WORD1(v15) = v6;
  }
  v9 = *(_WORD *)(a1 + 4);
  if ( (v9 & 0x40) != 0 )
  {
    v10 = *(_WORD *)(a1 + 2);
    v6 = *(_BYTE *)(a1 + 2);
    switch ( v10 )
    {
      case 16:
        v6 = -95;
        break;
      case 17:
        v6 = ((v9 & 2) != 0) | 0xA2;
        break;
      case 18:
        v6 = ((v9 & 2) != 0) | 0xA4;
        break;
    }
    v8 = v6 | 0x2000;
    *(_WORD *)(a1 + 2) = 0;
    WORD1(v15) = v8;
    v9 &= ~0x40u;
    *(_WORD *)(a1 + 4) = v9;
  }
  if ( (v9 & 1) != 0 )
  {
    v8 |= 0x8000u;
    WORD1(v15) = v8;
  }
  if ( (v9 & 0x20) != 0 )
  {
    LOWORD(v15) = *(_WORD *)(a1 + 2);
    v12 = ((v9 & 1) << 15) | 0x10E7 | v8;
LABEL_22:
    WORD1(v15) = v12;
    goto LABEL_23;
  }
  if ( (v9 & 2) != 0 )
  {
    v14 = 256;
    goto LABEL_25;
  }
  if ( (unsigned __int8)(v6 - 96) <= 9u || v6 == 110 )
  {
LABEL_24:
    v14 = 2048;
LABEL_25:
    v12 = v14 | v8;
    goto LABEL_22;
  }
  for ( i = 0; *(_WORD *)&ausNumPadCvt[2 * i]; ++i )
  {
    if ( v6 == ausNumPadCvt[2 * i] )
    {
      goto LABEL_24;
    }
  }
LABEL_23:
  v13 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)&v17 = *(_QWORD *)a1;
  HIDWORD(v15) = v13;
  DWORD2(v17) = 0;
  xxxProcessKeyEvent((struct tagKE *)&v15, 0LL, 1u, 0, v4, a3, -1LL);
}
