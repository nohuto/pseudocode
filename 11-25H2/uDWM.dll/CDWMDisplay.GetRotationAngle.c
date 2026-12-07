/*
 * XREFs of ?GetRotationAngle@CDWMDisplay@@QEBAHXZ
 * Callers:
 *     ?CaptureAndPositionToExtendedDisplayLegacy@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?SnapshotDisplaySet@CDisplayChange@@CAXAEBVCDWMDisplaySet@@AEAV?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@PEAPEBVCDisplay@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDWMDisplay::GetRotationAngle(CDWMDisplay *this)
{
  switch ( *((_DWORD *)this + 62) )
  {
    case 2:
      return 90LL;
    case 3:
      return 180LL;
    case 4:
      return 270LL;
  }
  return 0LL;
}
