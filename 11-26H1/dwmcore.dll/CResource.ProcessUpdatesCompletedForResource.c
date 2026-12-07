/*
 * XREFs of ?ProcessUpdatesCompletedForResource@CResource@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RESOURCE_UPDATESCOMPLETEDFORRESOURCE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResource::ProcessUpdatesCompletedForResource(
        CResource *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RESOURCE_UPDATESCOMPLETEDFORRESOURCE *a3)
{
  return (*(__int64 (__fastcall **)(CResource *, _QWORD))(*(_QWORD *)this + 128LL))(this, *((unsigned int *)a3 + 2));
}
