/*
 * XREFs of ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 * Callers:
 *     _ExcludeUpdateRgn
 * Callees:
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     __security_check_cookie
 *     GetMonitorRectForDpi
 *     GetScreenRectForDpi
 */

void __fastcall CalcVirtualScreenClipRegion(HRGN a1, struct tagWND *a2)
{
  HRGN v3; // rsi
  __int64 v4; // rax
  unsigned __int16 v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _DWORD **v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 EmptyRgn; // rbp
  __int64 i; // rbx
  __int64 DispInfo; // rax
  __m128i *MonitorRectForDpi; // rax
  __m128i *v17; // rdx
  unsigned int WindowCompositedDpiContext; // eax
  __m128i v19; // [rsp+20h] [rbp-48h] BYREF
  __m128i v20; // [rsp+30h] [rbp-38h] BYREF

  v3 = a1;
  v4 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 496LL);
  if ( !v4
    || (a1 = **(HRGN **)(v4 + 8), ((_DWORD)a1[16] & 1) == 0)
    || (v5 = (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) >> 8) & 0x1FF) == 0 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    GreCombineRgn((__int64)v3, *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 128LL), 0LL, 5LL);
    return;
  }
  SetEmptyRgn((__int64)v3);
  v9 = *(_DWORD ***)(W32GetUserSessionState(v7) + 44480);
  if ( **v9 == 1 )
  {
    DispInfo = GetDispInfo(v9, v8);
    MonitorRectForDpi = GetMonitorRectForDpi(&v20, *(_QWORD *)(DispInfo + 104), v5);
    v17 = &v19;
    v19 = *MonitorRectForDpi;
LABEL_14:
    SetRectRgnIndirect((__int64)v3, (__int64)v17);
    return;
  }
  EmptyRgn = CreateEmptyRgn(v9, v8, v10, v11);
  if ( !EmptyRgn )
  {
    WindowCompositedDpiContext = GetWindowCompositedDpiContext(a2);
    GetScreenRectForDpi(&v19, (WindowCompositedDpiContext >> 8) & 0x1FF);
    v17 = &v20;
    v20 = v19;
    goto LABEL_14;
  }
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12) + 44480) + 112LL); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(i + 40) + 24LL) & 1) != 0 )
    {
      v19 = *GetMonitorRectForDpi(&v20, i, v5);
      SetRectRgnIndirect(EmptyRgn, (__int64)&v19);
      GreCombineRgn((__int64)v3, (__int64)v3, EmptyRgn, 2LL);
    }
  }
  GreDeleteObject(EmptyRgn);
}
