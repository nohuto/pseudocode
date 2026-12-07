/*
 * XREFs of ?_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CLegacyViewState::_GetStreamSize(CLegacyViewState *this, struct IStream *a2)
{
  unsigned int v2; // ebx
  ULARGE_INTEGER pui; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  pui.QuadPart = 0LL;
  if ( IStream_Size(a2, &pui) >= 0 && !pui.HighPart )
  {
    return pui.LowPart;
  }
  return v2;
}
