/*
 * XREFs of GetWorkAreaRect
 * Callers:
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callees:
 *     ?PhysicalRectToRelative@ScalingHelper@KeyboardHosting@@SA?AURect@Foundation@Windows@@AEBU345@W4DEVICE_SCALE_FACTOR@@@Z
 *     __security_check_cookie
 */

_OWORD *__fastcall GetWorkAreaRect(struct tagRECT *a1, __int64 a2)
{
  HMONITOR v4; // rcx
  int v5; // r8d
  float v7[4]; // [rsp+20h] [rbp-50h] BYREF
  float v8[4]; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  memset(&mi, 0, sizeof(mi));
  v4 = *(HMONITOR *)a2;
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v4, &mi) )
  {
    v5 = *(_DWORD *)(a2 + 8);
    v8[0] = (float)mi.rcWork.left;
    v8[1] = (float)mi.rcWork.top;
    v8[2] = (float)(mi.rcWork.right - mi.rcWork.left);
    v8[3] = (float)(mi.rcWork.bottom - mi.rcWork.top);
    *a1 = *(struct tagRECT *)KeyboardHosting::ScalingHelper::PhysicalRectToRelative(v7, v8, v5);
  }
  else
  {
    *a1 = *(struct tagRECT *)(a2 + 28);
  }
  return &a1->left;
}
