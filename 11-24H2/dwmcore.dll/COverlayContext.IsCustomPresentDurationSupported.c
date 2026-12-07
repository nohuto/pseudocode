/*
 * XREFs of ?IsCustomPresentDurationSupported@COverlayContext@@AEBA_NAEBVOverlayPlaneInfo@1@@Z
 * Callers:
 *     ?EnsureIndependentFlipState@COverlayContext@@AEAAJPEAVOverlayPlaneInfo@1@_N@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qqqq_EventWriteTransfer
 *     McTemplateU0tu_EventWriteTransfer
 */

char __fastcall COverlayContext::IsCustomPresentDurationSupported(
        COverlayContext *this,
        const struct COverlayContext::OverlayPlaneInfo *a2)
{
  __int64 v2; // r9
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0x7D6343EB1A1F58D1LL * ((__int64)(*((_QWORD *)this + 1586) - *((_QWORD *)this + 1585)) >> 3);
  if ( (_DWORD)v2 != 1 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000000) != 0 )
    {
      McTemplateU0tu_EventWriteTransfer(
        *((_QWORD *)g_pComposition + 82),
        (__int64)a2,
        *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL,
        v2);
    }
    return 0;
  }
  if ( *((_BYTE *)this + 19569) )
  {
    if ( *((int *)a2 + 90) < 1 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000000) != 0 )
      {
        McTemplateU0qqqq_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &CustomDurationRejectPlaneFullscreenTest,
          *((unsigned int *)a2 + 17),
          *((_DWORD *)a2 + 18),
          *((_DWORD *)a2 + 19),
          *((_DWORD *)a2 + 20));
      }
      return 0;
    }
  }
  else if ( *((_BYTE *)this + 19088) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000000) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &CustomDurationRejectDesktopPlaneEnabledTest,
        0LL,
        1u,
        &v4);
    }
    return 0;
  }
  return 1;
}
