/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x18004FEF0
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004087C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     atexit @ 0x180111440 (atexit.c)
 *     _vsnwprintf_s @ 0x180111FB4 (_vsnwprintf_s.c)
 *     _alloca_probe @ 0x1803B6260 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *a2,
        const char *a3,
        int a4,
        LPCCH lpMultiByteStr,
        va_list ArgList)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // ebx
  void (*v16)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v18[3]; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+6Ch] [rbp-94h]
  void *v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h]
  int v26; // [rsp+7Ch] [rbp-84h]
  const char *v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+8Ch] [rbp-74h]
  _DWORD *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  const char *v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+ACh] [rbp-54h]
  wchar_t *v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+BCh] [rbp-44h]
  WCHAR WideCharStr[512]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t Buffer[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v9 = -1LL;
  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
    vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, (const wchar_t *const)WideCharStr, ArgList);
  else
    Buffer[0] = 0;
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(
         &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    qword_1804D1A38 = 0LL;
    Context = &qword_1804D1A30;
    qword_1804D1A30 = &InputDial::InputDialTraceProvider::`vftable';
    byte_1804D1A40 = 0;
    dword_1804D1A44 = 0;
    qword_1804D1A48 = (struct _tlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D1A30, qword_1804D1A48, v16);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &qword_1804D1A30);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    v18[0] = a4;
    v11 = -1LL;
    while ( Buffer[++v11] != 0 )
      ;
    v37 = 0;
    v36 = 2 * v11 + 2;
    v35 = Buffer;
    if ( a3 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a3[v13] );
      v14 = v13 + 1;
    }
    else
    {
      a3 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
      v14 = 1;
    }
    v33 = v14;
    v30 = v18;
    v32 = a3;
    v34 = 0;
    v31 = 4LL;
    if ( a2 )
    {
      do
        ++v9;
      while ( a2[v9] );
      v15 = v9 + 1;
    }
    else
    {
      a2 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
      v15 = 1;
    }
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData = *(unsigned __int16 **)(v10 + 8);
    v27 = a2;
    v28 = v15;
    v29 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v22 = *UserData;
    v24 = &unk_18046D300;
    v23 = 2;
    v25 = 45;
    v26 = 1;
    v18[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
