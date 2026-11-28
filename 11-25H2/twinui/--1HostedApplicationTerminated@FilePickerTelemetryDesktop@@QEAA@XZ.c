/*
 * XREFs of ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180289504
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x180291560 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 *     _CAppInstanceView::OnHostedApplicationTerminated_::_1_::dtor$1 @ 0x1803BEF81 (_CAppInstanceView--OnHostedApplicationTerminated_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18028B1B4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::HostedApplicationTerminated::~HostedApplicationTerminated(
        FilePickerTelemetryDesktop::HostedApplicationTerminated *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
