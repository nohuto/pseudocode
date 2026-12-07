/*
 * XREFs of ?RuntimeClassInitialize@CAPOWrapperClient@@QEAAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAPOWrapperClient@@UIAudioProcessingObject@@AEAPEBGAEAW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioProcessingObject@@AEAPEBGAEAW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOWrapperClient::RuntimeClassInitialize(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  const char *v8; // r15
  struct AudioSrvTelemetryProvider *v9; // rax
  HRESULT Instance; // eax
  unsigned __int32 v11; // ebx
  struct AudioSrvTelemetryProvider *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  GUID v16; // [rsp+70h] [rbp-168h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp-158h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+90h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  ActivityId = 0LL;
  v8 = (const char *)(a1 + 132);
  StringCchPrintfA(
    (char *)(a1 + 132),
    39LL,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    *(_DWORD *)a4,
    *(unsigned __int16 *)(a4 + 4),
    *(unsigned __int16 *)(a4 + 6),
    *(unsigned __int8 *)(a4 + 8),
    *(unsigned __int8 *)(a4 + 9),
    *(unsigned __int8 *)(a4 + 10),
    *(unsigned __int8 *)(a4 + 11),
    *(unsigned __int8 *)(a4 + 12),
    *(unsigned __int8 *)(a4 + 13),
    *(unsigned __int8 *)(a4 + 14),
    *(unsigned __int8 *)(a4 + 15));
  EtwEventActivityIdControl(1u, &ActivityId);
  v9 = AudioSrvTelemetryProvider::Instance();
  CPerfTracker::CPerfTracker(&PerformanceCount, *((const struct _tlgProvider_t **)v9 + 1), "SystemEffect_CoCreate", v8);
  Instance = CoCreateInstance(
               &GUID_3a8b5a92_80b0_48b3_8197_701ecd3261e4,
               0LL,
               0x17u,
               &GUID_67309ffa_1e7c_48f2_b96f_9b25b183ba25,
               (LPVOID *)(a1 + 88));
  v11 = Instance;
  if ( Instance >= 0 )
  {
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    v12 = AudioSrvTelemetryProvider::Instance();
    CPerfTracker::CPerfTracker(&PerformanceCount, *((const struct _tlgProvider_t **)v12 + 1), "SystemEffect_Create", v8);
    v13 = *(_QWORD *)(a1 + 88);
    v16 = ActivityId;
    v14 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v13 + 24LL))(
            v13,
            &v16,
            a2,
            a3,
            a4,
            a1 + 96);
    v11 = v14;
    if ( v14 >= 0 )
    {
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        46LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
      (const char *)(unsigned int)Instance);
  }
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v11;
}
