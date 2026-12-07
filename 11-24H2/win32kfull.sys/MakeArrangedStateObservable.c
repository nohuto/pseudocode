/*
 * XREFs of ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 * Callers:
 *     ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUCHECKPOINT@@PEAK@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     SetOrClrWF
 */

void __fastcall MakeArrangedStateObservable(const struct MOVESIZEDATA *a1)
{
  __int64 v1; // rdx
  struct tagWND *v3; // rdx

  v1 = *((_QWORD *)a1 + 2);
  if ( (*(_DWORD *)(v1 + 384) & 0x10) == 0 )
  {
    if ( (*((_DWORD *)a1 + 50) & 0x10000000) != 0 )
    {
      *(_DWORD *)(v1 + 380) |= 0x4000000u;
    }
    else
    {
      *(_DWORD *)(v1 + 380) &= ~0x4000000u;
    }
    if ( !IsArranged(*((const struct tagWND **)a1 + 2)) )
    {
      v3 = (struct tagWND *)*((_QWORD *)a1 + 2);
      if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 233LL) & 0x10) != 0 )
      {
        SetOrClrWF(0, v3, 0xD910u, 1);
      }
    }
  }
}
