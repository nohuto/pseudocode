/*
 * XREFs of ?MiPConvertPoint@@YA?AUtagPOINT@@PEAUtagWND@@AEBU1@@Z
 * Callers:
 *     ?GeneratePointerMessageFromMouse@@YAHPEAUtagQMSG@@I0PEAUtagWND@@H@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetScreenRectForDpi
 *     VirtualizeMultiMonDigitizerSize
 */

struct tagPOINT __fastcall MiPConvertPoint(struct tagWND *a1, const struct tagPOINT *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 v6; // bx
  __int64 v7; // rcx
  __m128i v9; // [rsp+20h] [rbp-38h]
  INT b[4]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h]

  if ( *((_QWORD *)PtiCurrent((__int64)a1, (__int64)a2) + 62)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v5, v4) + 62) + 8LL) + 64LL) & 1) != 0 )
  {
    v6 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF;
  }
  else
  {
    v6 = 0;
  }
  v9 = *GetScreenRectForDpi((__m128i *)b, v6);
  *(_OWORD *)b = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v11);
  if ( ***(_DWORD ***)(W32GetUserSessionState(v7) + 44480) > 1u )
  {
    VirtualizeMultiMonDigitizerSize((__int64)b, v6);
  }
  LODWORD(v12) = EngMulDiv(a2->x - v9.m128i_i32[0], b[2], v9.m128i_i32[2] - v9.m128i_i32[0]);
  HIDWORD(v12) = EngMulDiv(a2->y - v9.m128i_i32[1], b[3], v9.m128i_i32[3] - v9.m128i_i32[1]);
  return (struct tagPOINT)v12;
}
