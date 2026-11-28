/*
 * XREFs of ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180072D74
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011965C (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180072F18 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180072FE8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::ReportRegWriteErrorIfNeeded(int a1, struct StateSpace *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-35h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-9h] BYREF
  int v13; // [rsp+68h] [rbp-1h]
  int v14; // [rsp+6Ch] [rbp+3h]
  void *v15; // [rsp+70h] [rbp+7h]
  int v16; // [rsp+78h] [rbp+Fh]
  int v17; // [rsp+7Ch] [rbp+13h]
  __int64 *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  _DWORD *v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]
  int *v22; // [rsp+A0h] [rbp+37h]
  __int64 v23; // [rsp+A8h] [rbp+3Fh]

  if ( a1 < 0 )
  {
    hKey = 0LL;
    v3 = StateSpace::OpenSystemAppDataRoamingSubkey(a2, 1u, &hKey);
    v5 = *(_QWORD *)(wil::details::static_lazy<StateManagerTelemetry>::get(
                       v4,
                       _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v5 > 2u
      && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
    {
      *(_DWORD *)&EventDescriptor.Level = 2;
      v22 = &v7;
      EventDescriptor.Keyword = 0x400000000000LL;
      v20 = v8;
      v7 = v3;
      v18 = &v10;
      UserData = *(unsigned __int16 **)(v5 + 8);
      v8[0] = a1;
      v10 = 0x1000000LL;
      v23 = 4LL;
      v21 = 4LL;
      v19 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v13 = *UserData;
      v15 = &unk_18036AF62;
      v14 = 2;
      v16 = 78;
      v17 = 1;
      v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return (unsigned int)a1;
}
