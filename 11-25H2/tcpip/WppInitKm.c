/*
 * XREFs of WppInitKm @ 0x140256490
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void WppInitKm()
{
  _QWORD *v0; // rbx
  void (__fastcall *v1)(_QWORD, _QWORD, void (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _QWORD *, _QWORD *); // rax

  v0 = &WPP_MAIN_CB;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      do
      {
        v1 = (void (__fastcall *)(_QWORD, _QWORD, void (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _QWORD *, _QWORD *))pfnEtwRegisterClassicProvider;
        v0[7] = 0LL;
        v1(v0[1], 0LL, WppClassicProviderCallback, v0, v0 + 7);
        v0 = (_QWORD *)v0[2];
      }
      while ( v0 );
    }
    else if ( WPPTraceSuite == 2 )
    {
      WPP_MAIN_CB = &WppTraceCallback;
      IoWMIRegistrationControl((PDEVICE_OBJECT)&WPP_MAIN_CB, 0x80010001);
    }
  }
}
