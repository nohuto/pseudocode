/*
 * XREFs of RegisterApplicationRestart @ 0x18008C3A0
 * Callers:
 *     <none>
 * Callees:
 *     WerpRegisterRestart @ 0x18008C698 (WerpRegisterRestart.c)
 *     _tlgCreate1Sz_wchar_t @ 0x18008D334 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  PCWSTR v2; // rbx
  HRESULT v4; // edi
  DWORD v7; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-55h] BYREF
  __int64 v9; // [rsp+40h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-41h] BYREF
  void *UserData; // [rsp+60h] [rbp-29h] BYREF
  int v12; // [rsp+68h] [rbp-21h]
  int v13; // [rsp+6Ch] [rbp-1Dh]
  void *v14; // [rsp+70h] [rbp-19h]
  int v15; // [rsp+78h] [rbp-11h]
  int v16; // [rsp+7Ch] [rbp-Dh]
  __int64 *v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+88h] [rbp-1h]
  int v19; // [rsp+8Ch] [rbp+3h]
  _BYTE v20[16]; // [rsp+90h] [rbp+7h] BYREF
  DWORD *v21; // [rsp+A0h] [rbp+17h]
  int v22; // [rsp+A8h] [rbp+1Fh]
  int v23; // [rsp+ACh] [rbp+23h]
  _DWORD *v24; // [rsp+B0h] [rbp+27h]
  int v25; // [rsp+B8h] [rbp+2Fh]
  int v26; // [rsp+BCh] [rbp+33h]

  v2 = pwzCommandline;
  if ( !pwzCommandline )
    pwzCommandline = &word_1802A2938;
  v4 = WerpRegisterRestart((wchar_t *)pwzCommandline);
  if ( (unsigned int)dword_1803ACC08 > 5
    && (qword_1803ACC18 & 0x400000000000LL) != 0
    && (qword_1803ACC20 & 0x400000000000LL) == qword_1803ACC20 )
  {
    v19 = 0;
    v17 = &v9;
    v9 = 0x2000000LL;
    v18 = 8;
    tlgCreate1Sz_wchar_t(v20, v2);
    v23 = 0;
    v26 = 0;
    v21 = &v7;
    v22 = 4;
    v24 = v8;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1803ACC10;
    v25 = 4;
    v7 = dwFlags;
    v8[0] = v4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v12 = *(unsigned __int16 *)off_1803ACC10;
    v14 = &unk_180367E9C;
    v13 = 2;
    v15 = 82;
    v16 = 1;
    v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1803ACC28, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v4;
}
