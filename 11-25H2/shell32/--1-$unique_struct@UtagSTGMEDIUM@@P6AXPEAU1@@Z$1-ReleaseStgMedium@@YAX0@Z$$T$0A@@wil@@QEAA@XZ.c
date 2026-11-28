/*
 * XREFs of ??1?$unique_struct@UtagSTGMEDIUM@@P6AXPEAU1@@Z$1?ReleaseStgMedium@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x180266328
 * Callers:
 *     _DataObj_GetString_::_1_::dtor$0 @ 0x18060395D (_DataObj_GetString_--_1_--dtor$0.c)
 *     _LoadDragImageSource_::_1_::dtor$0 @ 0x1806041D9 (_LoadDragImageSource_--_1_--dtor$0.c)
 *     _CDrives_AddPagesForMountedVolume_::_1_::dtor$0 @ 0x180606478 (_CDrives_AddPagesForMountedVolume_--_1_--dtor$0.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$0 @ 0x180607A0A (_CExeDropTarget--_GetParameters_--_1_--dtor$0.c)
 *     _CCopyThread::DoCopy_::_1_::dtor$2 @ 0x18060A339 (_CCopyThread--DoCopy_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>(
        LPSTGMEDIUM a1)
{
  ReleaseStgMedium(a1);
}
