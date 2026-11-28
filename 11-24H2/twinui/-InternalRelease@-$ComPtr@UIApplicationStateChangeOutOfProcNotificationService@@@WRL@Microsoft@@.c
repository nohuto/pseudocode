/*
 * XREFs of ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A871C
 * Callers:
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x1800A83D4 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x1800A85C4 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800BE830 (-InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1800F7F90 (--1CPickerController@@MEAA@XZ.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x1801043AC (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x1801062A4 (--1-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1RemoteAppBrokerFactory@@UEAA@XZ @ 0x18010BD68 (--1RemoteAppBrokerFactory@@UEAA@XZ.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x180275BAC (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x180276494 (--1NotesManager@@UEAA@XZ.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x180276B8C (_anonymous_namespace_--GetApplicationState.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x180278990 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ @ 0x1802CE4B4 (--1RemoteAppPrivilegedOperationBroker@@UEAA@XZ.c)
 *     ?SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802CEDD0 (-SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CF060 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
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
