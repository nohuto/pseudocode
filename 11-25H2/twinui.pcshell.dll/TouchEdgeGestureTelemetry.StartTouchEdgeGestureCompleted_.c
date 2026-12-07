/*
 * XREFs of ?StartTouchEdgeGestureCompleted_@TouchEdgeGestureTelemetry@@QEAAXAEBU?$com_ptr@UIImmersiveMonitor@@@winrt@@_N@Z
 * Callers:
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?Provider@TouchGestureLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall TouchEdgeGestureTelemetry::StartTouchEdgeGestureCompleted_(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // [rsp+20h] [rbp-78h]
  _BYTE v12[4]; // [rsp+50h] [rbp-48h] BYREF
  int v13; // [rsp+54h] [rbp-44h]
  int v14; // [rsp+58h] [rbp-40h] BYREF
  int v15; // [rsp+5Ch] [rbp-3Ch] BYREF
  int v16; // [rsp+60h] [rbp-38h] BYREF
  int v17; // [rsp+64h] [rbp-34h] BYREF
  int v18; // [rsp+68h] [rbp-30h] BYREF
  __int128 v19; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = *a2;
  if ( *a2 )
  {
    v13 = 0;
    try
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          99LL,
          (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturetelemetry.h",
          (const char *)(unsigned int)v6,
          v11);
      }
      v19 = 0LL;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*a2 + 88LL))(*a2, &v19);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          101LL,
          (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturetelemetry.h",
          (const char *)(unsigned int)v7,
          v11);
      }
      v8 = TouchGestureLogging::Provider((__int64)retaddr);
      if ( *(_DWORD *)v8 > 5u )
      {
        v14 = HIDWORD(v19);
        v15 = DWORD2(v19);
        v16 = DWORD1(v19);
        v17 = v19;
        v18 = v13;
        v12[0] = a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v8,
          byte_180895817,
          v9,
          (__int64)v10,
          (__int64)v12,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x70,
        (unsigned int)"pcshell\\twinui\\touchgestures\\lib\\touchgesturetelemetry.h",
        v10);
    }
  }
}
