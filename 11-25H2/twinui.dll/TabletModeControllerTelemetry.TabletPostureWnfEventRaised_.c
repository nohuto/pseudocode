/*
 * XREFs of ?TabletPostureWnfEventRaised_@TabletModeControllerTelemetry@@QEAAX_N@Z
 * Callers:
 *     wistd::__function::__func__lambda_6215b3befb078c3e88e2f21a8afd9af4__void___cdecl(bool_const_&)_::operator()
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  void *v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+6Ch] [rbp+23h]
  __int64 *v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  char *v15; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+88h] [rbp+3Fh]
  int v17; // [rsp+8Ch] [rbp+43h]

  v3 = WindowManagementLogging::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
  {
    v17 = 0;
    v14 = 0;
    v15 = &v4;
    v16 = 1;
    v12 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v3 + 1);
    EventDescriptor.Keyword = 0x400000000000LL;
    v4 = a2;
    v6 = 0x1000000LL;
    v13 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v9 = &unk_18047814B;
    v11 = 1;
    UserData.Reserved = 2;
    v10 = 65;
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*((_QWORD *)v3 + 4), &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
}
