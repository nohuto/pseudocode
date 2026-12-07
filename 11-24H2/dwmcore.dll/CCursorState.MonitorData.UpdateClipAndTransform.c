/*
 * XREFs of ?UpdateClipAndTransform@MonitorData@CCursorState@@QEAA_NAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 * Callees:
 *     ??9CMILMatrix@@QEBA_NAEBV0@@Z
 */

char __fastcall CCursorState::MonitorData::UpdateClipAndTransform(__int64 a1, __int64 a2, float *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  char v7; // r11

  if ( CMILMatrix::operator!=((float *)(a1 + 12), a3) )
  {
    v7 = 1;
    *(_OWORD *)v3 = *(_OWORD *)v4;
    *(_OWORD *)(v3 + 16) = *(_OWORD *)(v4 + 16);
    *(_OWORD *)(v3 + 32) = *(_OWORD *)(v4 + 32);
    *(_OWORD *)(v3 + 48) = *(_OWORD *)(v4 + 48);
    *(_DWORD *)(v3 + 64) = *(_DWORD *)(v4 + 64);
  }
  if ( *(_DWORD *)(v5 + 80) != *(_DWORD *)v6
    || *(_DWORD *)(v5 + 84) != *(_DWORD *)(v6 + 4)
    || *(_DWORD *)(v5 + 88) != *(_DWORD *)(v6 + 8)
    || *(_DWORD *)(v5 + 92) != *(_DWORD *)(v6 + 12) )
  {
    v7 = 1;
    *(_OWORD *)(v5 + 80) = *(_OWORD *)v6;
  }
  return v7;
}
