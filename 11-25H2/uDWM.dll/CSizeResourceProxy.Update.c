/*
 * XREFs of ?Update@CSizeResourceProxy@@QEAAJAEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?UpdateDestinationRect@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSizeResourceProxy::Update(CSizeResourceProxy *this, const struct D2D_SIZE_F *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct D2D_SIZE_F *))(**(_QWORD **)(*((_QWORD *)this + 2)
                                                                                            + 16LL)
                                                                              + 216LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           a2);
}
