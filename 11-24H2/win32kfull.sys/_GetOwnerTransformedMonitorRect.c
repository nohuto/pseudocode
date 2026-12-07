/*
 * XREFs of ?_GetOwnerTransformedMonitorRect@@YAXPEAUtagWND@@PEAUtagMONITOR@@HPEAUtagRECT@@@Z
 * Callers:
 *     NtUserGetOwnerTransformedMonitorRect
 * Callees:
 *     __security_check_cookie
 *     GetMonitorRect
 *     GetMonitorWorkRect
 */

void __fastcall _GetOwnerTransformedMonitorRect(struct tagWND *a1, struct tagMONITOR *a2, int a3, struct tagRECT *a4)
{
  __m128i *MonitorWorkRect; // rax
  __int64 v9; // rcx
  struct tagMONITOR *v10; // rax
  __int64 v11; // rbx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __m128i v13; // [rsp+20h] [rbp-58h] BYREF
  __m128i v14; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v15; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    MonitorWorkRect = GetMonitorWorkRect(&v13, (__int64)a2);
  }
  else
  {
    MonitorWorkRect = GetMonitorRect(&v14, (__int64)a2);
  }
  v9 = *((_QWORD *)a1 + 5);
  v15 = (struct tagRECT)*MonitorWorkRect;
  if ( (*(_DWORD *)(v9 + 288) & 0xF) != 2 )
  {
    v10 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(v9 + 256));
    v13.m128i_i64[0] = (__int64)v10;
    if ( v10 )
    {
      if ( v10 != a2 )
      {
        v11 = *((_QWORD *)a2 + 5) + (a3 != 0 ? 44LL : 28LL);
        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
        PhysicalToLogicalDPIRect((__int64)&v15, v11, CurrentThreadDpiAwarenessContext, (__int64)&v13);
      }
    }
  }
  *a4 = v15;
}
