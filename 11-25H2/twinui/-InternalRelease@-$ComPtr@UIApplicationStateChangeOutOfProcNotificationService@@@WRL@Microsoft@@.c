/*
 * XREFs of ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A872C
 * Callers:
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x1800A83E4 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x1800A85D4 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800BE840 (-InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1800F7EE0 (--1CPickerController@@MEAA@XZ.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18010416C (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x180106064 (--1-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1RemoteAppBrokerFactory@@UEAA@XZ @ 0x18010BA78 (--1RemoteAppBrokerFactory@@UEAA@XZ.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x180274CAC (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x180275594 (--1NotesManager@@UEAA@XZ.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x180275C8C (_anonymous_namespace_--GetApplicationState.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x180277A90 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ @ 0x1802CD7B0 (--1RemoteAppPrivilegedOperationBroker@@UEAA@XZ.c)
 *     ?SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802CDD10 (-SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CDED0 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
