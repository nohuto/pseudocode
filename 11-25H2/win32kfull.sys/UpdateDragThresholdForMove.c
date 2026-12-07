/*
 * XREFs of ?UpdateDragThresholdForMove@@YAXPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@1@Z
 * Callers:
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     ?SetDragInThresholdAlways@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SetDragInToDragOutThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SetDragOutToDragInThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 */

void __fastcall UpdateDragThresholdForMove(struct MOVESIZEDATA *a1, int a2, int a3)
{
  unsigned int v3; // edx
  unsigned int v4; // eax
  unsigned __int16 v5; // ax

  if ( a3 == 4 )
  {
    if ( a2 == 4 )
    {
      return;
    }
LABEL_9:
    SetDragInToDragOutThreshold(a1);
    return;
  }
  if ( a2 == 4 )
  {
    if ( a3 )
    {
      SetDragOutToDragInThreshold(a1);
    }
    else
    {
      SetDragInThresholdAlways(a1);
    }
  }
  else
  {
    if ( !a2 )
    {
      goto LABEL_9;
    }
    v3 = *((_DWORD *)a1 + 50);
    v4 = (v3 >> 11) & 7;
    if ( v4 < 2 )
    {
      v5 = v3 + 4096;
    }
    else
    {
      if ( v4 - 4 > 1 )
      {
        return;
      }
      v5 = ((unsigned __int16)(v3 >> 11) - 2) << 11;
    }
    *((_DWORD *)a1 + 50) = v3 ^ ((unsigned __int16)v3 ^ v5) & 0x3800;
  }
}
