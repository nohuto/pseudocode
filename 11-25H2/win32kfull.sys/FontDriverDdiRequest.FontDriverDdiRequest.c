/*
 * XREFs of ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 * Callers:
 *     ??0FontManagementRequest@@QEAA@PEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ??0LoadFontFileRequest@@QEAA@KPEA_KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KK@Z
 *     ??0QueryFontFileRequest@@QEAA@_KKKPEAK@Z
 *     ??0QueryFontRequest@@QEAA@PEAUDHPDEV__@@_KKPEA_K@Z
 *     ??0QueryFontTreeRequest@@QEAA@PEAUDHPDEV__@@_KKKPEA_K@Z
 *     UmfdDestroyFont
 *     UmfdDrvFreeInternal
 *     UmfdEscape
 *     UmfdGetTrueTypeFile
 *     UmfdQueryGlyphAttrs
 *     UmfdQueryGlyphMetricsPlusBits
 *     UmfdQueryTrueTypeOutline
 *     UmfdTrueTypeFreeGlyphset
 *     UmfdUnloadFontFileInternal
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall FontDriverDdiRequest::FontDriverDdiRequest(__int64 a1, int a2)
{
  __int128 ThreadInformation; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = &FontDriverDdiRequest::`vftable';
  *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
  *(_BYTE *)(a1 + 32) = 0;
  ThreadInformation = 0LL;
  if ( ZwQueryInformationThread(
         (HANDLE)0xFFFFFFFFFFFFFFFELL,
         ThreadCounterProfiling|ThreadAmILastThread,
         &ThreadInformation,
         0x10u,
         0LL) >= 0 )
  {
    *(_QWORD *)(a1 + 24) = ThreadInformation;
    *(_BYTE *)(a1 + 32) = 1;
  }
  return a1;
}
