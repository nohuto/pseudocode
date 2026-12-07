/*
 * XREFs of ??1?$unique_struct@UtagSTGMEDIUM@@P6AXPEAU1@@Z$1?ReleaseStgMedium@@YAX0@Z$$T$0A@@wil@@QEAA@XZ
 * Callers:
 *     _CCopyThread::DoCopy_::_1_::dtor$2
 *     _CDrives_AddPagesForMountedVolume_::_1_::dtor$0
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$0
 *     _DataObj_GetString_::_1_::dtor$0
 *     _LoadDragImageSource_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>(
        LPSTGMEDIUM a1)
{
  ReleaseStgMedium(a1);
}
