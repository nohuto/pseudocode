/*
 * XREFs of HidpFdoAllocateIfrRecorderLogs @ 0x180043330
 * Callers:
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WStrLen @ 0x1800151AC (WStrLen.c)
 *     RtlStringCchPrintfA @ 0x1800170A4 (RtlStringCchPrintfA.c)
 *     TraceLoggingWppRecorderFailed @ 0x18001FDFC (TraceLoggingWppRecorderFailed.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall HidpFdoAllocateIfrRecorderLogs(_QWORD *a1)
{
  char v2; // bl
  unsigned int v3; // eax
  __int64 *v4; // r15
  int v5; // eax
  int v6; // edx
  _UNKNOWN **v7; // r8
  unsigned int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  __int64 v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // r10d
  int v15; // eax
  int v16; // edx
  int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // [rsp+58h] [rbp-9h] BYREF
  __int64 v20; // [rsp+60h] [rbp-1h]
  __int64 v21; // [rsp+68h] [rbp+7h]
  __int64 v22; // [rsp+70h] [rbp+Fh]
  char pszDest[16]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v24; // [rsp+88h] [rbp+27h]

  v19 = 56LL;
  v2 = 1;
  *(_OWORD *)pszDest = 0LL;
  v24 = 0x200000001LL;
  pszDest[0] = 0;
  v21 = 0LL;
  v22 = 0x1000000000LL;
  v20 = 0x33300001000LL;
  v3 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws", a1[33] + 2LL * v3);
  v4 = a1 + 84;
  v5 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v19, a1 + 84);
  v7 = &WPP_RECORDER_INITIALIZED;
  if ( v5 < 0 )
  {
    *v4 = g_RecorderLog;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v6) = 0;
    }
    if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        (_DWORD)v7,
        g_RecorderLog,
        2,
        2,
        28,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        v5);
    }
    TraceLoggingWppRecorderFailed();
  }
  v19 = 56LL;
  pszDest[0] = 0;
  HIDWORD(v22) = 16;
  v21 = 0LL;
  LOBYTE(v22) = 0;
  v24 = 0x200000002LL;
  v20 = 0x33300001000LL;
  v8 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws(DI)", a1[33] + 2LL * v8);
  v9 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v19, a1 + 85);
  if ( v9 < 0 )
  {
    v12 = *v4;
    a1[85] = *v4;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (LOBYTE(v10) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v10) = 0;
    }
    if ( (_BYTE)v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v10,
        v11,
        v12,
        2,
        2,
        29,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        v9);
    }
    TraceLoggingWppRecorderFailed();
  }
  v19 = 56LL;
  HIDWORD(v22) = 16;
  pszDest[0] = 0;
  v21 = 0LL;
  LOBYTE(v22) = 0;
  v24 = 0x200000002LL;
  v20 = 0x33300001000LL;
  v13 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, v14, "%ws(IR)", a1[33] + 2LL * v13);
  v15 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v19, a1 + 86);
  if ( v15 < 0 )
  {
    v18 = *v4;
    a1[86] = *v4;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v2 = 0;
    }
    if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = v2;
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v16,
        v17,
        v18,
        2,
        2,
        30,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        v15);
    }
    TraceLoggingWppRecorderFailed();
  }
}
