/*
 * XREFs of ?FallBackToBDD@@YA_NXZ
 * Callers:
 *     ?ShouldRestartSession@@YA_NU_FILETIME@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@54@Z
 *     ?ReportAggregatedValues@_unnamed_type_gDwmInitTelemetryAggregator_@@QEAAXXZ
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool FallBackToBDD(void)
{
  int v0; // ebx
  HMODULE LibraryW; // rax
  HMODULE v2; // rdi
  FARPROC ProcAddress; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v8; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v9[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h]
  int v11; // [rsp+70h] [rbp-10h]
  int v12; // [rsp+74h] [rbp-Ch]
  int v13; // [rsp+A0h] [rbp+20h] BYREF
  int v14; // [rsp+A8h] [rbp+28h] BYREF
  GUID *v15; // [rsp+B0h] [rbp+30h] BYREF
  GUID *v16; // [rsp+B8h] [rbp+38h] BYREF

  v0 = -1073741823;
  LibraryW = LoadLibraryW(L"gdi32.dll");
  v2 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, "D3DKMTEscape");
    if ( ProcAddress )
    {
      v9[3] = 0;
      v12 = 0;
      v9[0] = 0;
      v9[1] = 0;
      v10 = 0LL;
      v11 = 0;
      v9[2] = 1029;
      v0 = ProcAddress(v9);
      if ( v0 >= 0 )
      {
        LODWORD(qword_18001AE74) = qword_18001AE74 + 1;
        v6 = (unsigned int)(HIDWORD(qword_18001AE7C) + 1);
        HIDWORD(qword_18001AE7C) = v6;
        if ( (int)v6 > 10 )
        {
          _unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues((_unnamed_type_gDwmInitTelemetryAggregator_ *)v6);
          HIDWORD(qword_18001AE7C) = 0;
        }
        if ( (unsigned int)dword_18001A000 > 5
          && (qword_18001A010 & 0x400000000000LL) != 0
          && (qword_18001A018 & 0x400000000000LL) == qword_18001A018 )
        {
          v14 = v0;
          v15 = &gDwmInitTargetAppSessionGuid;
          v13 = gDwmNumRetriesSoFar;
          v16 = &gDwmInitTelemetryActivityId;
          v8 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v6,
            byte_18001598C,
            v4,
            v5,
            (__int64)&v8,
            (__int64 *)&v16,
            (__int64)&v14,
            (__int64)&v13,
            (__int64 *)&v15);
        }
        TraceLoggingWriteEtw(1, v0 | 0x10000000, gDwmNumRetriesSoFar);
      }
    }
    FreeLibrary(v2);
  }
  return v0 >= 0;
}
