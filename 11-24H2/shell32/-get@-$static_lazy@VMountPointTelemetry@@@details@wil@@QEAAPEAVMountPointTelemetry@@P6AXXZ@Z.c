/*
 * XREFs of ?get@?$static_lazy@VMountPointTelemetry@@@details@wil@@QEAAPEAVMountPointTelemetry@@P6AXXZ@Z @ 0x18021B8C0
 * Callers:
 *     ??$VolumeNotFound@AEAPEBG@MountPointTelemetry@@SAXAEAPEBG@Z @ 0x18021B874 (--$VolumeNotFound@AEAPEBG@MountPointTelemetry@@SAXAEAPEBG@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180077D38 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     atexit @ 0x180236BFC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<MountPointTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( __std_init_once_begin_initialize(&`MountPointTelemetry::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8) && v9 )
  {
    qword_18074B180 = 0LL;
    dword_18074B18C = 0;
    v8 = &qword_18074B178;
    qword_18074B178 = (__int64)&HomegroupLogging::`vftable';
    v6 = &`MountPointTelemetry::Instance'::`2'::wrapper;
    byte_18074B188 = 0;
    qword_18074B190 = (__int64)&`MountPointTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v8;
}
