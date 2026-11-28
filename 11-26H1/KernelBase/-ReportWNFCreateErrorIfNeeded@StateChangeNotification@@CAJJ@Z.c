/*
 * XREFs of ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x180072C24
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011965C (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180072F18 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::ReportWNFCreateErrorIfNeeded(NTSTATUS a1)
{
  signed int v1; // eax
  __int64 v2; // rcx
  signed int v3; // ebx
  __int64 v4; // rcx
  _DWORD v6[2]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v10; // [rsp+58h] [rbp+Fh]
  int v11; // [rsp+5Ch] [rbp+13h]
  void *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  __int64 *v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  _DWORD *v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh]

  v1 = RtlNtStatusToDosErrorNoTeb(a1);
  v3 = v1;
  if ( v1 > 0 )
    v3 = (unsigned __int16)v1 | 0x80070000;
  if ( v3 < 0 )
  {
    v4 = *(_QWORD *)(wil::details::static_lazy<StateManagerTelemetry>::get(
                       v2,
                       _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v4 > 2u
      && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      v18 = 4LL;
      *(_DWORD *)&EventDescriptor.Level = 2;
      v17 = v6;
      v15 = &v7;
      UserData = *(unsigned __int16 **)(v4 + 8);
      v6[0] = v3;
      v7 = 0x1000000LL;
      v16 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v10 = *UserData;
      v12 = &unk_18036AECA;
      v11 = 2;
      v13 = 54;
      v14 = 1;
      v6[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v4 + 32), &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return (unsigned int)v3;
}
