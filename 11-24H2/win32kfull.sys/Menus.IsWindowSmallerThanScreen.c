/*
 * XREFs of Menus::IsWindowSmallerThanScreen
 * Callers:
 *     Menus::GetDefaultSystemMenuItemState
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     GetMonitorWorkRectForWindow
 */

bool __fastcall Menus::IsWindowSmallerThanScreen(struct tagWND *a1)
{
  char v2; // di
  struct tagMONITOR *v3; // rax
  __m128i *MonitorWorkRectForWindow; // rax
  _DWORD *v5; // r9
  unsigned __int64 v6; // xmm0_8
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  v3 = _MonitorFromWindowInternal(a1, 1u, 0);
  MonitorWorkRectForWindow = GetMonitorWorkRectForWindow(&v8, (__int64)v3, a1);
  v5 = (_DWORD *)*((_QWORD *)a1 + 5);
  v6 = _mm_srli_si128(*MonitorWorkRectForWindow, 8).m128i_u64[0];
  if ( v5[24] - v5[22] >= (int)(v6 - MonitorWorkRectForWindow->m128i_i64[0]) )
  {
    return v5[25] - v5[23] < (int)(HIDWORD(v6) - HIDWORD(MonitorWorkRectForWindow->m128i_i64[0]));
  }
  return v2;
}
