/*
 * XREFs of ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x1805B74A0
 * Callers:
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805B7600 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperPtrSize@@U1@U1@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperPtrSize@@3334444@Z @ 0x180001BB0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperPtrSize@@U1@U1@U1@U2@U2@U2@U2@@-$_tlgWriteTempl.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18009142C (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

const struct _tlgProvider_t *__fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v13; // r8
  int v14; // [rsp+70h] [rbp-59h] BYREF
  int v15; // [rsp+74h] [rbp-55h] BYREF
  int v16; // [rsp+78h] [rbp-51h] BYREF
  int v17; // [rsp+7Ch] [rbp-4Dh] BYREF
  int v18; // [rsp+80h] [rbp-49h] BYREF
  __int64 v19; // [rsp+88h] [rbp-41h] BYREF
  int v20; // [rsp+90h] [rbp-39h]
  __int64 v21; // [rsp+98h] [rbp-31h] BYREF
  int v22; // [rsp+A0h] [rbp-29h]
  __int64 v23; // [rsp+A8h] [rbp-21h] BYREF
  int v24; // [rsp+B0h] [rbp-19h]
  __int64 v25; // [rsp+B8h] [rbp-11h] BYREF
  int v26; // [rsp+C0h] [rbp-9h]
  __int64 v27; // [rsp+C8h] [rbp-1h] BYREF
  int v28; // [rsp+D0h] [rbp+7h]
  unsigned __int16 v29; // [rsp+D8h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+E0h] [rbp+17h] BYREF

  v30 = a5;
  v29 = a4;
  result = DesktopIconLayoutLogging::Provider(a1);
  if ( *(_DWORD *)result > 5u )
  {
    v13 = *(_QWORD *)(a1 + 272);
    v21 = (__int64)&v29;
    v19 = a3;
    v23 = a2;
    v24 = 24 * v29;
    v25 = (__int64)&v29;
    v15 = a7;
    v16 = a6;
    v27 = (__int64)&v30;
    v20 = 20 * v29;
    v22 = 2;
    v26 = 2;
    v17 = (a8 >> 2) & 1;
    v18 = (a8 >> 1) & 1;
    v14 = a4;
    v28 = 8;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
                                            (int)result,
                                            (int)&unk_1806E1980,
                                            (int)v13 + 8,
                                            (__int64)result,
                                            (__int64)&v18,
                                            (__int64)&v17,
                                            &v27,
                                            (__int64)&v16,
                                            (__int64)&v15,
                                            (__int64)&v14,
                                            &v25,
                                            &v23,
                                            &v21,
                                            &v19);
  }
  return result;
}
