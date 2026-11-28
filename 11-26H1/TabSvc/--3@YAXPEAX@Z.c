/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18001608C
 * Callers:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000EE50 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18000F250 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000F490 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18000F670 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     ??1StringSd@@QEAA@XZ @ 0x1800155E0 (--1StringSd@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180016060 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x1800274D0 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x1800330E0 (-Initialize@CPenSession@@UEAAHXZ.c)
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z @ 0x180034B70 (--_GCAtlStringMgr@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z @ 0x180034BA0 (--_ECWin32Heap@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
