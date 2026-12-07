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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __m128i v15; // [rsp+20h] [rbp-58h] BYREF
  __m128i v16; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v17; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    MonitorWorkRect = GetMonitorWorkRect(&v15, (__int64)a2);
  }
  else
  {
    MonitorWorkRect = GetMonitorRect(&v16, (__int64)a2);
  }
  v9 = *((_QWORD *)a1 + 5);
  v17 = (struct tagRECT)*MonitorWorkRect;
  if ( (*(_DWORD *)(v9 + 288) & 0xF) != 2 )
  {
    v10 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(v9 + 256));
    v15.m128i_i64[0] = (__int64)v10;
    if ( v10 )
    {
      if ( v10 != a2 )
      {
        v13 = *((_QWORD *)a2 + 5) + (a3 != 0 ? 44LL : 28LL);
        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v12, v11);
        PhysicalToLogicalDPIRect((__int64)&v17, v13, CurrentThreadDpiAwarenessContext, (__int64)&v15);
      }
    }
  }
  *a4 = v17;
}
