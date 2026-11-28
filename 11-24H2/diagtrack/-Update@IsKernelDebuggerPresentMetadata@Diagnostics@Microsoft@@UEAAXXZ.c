/*
 * XREFs of ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18011C8B0
 * Callers:
 *     ??$_Construct_in_place@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@Z @ 0x180267234 (--$_Construct_in_place@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVI.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update(
        Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // dl
  ULONG UserDataCount; // [rsp+20h] [rbp-19h]
  bool v6; // [rsp+30h] [rbp-9h] BYREF
  __int16 SystemInformation; // [rsp+34h] [rbp-5h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-1h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  void *UserData; // [rsp+50h] [rbp+17h] BYREF
  int v11; // [rsp+58h] [rbp+1Fh]
  int v12; // [rsp+5Ch] [rbp+23h]
  void *v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+6Ch] [rbp+33h]
  bool *v16; // [rsp+70h] [rbp+37h]
  __int64 v17; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  SystemInformation = 0;
  v2 = NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\iskerneldebuggerpresentmetadata.cpp",
      (const char *)(unsigned int)v3,
      UserDataCount);
  v4 = HIBYTE(SystemInformation) == 0;
  *((_BYTE *)this + 16) = HIBYTE(SystemInformation) == 0;
  if ( (unsigned int)dword_180466348 > 5
    && (qword_180466358 & 0x402) != 0
    && (qword_180466360 & 0x402) == qword_180466360 )
  {
    v6 = v4;
    v16 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_180466350;
    v17 = 1LL;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v11 = *(unsigned __int16 *)off_180466350;
    v13 = &unk_1804021A2;
    v15 = 1;
    v12 = 2;
    v14 = 68;
    v8 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
