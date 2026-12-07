/*
 * XREFs of ?s_UpdateResourcesForMonitor@CLivePreview@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?AddMultipleAndSet@?$DynArray@ULivePreviewResource@@$0A@@@QEAAJPEFBULivePreviewResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall CLivePreview::s_UpdateResourcesForMonitor(HMONITOR a1, HDC a2, const RECT *a3, CLivePreview *a4)
{
  signed __int32 updated; // eax
  signed __int32 v7; // ebx
  int v9; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v10[108]; // [rsp+34h] [rbp-A4h] BYREF
  tagRECT rcDst; // [rsp+A0h] [rbp-38h] BYREF

  v9 = 0;
  memset_0(v10, 0, 0x84uLL);
  CopyRect(&rcDst, a3);
  updated = CLivePreview::_UpdateResourcesForMonitor(a4, (struct LivePreviewResource *)&v9);
  v7 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x54Du, 0LL);
  }
  else
  {
    DynArray<LivePreviewResource,0>::AddMultipleAndSet((__int64)a4 + 328, (__int64)&v9);
  }
  return v7 >= 0;
}
