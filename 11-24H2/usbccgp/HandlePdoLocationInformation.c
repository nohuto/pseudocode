/*
 * XREFs of HandlePdoLocationInformation @ 0x14002B40C
 * Callers:
 *     GetDeviceText @ 0x14002AC74 (GetDeviceText.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 *     RtlStringCbPrintfW @ 0x14000DDCC (RtlStringCbPrintfW.c)
 *     UsbcGetTopologyAddress @ 0x14000E088 (UsbcGetTopologyAddress.c)
 *     WPP_RECORDER_SF_qS @ 0x14000F8B8 (WPP_RECORDER_SF_qS_ea_14000F8B8.c)
 *     __security_check_cookie @ 0x140014FB0 (__security_check_cookie.c)
 *     memset @ 0x1400153C0 (memset.c)
 */

__int64 __fastcall HandlePdoLocationInformation(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  NTSTATUS TopologyAddress; // edi
  __int64 v6; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v8; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-39h]
  _OWORD v14[2]; // [rsp+60h] [rbp+7h] BYREF

  v4 = a1[29];
  memset(v14, 0, sizeof(v14));
  TopologyAddress = UsbcGetTopologyAddress(v4, v14);
  if ( TopologyAddress < 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(
        a1[49],
        2u,
        8u,
        0x39u,
        (__int64)&WPP_bd093e395ef938e88d523ad536264dc9_Traceguids,
        a1[28],
        TopologyAddress);
  }
  else
  {
    v6 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v6 = 64LL;
    Pool2 = (wchar_t *)ExAllocatePool2(v6, 80LL, 1130525525LL);
    v8 = Pool2;
    if ( !Pool2 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      return 3221225626LL;
    }
    memset(Pool2, 0, 0x50uLL);
    v13 = DWORD1(v14[0]);
    RtlStringCbPrintfW(v8, 0x50uLL, L"%4.4x.%4.4x.%4.4x.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d", LODWORD(v14[0]));
    *(_QWORD *)(a2 + 56) = v8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qS(a1[49], v10, v11, v12, v13, a1[28], v8);
  }
  return (unsigned int)TopologyAddress;
}
