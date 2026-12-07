/*
 * XREFs of ?Run@CDwmAppHost@@QEAAJXZ
 * Callers:
 *     wWinMain
 * Callees:
 *     ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnClose@CDwmAppHost@@AEAAXXZ
 *     ?Start@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@QEAAXP6AXAEBU_GUID@@@ZH@Z
 *     ?StartComposition@CDwmAppHost@@AEAAJXZ
 *     ?Stop@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@QEAAXXZ
 */

__int64 __fastcall CDwmAppHost::Run(CDwmAppHost *this, __int64 a2, __int64 a3)
{
  CDwmAppHost *v3; // rcx
  signed __int32 started; // ebx
  void (*v6)(const struct _GUID *); // rdx
  CDwmAppHost *v7; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF
  CDwmAppHost *pulDeviceFamily; // [rsp+70h] [rbp+8h] BYREF

  pulDeviceFamily = this;
  memset(&Msg, 0, sizeof(Msg));
  started = CDwmAppHost::StartComposition(this, a2, a3);
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, started, 0xAEu, 0LL);
    return (unsigned int)started;
  }
  started = CDwmAppHost::LpcSyncFlush(v3);
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, started, 0xB6u, 0LL);
    return (unsigned int)started;
  }
  LODWORD(pulDeviceFamily) = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
  if ( (_DWORD)pulDeviceFamily != 10 )
  {
    BlackScreenDiagnostics::CLongPowerButtonHoldListener::Start(
      (BlackScreenDiagnostics::CLongPowerButtonHoldListener *)&byte_14001C538,
      v6);
  }
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  if ( (_DWORD)pulDeviceFamily != 10 )
  {
    BlackScreenDiagnostics::CLongPowerButtonHoldListener::Stop((BlackScreenDiagnostics::CLongPowerButtonHoldListener *)&byte_14001C538);
  }
  if ( hWnd )
  {
    CDwmAppHost::OnClose(v7);
  }
  return uExitCode;
}
