/*
 * XREFs of ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

bool __fastcall CEdgeUiManager::_IsDeviceSupported(CEdgeUiManager *this, void *a2)
{
  char v3; // bl
  RECT displayRect; // [rsp+20h] [rbp-38h] BYREF
  RECT pointerDeviceRect; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  pointerDeviceRect = 0LL;
  displayRect = 0LL;
  if ( GetPointerDeviceRects(a2, &pointerDeviceRect, &displayRect) || ResultFromKnownLastError() >= 0 )
  {
    return EqualRect((const RECT *)((char *)this + 276), &displayRect);
  }
  return v3;
}
