/*
 * XREFs of UnregisterApplicationRestart @ 0x1800A89C0
 * Callers:
 *     <none>
 * Callees:
 *     WerpRegisterRestart @ 0x1800A8AFC (WerpRegisterRestart.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UnregisterApplicationRestart()
{
  HRESULT v0; // eax
  HRESULT v1; // ebx
  _DWORD v3[2]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v4; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  void *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v7; // [rsp+58h] [rbp+Fh]
  int v8; // [rsp+5Ch] [rbp+13h]
  void *v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+6Ch] [rbp+23h]
  __int64 *v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  _DWORD *v14; // [rsp+80h] [rbp+37h]
  __int64 v15; // [rsp+88h] [rbp+3Fh]

  v0 = WerpRegisterRestart(0LL);
  v1 = v0;
  if ( (unsigned int)dword_1803ADC08 > 5
    && (qword_1803ADC18 & 0x400000000000LL) != 0
    && (qword_1803ADC20 & 0x400000000000LL) == qword_1803ADC20 )
  {
    EventDescriptor.Keyword = 0x400000000000LL;
    v12 = &v4;
    v4 = 0x2000000LL;
    v15 = 4LL;
    v14 = v3;
    UserData = off_1803ADC10;
    v13 = 8LL;
    v3[0] = v0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v7 = *(unsigned __int16 *)off_1803ADC10;
    v9 = &unk_180369992;
    v8 = 2;
    v10 = 59;
    v11 = 1;
    v3[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v1;
}
