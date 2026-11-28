/*
 * XREFs of ?OnFrameAnimated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1801DFC20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x1802F5BE0 (McTemplateU0qq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall COperationStatusTile::OnFrameAnimated(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    return McTemplateU0qq_EtwEventWriteTransfer(
             a1,
             &OperationManager_TileAnimation_Frame_Updated_Info,
             *(unsigned int *)(a1 + 508),
             a2);
  return result;
}
