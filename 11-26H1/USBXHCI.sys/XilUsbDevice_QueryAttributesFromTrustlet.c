/*
 * XREFs of XilUsbDevice_QueryAttributesFromTrustlet
 * Callers:
 *     UsbDevice_UpdateUsbDevice
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     Etw_ReportFatalError
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

char __fastcall XilUsbDevice_QueryAttributesFromTrustlet(__int64 a1)
{
  _OWORD *Pool2; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  USHORT v7; // r9
  char v8; // al
  char v9; // cl
  GUID v11[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v12; // [rsp+50h] [rbp-39h]
  _QWORD v13[10]; // [rsp+60h] [rbp-29h] BYREF

  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  LOBYTE(Pool2) = (unsigned __int8)memset(v13, 0, 0x48uLL);
  if ( *(_BYTE *)(a1 + 665) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 672) + 8LL);
    v5 = *(_QWORD *)(v4 + 112);
    LOBYTE(v3) = v5 != 0;
    Debug_FreAssertMsg(
      "Secure channel must not be NULL",
      v3,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
      677LL);
    *(_QWORD *)v11[1].Data4 = *(_QWORD *)(a1 + 616);
    memset(v11, 0, 24);
    v12 = 45LL;
    LODWORD(Pool2) = SecureChannel_SendRequestSynchronously(v5, v11, 40, (__int64)v13, 72);
    if ( (int)Pool2 >= 0 )
    {
      LODWORD(Pool2) = v13[0];
      if ( SLODWORD(v13[0]) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (char)Pool2;
        }
        v7 = 15;
        goto LABEL_5;
      }
      LOBYTE(v6) = BYTE5(v13[0]);
      if ( WORD2(v13[0]) == 256 )
      {
        Etw_ReportFatalError(v6, v4, 0, 4149, 0LL, 0LL);
        LOBYTE(v6) = BYTE5(v13[0]);
      }
      v8 = BYTE4(v13[0]);
      *(_BYTE *)(a1 + 681) = v6;
      v9 = BYTE6(v13[0]);
      *(_BYTE *)(a1 + 680) = v8;
      LOBYTE(Pool2) = HIBYTE(v13[4]);
      *(_BYTE *)(a1 + 696) = HIBYTE(v13[4]);
      *(_BYTE *)(a1 + 682) = v9;
      if ( v9 )
      {
        Pool2 = *(_OWORD **)(a1 + 688);
        if ( Pool2
          || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ICHX'), (*(_QWORD *)(a1 + 688) = Pool2) != 0LL) )
        {
          *Pool2 = *(_OWORD *)((char *)v13 + 7);
          Pool2[1] = *(_OWORD *)((char *)&v13[2] + 7);
        }
      }
      if ( *(_BYTE *)(a1 + 682) )
      {
        Pool2 = *(_OWORD **)(a1 + 704);
        if ( Pool2
          || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ICHX'), (*(_QWORD *)(a1 + 704) = Pool2) != 0LL) )
        {
          *Pool2 = *(_OWORD *)&v13[5];
          Pool2[1] = *(_OWORD *)&v13[7];
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 14;
LABEL_5:
      LOBYTE(Pool2) = WPP_RECORDER_SF_d(
                        *(PVOID *)(v4 + 72),
                        2u,
                        0xCu,
                        v7,
                        (LPGUID)&WPP_c178f7ac65573d960a7e83319222bb81_Traceguids,
                        (_DWORD)Pool2);
    }
  }
  return (char)Pool2;
}
