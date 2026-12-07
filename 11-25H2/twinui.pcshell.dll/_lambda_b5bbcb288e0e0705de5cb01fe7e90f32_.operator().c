/*
 * XREFs of _lambda_b5bbcb288e0e0705de5cb01fe7e90f32_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_91ffed5d8cc526bcab3c20d4fb7c2ed8___::Invoke
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@555@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_b5bbcb288e0e0705de5cb01fe7e90f32_::operator()(unsigned int **a1)
{
  unsigned int *v1; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int *v8; // rdx
  const wchar_t *v10; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+98h] [rbp+30h] BYREF

  v1 = *a1;
  v3 = *((_QWORD *)*a1 + 51);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int))(*(_QWORD *)v3 + 64LL))(
      v3,
      v1[114],
      v1[116],
      v1[115],
      v1[117]);
    v5 = GazeUITraceLogging::Provider(v4);
    if ( *(_DWORD *)v5 > 5u )
    {
      v8 = *a1;
      v12 = (*a1)[117];
      v13 = v8[116];
      v14 = v8[115];
      v15 = v8[114];
      v10 = (const wchar_t *)"AccessibilityExperienceManager::NotifyWorkspaceRect";
      v11 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v5,
        byte_1808894D8,
        v6,
        v7,
        (__int64)&v11,
        &v10,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12);
    }
  }
  return 0LL;
}
