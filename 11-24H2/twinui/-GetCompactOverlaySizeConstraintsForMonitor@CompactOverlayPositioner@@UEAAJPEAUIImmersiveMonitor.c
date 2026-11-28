/*
 * XREFs of ?GetCompactOverlaySizeConstraintsForMonitor@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18017B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetCompactOverlaySizeConstraintsForMonitor(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4,
        struct tagSIZE *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  struct tagSIZE v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  *a4 = 0LL;
  v11 = 0LL;
  *a5 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a3 = (struct tagSIZE)0x9600000096LL;
    *a4 = (struct tagSIZE)0x1F4000001F4LL;
    v10.cx = (DWORD2(v11) - (int)v11) / 2;
    v10.cy = (HIDWORD(v11) - DWORD1(v11)) / 2;
    *a5 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A5,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
