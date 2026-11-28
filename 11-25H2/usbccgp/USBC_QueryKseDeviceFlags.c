/*
 * XREFs of USBC_QueryKseDeviceFlags @ 0x1400274E4
 * Callers:
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x14000DDBC (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x140014EA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

void __fastcall USBC_QueryKseDeviceFlags(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  unsigned int v7; // r14d
  int v8; // ebp
  NTSTATUS v9; // eax
  unsigned __int16 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-98h]
  __int64 v12; // [rsp+28h] [rbp-90h]
  wchar_t pszDest[40]; // [rsp+30h] [rbp-88h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  if ( !WPP_MAIN_CB.Queue.ListEntry.Flink )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    return;
  }
  v7 = a1;
  v8 = a2;
  v9 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X&REV_%04X", a1, a2, a3);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 12;
LABEL_9:
      LODWORD(v12) = v9;
      WPP_RECORDER_SF_d(a6, 2u, 8u, v10, (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids, v12);
    }
  }
  else
  {
    ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(pszDest, L"USB", a4);
    LODWORD(v11) = v8;
    v9 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X", v7, v11);
    if ( v9 >= 0 )
    {
      ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(
        pszDest,
        L"USB",
        a5);
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 13;
      goto LABEL_9;
    }
  }
}
