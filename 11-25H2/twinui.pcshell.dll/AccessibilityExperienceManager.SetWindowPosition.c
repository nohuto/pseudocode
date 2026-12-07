/*
 * XREFs of ?SetWindowPosition@AccessibilityExperienceManager@@UEAAJIIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@666@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreationThreadDispatcher::RunAsync__lambda_0659b3364d1f42626f7c5867fa6af3a9___
 */

__int64 __fastcall AccessibilityExperienceManager::SetWindowPosition(
        AccessibilityExperienceManager *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5)
{
  __int64 v6; // rcx
  volatile int *v10; // rcx
  bool v11; // di
  bool v12; // bl
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  bool v17; // [rsp+60h] [rbp-51h] BYREF
  bool v18[3]; // [rsp+61h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+64h] [rbp-4Dh] BYREF
  int v20; // [rsp+68h] [rbp-49h] BYREF
  int v21; // [rsp+6Ch] [rbp-45h] BYREF
  int v22; // [rsp+70h] [rbp-41h] BYREF
  const wchar_t *v23; // [rsp+78h] [rbp-39h] BYREF
  __int64 v24; // [rsp+80h] [rbp-31h] BYREF
  char *v25; // [rsp+90h] [rbp-21h] BYREF
  int v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+9Ch] [rbp-15h]
  int v28; // [rsp+A0h] [rbp-11h]
  unsigned int v29; // [rsp+A4h] [rbp-Dh]
  _DWORD v30[4]; // [rsp+B0h] [rbp-1h] BYREF

  v6 = *((_QWORD *)this + 29);
  v30[0] = a2;
  v30[1] = a4;
  v30[2] = a3;
  v30[3] = a5;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 64LL))(v6, v30);
    v10 = (volatile int *)*((_QWORD *)this + 18);
    v25 = (char *)this - 144;
    v26 = a2;
    v27 = a3;
    v28 = a4;
    v29 = a5;
    CreationThreadDispatcher::RunAsync__lambda_0659b3364d1f42626f7c5867fa6af3a9___(v10, (volatile int *)&v25);
  }
  v11 = *((_QWORD *)this + 29) != 0LL;
  v12 = *((_QWORD *)this + 33) != 0LL;
  v13 = GazeUITraceLogging::Provider(v6);
  if ( *(_DWORD *)v13 > 5u )
  {
    v19 = a5;
    v23 = (const wchar_t *)"AccessibilityExperienceManager::SetWindowPosition - Triggered";
    v20 = a3;
    v21 = a4;
    v22 = a2;
    v17 = v12;
    v18[0] = v11;
    v24 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      byte_18088952B,
      v14,
      v15,
      (__int64)&v24,
      &v23,
      (__int64)v18,
      (__int64)&v17,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19);
  }
  return 0LL;
}
