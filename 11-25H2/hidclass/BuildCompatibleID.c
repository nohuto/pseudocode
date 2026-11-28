/*
 * XREFs of BuildCompatibleID @ 0x18003EBA8
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x18003DF58 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x180002CB4 (RtlStringCbPrintfW.c)
 *     WStrLen @ 0x1800151AC (WStrLen.c)
 *     HexToString @ 0x180016FDC (HexToString.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

wchar_t *__fastcall BuildCompatibleID(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned int v3; // ebx
  unsigned int v4; // r12d
  unsigned int v5; // r15d
  wchar_t *v6; // rsi
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // eax
  int v10; // eax
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // r9
  bool v13; // r13
  unsigned int v14; // r14d
  wchar_t *Pool2; // rax
  wchar_t *v16; // rbp
  wchar_t *v17; // rdi
  unsigned __int16 v18; // r12
  size_t v19; // rbx
  unsigned __int16 v20; // r15
  unsigned int v21; // r10d
  _OWORD *v22; // rdi
  __int16 v24; // r10
  size_t v25; // rbx
  size_t v26; // rbx
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h]
  unsigned __int16 v30; // [rsp+40h] [rbp-58h]
  int v31; // [rsp+44h] [rbp-54h]
  unsigned __int16 v33; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v34; // [rsp+B0h] [rbp+18h]
  unsigned __int16 v35; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 96);
  v2 = a1;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v34 = *(_WORD *)(v1 + 140);
  v35 = *(_WORD *)(v1 + 142);
  if ( v34 )
  {
    v5 = WStrLen(L"HID\\VID_%04X&UP:%04X_U:%04X") + 1;
    if ( *(_BYTE *)(v1 + 2009) )
    {
      if ( v24 )
      {
        if ( *(_DWORD *)(v1 + 200) <= 1u )
          v4 = WStrLen(L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X") + 1;
        else
          v3 = WStrLen(L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X") - 1;
      }
    }
  }
  v7 = *(_QWORD *)(v1 + 192);
  v8 = *(unsigned __int16 *)(v7 + 40LL * *(unsigned int *)(v2 + 44));
  v9 = *(unsigned __int16 *)(v7 + 40LL * *(unsigned int *)(v2 + 44) + 2);
  v31 = v8;
  v30 = *(_WORD *)(v7 + 40LL * *(unsigned int *)(v2 + 44));
  v33 = *(_WORD *)(v7 + 40LL * *(unsigned int *)(v2 + 44) + 2);
  if ( v8 == 1 )
  {
    switch ( v9 )
    {
      case 1:
      case 2:
        v6 = L"HID_DEVICE_SYSTEM_MOUSE";
        break;
      case 4:
      case 5:
        v6 = L"HID_DEVICE_SYSTEM_GAME";
        break;
      case 6:
      case 7:
        v6 = L"HID_DEVICE_SYSTEM_KEYBOARD";
        break;
      case 128:
        v6 = L"HID_DEVICE_SYSTEM_CONTROL";
        break;
    }
  }
  else if ( v8 == 12 )
  {
    v6 = L"HID_DEVICE_SYSTEM_CONSUMER";
  }
  if ( (unsigned __int16)v8 >= 0xFF00u )
  {
    v6 = L"HID_DEVICE_UPR:FF00-FFFF";
    goto LABEL_7;
  }
  if ( v6 )
  {
LABEL_7:
    v10 = WStrLen(v6);
    v13 = v11 >= v12;
    v14 = v10 + 1;
    goto LABEL_8;
  }
  v14 = 0;
  v13 = 0;
LABEL_8:
  Pool2 = (wchar_t *)ExAllocatePool2(64LL, 2LL * (v3 + v4 + v5 + v14 + 38), 1130654024LL);
  v16 = Pool2;
  if ( Pool2 )
  {
    v17 = Pool2;
    if ( v3 )
    {
      v25 = v3;
      RtlStringCbPrintfW(
        Pool2,
        v25 * 2,
        L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X",
        v34,
        v35,
        *(unsigned __int16 *)(a1 + 40),
        v31,
        v33);
      v17 = &v16[v25];
    }
    if ( v4 )
    {
      LODWORD(v29) = v33;
      v26 = v4;
      v18 = v30;
      v26 *= 2LL;
      LODWORD(v28) = v30;
      LODWORD(v27) = v35;
      RtlStringCbPrintfW(v17, v26, L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X", v34, v27, v28, v29);
      v17 = (wchar_t *)((char *)v17 + v26);
    }
    else
    {
      v18 = v30;
    }
    if ( v5 )
    {
      v19 = v5;
      v20 = v33;
      v19 *= 2LL;
      LODWORD(v28) = v33;
      LODWORD(v27) = v18;
      RtlStringCbPrintfW(v17, v19, L"HID\\VID_%04X&UP:%04X_U:%04X", v34, v27, v28);
      v17 = (wchar_t *)((char *)v17 + v19);
    }
    else
    {
      v20 = v33;
    }
    if ( v6 && !v13 )
    {
      memmove(v17, v6, 2LL * v14);
      v17 += v14;
      v6 = 0LL;
    }
    *(_OWORD *)v17 = *(_OWORD *)L"HID_DEVICE_UP:%04x_U:%04x";
    *((_OWORD *)v17 + 1) = *(_OWORD *)L"CE_UP:%04x_U:%04x";
    *((_OWORD *)v17 + 2) = *(_OWORD *)L"4x_U:%04x";
    *((_DWORD *)v17 + 12) = *(_DWORD *)L"x";
    HexToString((__int64)(v17 + 14), v18, 4LL);
    HexToString((__int64)(v17 + 21), v20, v21);
    v22 = v17 + 26;
    if ( v6 )
    {
      memmove(v22, v6, 2LL * v14);
      v22 = (_OWORD *)((char *)v22 + 2 * v14);
    }
    *v22 = *(_OWORD *)L"HID_DEVICE";
    *((_DWORD *)v22 + 4) = *(_DWORD *)L"CE";
    *((_WORD *)v22 + 10) = aHidDevice[10];
  }
  return v16;
}
