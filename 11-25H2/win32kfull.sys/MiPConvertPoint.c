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
  unsigned __int16 v4; // bx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __m128i v8; // [rsp+20h] [rbp-38h]
  INT b[4]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h]

  if ( *((_QWORD *)PtiCurrent() + 62)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
  {
    v4 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF;
  }
  else
  {
    v4 = 0;
  }
  v8 = *GetScreenRectForDpi((__m128i *)b, v4);
  *(_OWORD *)b = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v10);
  if ( ***(_DWORD ***)(W32GetUserSessionState(v6, v5) + 44480) > 1u )
  {
    VirtualizeMultiMonDigitizerSize((__int64)b, v4);
  }
  LODWORD(v11) = EngMulDiv(a2->x - v8.m128i_i32[0], b[2], v8.m128i_i32[2] - v8.m128i_i32[0]);
  HIDWORD(v11) = EngMulDiv(a2->y - v8.m128i_i32[1], b[3], v8.m128i_i32[3] - v8.m128i_i32[1]);
  return (struct tagPOINT)v11;
}
