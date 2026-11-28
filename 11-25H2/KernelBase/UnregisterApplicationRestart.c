/*
 * XREFs of UnregisterApplicationRestart @ 0x18008C540
 * Callers:
 *     <none>
 * Callees:
 *     WerpRegisterRestart @ 0x18008C698 (WerpRegisterRestart.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UnregisterApplicationRestart()
{
  HRESULT v0; // ebx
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
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  _DWORD *v15; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+88h] [rbp+3Fh]
  int v17; // [rsp+8Ch] [rbp+43h]

  v0 = WerpRegisterRestart(0LL);
  if ( (unsigned int)dword_1803ACC08 > 5
    && (qword_1803ACC18 & 0x400000000000LL) != 0
    && (qword_1803ACC20 & 0x400000000000LL) == qword_1803ACC20 )
  {
    v14 = 0;
    v17 = 0;
    v12 = &v4;
    v16 = 4;
    v15 = v3;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1803ACC10;
    EventDescriptor.Keyword = 0x400000000000LL;
    v4 = 0x2000000LL;
    v13 = 8;
    v3[0] = v0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v7 = *(unsigned __int16 *)off_1803ACC10;
    v9 = &unk_180367EFA;
    v8 = 2;
    v10 = 59;
    v11 = 1;
    v3[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1803ACC28, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v0;
}
