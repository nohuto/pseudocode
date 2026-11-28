/*
 * XREFs of USBPORT_GetControllerPerformanceInfo @ 0x180025354
 * Callers:
 *     USBPORT_QueryWmiDataBlock @ 0x1800252D0 (USBPORT_QueryWmiDataBlock.c)
 * Callees:
 *     USBPORT_UserGetBandwidthInformation @ 0x18002555C (USBPORT_UserGetBandwidthInformation.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     memmove @ 0x180044440 (memmove.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_GetControllerPerformanceInfo(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  ULONG v10; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  int v15; // [rsp+60h] [rbp-A0h]
  __int128 v16; // [rsp+68h] [rbp-98h] BYREF
  _BYTE PropertyBuffer[512]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v14 = 0LL;
  v5 = 0;
  v15 = 0;
  ResultLength = 0;
  v12 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  if ( a3 < 0xE4 )
  {
    v5 = -1073741789;
  }
  else
  {
    memset(a2, 0, a3);
    *a2 = *(_DWORD *)(v4 + 5312);
    a2[2] = *(_DWORD *)(v4 + 5320);
    a2[3] = *(_DWORD *)(v4 + 5328);
    a2[1] = *(_DWORD *)(v4 + 5336);
    a2[51] = *(_DWORD *)(v4 + 5356);
    DWORD2(v16) = 60;
    LODWORD(v16) = 5;
    USBPORT_UserGetBandwidthInformation(a1, &v16, &v12);
    a2[8] = DWORD1(v13);
    *(_QWORD *)(a2 + 9) = *((_QWORD *)&v13 + 1);
    *(_QWORD *)(a2 + 11) = v14;
    a2[13] = v15;
    a2[14] = v13;
    a2[15] = 32 * *(_DWORD *)(v4 + 1160);
    a2[50] = *(_DWORD *)(v4 + 5344);
    a2[49] = *(_DWORD *)(v4 + 5348);
    a2[48] = *(_DWORD *)(v4 + 5352);
    a2[4] = *(_DWORD *)(v4 + 5316);
    a2[6] = *(_DWORD *)(v4 + 5324);
    a2[7] = *(_DWORD *)(v4 + 5332);
    a2[5] = *(_DWORD *)(v4 + 5340);
    a2[52] = 1;
    a2[53] = 2;
    a2[54] = 3;
    a2[55] = 4;
    a2[56] = 5;
    if ( IoGetDeviceProperty(
           *(PDEVICE_OBJECT *)(v4 + 1024),
           DevicePropertyDeviceDescription,
           0x200u,
           PropertyBuffer,
           &ResultLength) >= 0 )
    {
      v10 = ResultLength;
      if ( ResultLength > 0x78 )
        v10 = 120;
      memmove(a2 + 17, PropertyBuffer, v10);
      *((_WORD *)a2 + 93) = 0;
    }
  }
  *a4 = 228;
  return v5;
}
