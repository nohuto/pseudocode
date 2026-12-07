/*
 * XREFs of GreSetTextAlign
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

__int64 __fastcall GreSetTextAlign(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD v7[5]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[48]; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v7, a1);
  if ( v7[0] )
  {
    v4 = *(_QWORD *)(v7[0] + 976LL);
    v3 = *(_DWORD *)(v4 + 276);
    *(_DWORD *)(v4 + 276) = a2;
    v5 = *(_QWORD *)(v7[0] + 976LL);
    if ( (*(_DWORD *)(v5 + 108) & 1) != 0 && (a2 & 6) != 6 )
    {
      LOBYTE(a2) = a2 ^ 2;
    }
    *(_DWORD *)(v5 + 272) = a2 & 0x1F;
  }
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v7);
  PopThreadGuardedObject((__int64)v8);
  return v3;
}
