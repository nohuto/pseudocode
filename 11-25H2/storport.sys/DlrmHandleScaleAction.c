/*
 * XREFs of DlrmHandleScaleAction
 * Callers:
 *     StorAdapterDlrmSystemThread
 * Callees:
 *     DlrmRecordPciGenerationTime
 *     DlrmUpdateLinkInformation
 *     StorDlrmSetLinkToDesiredSpeed
 */

void __fastcall DlrmHandleScaleAction(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  int v5; // edi
  int v6; // r9d
  unsigned __int8 v7; // [rsp+28h] [rbp-10h]

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 && (int)DlrmUpdateLinkInformation(a1) >= 0 )
      {
        v5 = *(_DWORD *)(a1 + 8);
        if ( a2 == 1 )
        {
          v6 = *(_DWORD *)(a1 + 60);
          if ( v5 == v6 )
          {
            return;
          }
          goto LABEL_10;
        }
        if ( a2 == 2 && v5 > 1 )
        {
          v6 = v5 - 1;
LABEL_10:
          if ( (int)StorDlrmSetLinkToDesiredSpeed(a1, *(_QWORD *)(v2 + 6216), a2, v6, *(_WORD *)(a1 + 4), v7) >= 0 )
          {
            DlrmRecordPciGenerationTime(a1, v5);
          }
        }
      }
    }
  }
}
