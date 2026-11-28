/*
 * XREFs of RegisterApplicationRestart @ 0x1800A8840
 * Callers:
 *     <none>
 * Callees:
 *     WerpRegisterRestart @ 0x1800A8AFC (WerpRegisterRestart.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800A961C (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  PCWSTR v2; // rdi
  HRESULT v4; // ebx
  DWORD v6; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v7[3]; // [rsp+34h] [rbp-55h] BYREF
  __int64 v8; // [rsp+40h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-41h] BYREF
  void *UserData; // [rsp+60h] [rbp-29h] BYREF
  int v11; // [rsp+68h] [rbp-21h]
  int v12; // [rsp+6Ch] [rbp-1Dh]
  void *v13; // [rsp+70h] [rbp-19h]
  int v14; // [rsp+78h] [rbp-11h]
  int v15; // [rsp+7Ch] [rbp-Dh]
  __int64 *v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+88h] [rbp-1h]
  _BYTE v18[16]; // [rsp+90h] [rbp+7h] BYREF
  DWORD *v19; // [rsp+A0h] [rbp+17h]
  __int64 v20; // [rsp+A8h] [rbp+1Fh]
  _DWORD *v21; // [rsp+B0h] [rbp+27h]
  __int64 v22; // [rsp+B8h] [rbp+2Fh]

  v2 = pwzCommandline;
  if ( !pwzCommandline )
    pwzCommandline = &word_1802A5FA4;
  v4 = WerpRegisterRestart(pwzCommandline);
  if ( (unsigned int)dword_1803ADC08 > 5
    && (qword_1803ADC18 & 0x400000000000LL) != 0
    && (qword_1803ADC20 & 0x400000000000LL) == qword_1803ADC20 )
  {
    v8 = 0x2000000LL;
    v16 = &v8;
    v17 = 8LL;
    tlgCreate1Sz_wchar_t(v18, v2);
    v6 = dwFlags;
    v19 = &v6;
    v20 = 4LL;
    v21 = v7;
    UserData = off_1803ADC10;
    v7[0] = v4;
    v22 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000000LL;
    v11 = *(unsigned __int16 *)off_1803ADC10;
    v13 = &unk_180369934;
    v12 = 2;
    v14 = 82;
    v15 = 1;
    v7[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v4;
}
