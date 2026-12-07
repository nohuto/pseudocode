/*
 * XREFs of GreGetTextAlign
 * Callers:
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     _ServerFixupMenuDC
 *     CreateCompatiblePublicDC
 *     DrawFrameControl
 *     DrawTextExWorker
 *     xxxDrawCaptionTemp
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreGetTextAlign(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD v3[5]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[48]; // [rsp+48h] [rbp-30h] BYREF

  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v3, a1);
  if ( v3[0] )
  {
    v1 = *(_DWORD *)(*(_QWORD *)(v3[0] + 976LL) + 276LL);
  }
  else
  {
    v1 = 0;
  }
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
  PopThreadGuardedObject((__int64)v4);
  return v1;
}
