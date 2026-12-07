/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??1StringSd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z
 *     ??_Gtype_info@@UEAAPEAXI@Z
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 *     ?Initialize@CPenSession@@UEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 * Callees:
 *     free
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
