/*
 * XREFs of ?TabletPostureWnfEventRaised_@TabletModeControllerTelemetry@@QEAAX_N@Z @ 0x18002BE88
 * Callers:
 *     wistd::__function::__func__lambda_6215b3befb078c3e88e2f21a8afd9af4__void___cdecl(bool_const_&)_::operator() @ 0x180359DB0 (wistd--__function--__func__lambda_6215b3befb078c3e88e2f21a8afd9af4__void___cdecl(bool_const_-)_-.c)
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002C1C0 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

void __fastcall TabletModeControllerTelemetry::TabletPostureWnfEventRaised_(
        TabletModeControllerTelemetry *this,
        char a2)
{
  const struct _tlgProvider_t *v3; // rax
  char v4; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-15h]
  __int64 v6; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v9; // [rsp+58h] [rbp+Fh]
  int v10; // [rsp+5Ch] [rbp+13h]
  void *v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  __int64 *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  char *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  v3 = WindowManagementLogging::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
  {
    v19 = 0;
    v16 = 0;
    v17 = &v4;
    v18 = 1;
    v14 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = (unsigned __int16 *)*((_QWORD *)v3 + 1);
    EventDescriptor.Keyword = 0x400000000000LL;
    v4 = a2;
    v6 = 0x1000000LL;
    v15 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v9 = *UserData;
    v11 = &unk_18047814B;
    v13 = 1;
    v10 = 2;
    v12 = 65;
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*((_QWORD *)v3 + 4), &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
