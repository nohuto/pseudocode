/*
 * XREFs of ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801097B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetActionDescription(
        SystemSettings::DataModel::CRestorePCSettings *this,
        struct IInspectable **a2)
{
  struct IInspectable **v4; // r8
  const WCHAR *v5; // rbx
  __int64 v6; // rcx

  *a2 = 0LL;
  if ( CompareStringOrdinal(
         *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
         -1,
         L"SystemSettings_Misc_ResetYourPCActionDescription",
         -1,
         0) == 2 )
  {
    v5 = (const WCHAR *)L"SystemSettings_Misc_ResetYourPC_ActionDescription";
  }
  else
  {
    v6 = *((_QWORD *)this + 11);
    v5 = L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
    if ( CompareStringOrdinal(*(LPCWCH *)(v6 + 56), -1, L"SystemSettings_Misc_InPlaceUpgradeActionDescription", -1, 0) != 2 )
      v5 = (const WCHAR *)L"SystemSettings_Misc_RollbackYourPC_PreviewBuild_ActionDescription";
  }
  return SystemSettings::DataModel::GetResourceStringValue(v5, a2, v4);
}
