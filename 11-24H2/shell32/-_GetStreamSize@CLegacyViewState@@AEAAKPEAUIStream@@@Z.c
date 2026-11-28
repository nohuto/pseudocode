/*
 * XREFs of ?_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z @ 0x1804B81FC
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804B80C0 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CLegacyViewState::_GetStreamSize(CLegacyViewState *this, struct IStream *a2)
{
  unsigned int v2; // ebx
  ULARGE_INTEGER pui; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  pui.QuadPart = 0LL;
  if ( IStream_Size(a2, &pui) >= 0 && !pui.HighPart )
    return pui.LowPart;
  return v2;
}
