/*
 * XREFs of ?EndBatch@DesktopWallpaperTelemetry@@SAXXZ @ 0x1800E1704
 * Callers:
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18006BFA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x1800E17DC (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall DesktopWallpaperTelemetry::EndBatch(__int64 a1)
{
  __int64 v1; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-30h] BYREF
  int v4; // [rsp+50h] [rbp-28h]
  int v5; // [rsp+54h] [rbp-24h]
  void *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v1 = *(_QWORD *)(wil::details::static_lazy<DesktopWallpaperProvider>::get(
                     a1,
                     _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)
                 + 8);
  if ( *(_DWORD *)v1 > 5u )
  {
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v1 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v4 = *UserData;
    v6 = &unk_1806DE47E;
    v5 = 2;
    v7 = 12;
    v8 = 1;
    EtwEventWriteTransfer(*(_QWORD *)(v1 + 32), &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
