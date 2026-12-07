/*
 * XREFs of ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ
 * Callers:
 *     ??1CLibraryAddLocationTask@@QEAA@XZ
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z
 *     _CIncludeInLibraryContextMenu::InvokeCommand_::_1_::dtor$0
 *     _CManageLibraryLocationBase::_HandleAddLocation_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&LibraryTelemetry::AddLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
