/*
 * XREFs of ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 * Callers:
 *     wWinMain
 * Callees:
 *     ??$MakeAndInitialize@VHotKeyCallback@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVHotKeyCallback@@@Z
 *     ?InitializeWindow@CDwmAppHost@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RefreshPreferencesAndPolicies@CSettingsManager@@QEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIHotKeyClientOwner@Text@Internal@UI@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportEventW@CDwmAppHost@@AEAAXGKPEBG0@Z
 *     ?ReportEventWithDword@CDwmAppHost@@AEAAXGKK@Z
 *     IsDWMGhostHandleGhostMsgPresent
 *     IsRegisterHotKeyPresent
 */

__int64 __fastcall CDwmAppHost::Initialize(CDwmAppHost *this, HINSTANCE a2)
{
  CDwmAppHost *v2; // rcx
  signed __int32 v3; // eax
  DWORD v4; // ebx
  CDwmAppHost *v5; // rcx
  signed __int32 LastError; // eax
  CDwmAppHost *v7; // rcx
  volatile int *v8; // rdx
  CDwmAppHost *v9; // rcx
  __int64 v10; // rcx
  CDwmAppHost *v11; // rcx
  unsigned int v13; // [rsp+20h] [rbp-18h]
  CDwmAppHost *pulDeviceFamily; // [rsp+40h] [rbp+8h] BYREF

  pulDeviceFamily = this;
  hInstance = a2;
  HIDWORD(qword_14001BFD0) = GetCurrentThreadId();
  CSettingsManager::RefreshPreferencesAndPolicies((CSettingsManager *)&qword_14001BFE8);
  v3 = CDwmAppHost::InitializeWindow(v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v13 = 43;
    goto LABEL_24;
  }
  v3 = DwmInitializePort(
         (__int64)&g_dwmAppHost,
         (__int64)CDwmAppHost::s_LpcCommandHandler,
         (__int64)(&hInstance + 1),
         (__int64)&dword_14001BFD8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v13 = 46;
LABEL_24:
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, &dword_140012CE8, 2LL, v3, v13, 0LL);
    return v4;
  }
  if ( !dword_14001BFD8 )
  {
    SetLastError(0);
    if ( !(unsigned int)RegisterSessionPort((__int64)*(&hInstance + 1)) )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( (v4 & 0x80000000) == 0 )
      {
        v4 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(0x14u, &dword_140012CE8, 2LL, v4, 0x36u, 0LL);
      CDwmAppHost::ReportEventWithDword(v7, 1u, 0xC0002344);
      MilInstrumentationCheckHR_MaybeFailFast(0x14u, &dword_140012CE8, 2LL, v4, 0x42u, 0LL);
      return v4;
    }
    CDwmAppHost::ReportEventW(v5, 4u, 0x40002343u, 0LL);
  }
  if ( IsDWMGhostHandleGhostMsgPresent() )
  {
    DWMGhostInitialize();
    *(&uExitCode + 1) = 1;
  }
  v4 = 0;
  LODWORD(pulDeviceFamily) = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
  if ( IsRegisterHotKeyPresent() && (_DWORD)pulDeviceFamily == 3 && !RegisterHotKey(hWnd, 0, 0x400Eu, 0x42u) )
  {
    GetLastError();
    CDwmAppHost::ReportEventWithDword(v9, 2u, 0x8000234B);
  }
  if ( (_DWORD)pulDeviceFamily == 16 )
  {
    v10 = g_spHotkeyCallback;
    g_spHotkeyCallback = 0LL;
    if ( v10 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::UI::Internal::Text::IHotKeyClientOwner>::Release(
        v10,
        v8);
    }
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<HotKeyCallback,HotKeyCallback,>(&g_spHotkeyCallback) < 0 )
    {
      CDwmAppHost::ReportEventWithDword(v11, 2u, 0x8000234B);
    }
  }
  return v4;
}
