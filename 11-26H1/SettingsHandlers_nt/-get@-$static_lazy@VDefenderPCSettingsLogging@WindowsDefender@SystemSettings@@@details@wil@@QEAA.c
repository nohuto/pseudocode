/*
 * XREFs of ?get@?$static_lazy@VDefenderPCSettingsLogging@WindowsDefender@SystemSettings@@@details@wil@@QEAAPEAVDefenderPCSettingsLogging@WindowsDefender@SystemSettings@@P6AXXZ@Z @ 0x1801F3188
 * Callers:
 *     ?OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@WindowsDefender@SystemSettings@@SAXXZ @ 0x1801F3140 (-OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@WindowsDefender@SystemSettings@@SA.c)
 * Callees:
 *     atexit @ 0x18000CEFC (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x180013B50 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<SystemSettings::WindowsDefender::DefenderPCSettingsLogging>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = HIDWORD(a1);
  v10 = 0LL;
  v8 = 0;
  if ( __std_init_once_begin_initialize(
         &`SystemSettings::WindowsDefender::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
         0,
         &v8,
         (LPVOID *)&v10)
    && v8 )
  {
    v6 = &`SystemSettings::WindowsDefender::DefenderPCSettingsLogging::Instance'::`2'::wrapper;
    v10 = &qword_1803B6108;
    qword_1803B6108 = (__int64)&ImmersiveColorTelemetry::`vftable';
    qword_1803B6110 = 0LL;
    byte_1803B6118 = 0;
    dword_1803B611C = 0;
    qword_1803B6120 = (__int64)&`SystemSettings::WindowsDefender::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
