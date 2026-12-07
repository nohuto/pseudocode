/*
 * XREFs of ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_IsDescriptionAllowed(CDragDropHelper *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 46) || (*((_BYTE *)this + 212) & 1) != 0 )
  {
    return 1LL;
  }
  return result;
}
