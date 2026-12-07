/*
 * XREFs of ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z
 *     ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(
        CEnumerableObjectCollection **a1,
        const struct _GUID *a2,
        void **a3)
{
  CEnumerableObjectCollection *v3; // rcx
  __int64 (*v4)(void); // rax

  v3 = *a1;
  v4 = **(__int64 (***)(void))v3;
  if ( (char *)v4 == (char *)CEnumerableObjectCollection::QueryInterface )
  {
    return CEnumerableObjectCollection::QueryInterface(v3, a2, a3);
  }
  else
  {
    return v4();
  }
}
