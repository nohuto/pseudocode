/*
 * XREFs of ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1803E12A0
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E1300 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18051FD50 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800FC18C (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::DragLeave(struct IDataObject **this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(this + 7);
  RemoveDescriptionFromDataObject(this[7], g_cfDropDescription);
  SafeRelease<IViewSettings>(v1);
  return 0LL;
}
