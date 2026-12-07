/*
 * XREFs of ?RecordCompositionStats@CFlipExSwapchainStatistics@@UEAA_N_NW4BufferCompositionMode@@0AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callers:
 *     ?SetCompositionMode@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callees:
 *     ?GetRotation@CMILMatrix@@QEBA?AW4DXGI_MODE_ROTATION@@XZ
 */

char __fastcall CFlipExSwapchainStatistics::RecordCompositionStats(
        __int64 a1,
        char a2,
        int a3,
        char a4,
        CMILMatrix *a5)
{
  char v5; // di
  int v7; // eax
  int Rotation; // eax

  v5 = 0;
  if ( !a2 )
  {
    return v5;
  }
  v7 = 0;
  if ( !a4 )
  {
    v7 = a3;
  }
  if ( v7 != *(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(a1 + 24) = v7;
    v5 = 1;
  }
  Rotation = CMILMatrix::GetRotation(a5);
  if ( *(_DWORD *)(a1 + 28) == Rotation )
  {
    return v5;
  }
  *(_DWORD *)(a1 + 28) = Rotation;
  return 1;
}
