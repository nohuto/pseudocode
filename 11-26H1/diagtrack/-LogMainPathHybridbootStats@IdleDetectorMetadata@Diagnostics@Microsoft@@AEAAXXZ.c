/*
 * XREFs of ?LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122570
 * Callers:
 *     ?Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180121B50 (-Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     McTemplateU0qqqqq_EventWriteTransfer @ 0x1800C70A4 (McTemplateU0qqqqq_EventWriteTransfer.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18023A5B0 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetectorMetadata::LogMainPathHybridbootStats(
        Microsoft::Diagnostics::IdleDetectorMetadata *this)
{
  ULONGLONG TickCount64; // rbx
  unsigned int Dword; // eax
  NTSTATUS v4; // eax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG OutputBufferLength; // [rsp+20h] [rbp-19h]
  ULONG OutputBufferLengtha; // [rsp+20h] [rbp-19h]
  int v13; // [rsp+28h] [rbp-11h]
  unsigned int v14; // [rsp+40h] [rbp+7h] BYREF
  _DWORD v15[3]; // [rsp+44h] [rbp+Bh] BYREF
  __int128 v16; // [rsp+50h] [rbp+17h] BYREF
  __int128 v17; // [rsp+60h] [rbp+27h] BYREF
  __int128 OutputBuffer; // [rsp+70h] [rbp+37h] BYREF
  ULONGLONG v19; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v14 = 0;
  TickCount64 = GetTickCount64();
  v16 = *(_OWORD *)&off_180393DC0;
  v17 = *(_OWORD *)&off_180393DF0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v17, &v16, &v14);
  if ( (int)(Dword + 0x80000000) >= 0 && Dword != -2147024894 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)Dword,
      OutputBufferLength);
  v19 = 0LL;
  OutputBuffer = 0LL;
  v4 = NtPowerInformation(LastResumePerformance, 0LL, 0, &OutputBuffer, 0x18u);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xBE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)(unsigned int)v4,
      OutputBufferLengtha);
  if ( TickCount64 <= v19 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)0x8007000DLL,
      OutputBufferLengtha);
  v5 = *((_QWORD *)&OutputBuffer + 1) - v19 + TickCount64;
  if ( v5 <= v14 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)0x8007000DLL,
      OutputBufferLengtha);
  v6 = v5 - v14;
  if ( v6 > 0xFFFFFFFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)0x8007000DLL,
      OutputBufferLengtha);
  v7 = *((_QWORD *)this + 24);
  if ( v7 )
  {
    *((_QWORD *)this + 24) = 0LL;
    if ( v7 / 0x2710 >= v6 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
        (const char *)0x8007000DLL,
        OutputBufferLengtha);
    LODWORD(v6) = v6 - v7 / 0x2710;
  }
  v15[0] = 0;
  v17 = *(_OWORD *)&off_180393DE0;
  v16 = *(_OWORD *)&off_180393DD0;
  v8 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v16, &v17, v15);
  v10 = (unsigned int)(v8 + 2147024892);
  if ( (unsigned int)v10 <= 0x7FF8FFFB || v8 <= -2147024895 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)(unsigned int)v8,
      OutputBufferLengtha);
  if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) != 0 )
    McTemplateU0qqqqq_EventWriteTransfer(v10, v9, (unsigned int)v6, OutputBuffer, SBYTE8(OutputBuffer), v13, v15[0]);
}
