/*
 * XREFs of ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006600C
 * Callers:
 *     ?SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180065D90 (-SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800BD1D0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18017B210 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::StorePrimaryMonitorMetrics(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_QWORD *)a2;
  v10 = 0LL;
  result = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v2 + 72))(a2, &v10);
  v6 = 0;
  if ( (int)result >= 0 )
  {
    LODWORD(v9) = DWORD2(v10) - v10;
    HIDWORD(v9) = HIDWORD(v10) - DWORD1(v10);
    *(_QWORD *)((char *)this + 204) = v9;
    v7 = *(_QWORD *)a2;
    LODWORD(v9) = 0;
    v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, char *, __int64 *))(v7 + 112))(
           a2,
           (char *)this + 212,
           &v9);
    if ( v8 < 0 )
      return (unsigned int)v8;
    return v6;
  }
  return result;
}
