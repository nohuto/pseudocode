/*
 * XREFs of ?UnstashPendingShow@CSingleViewShellExperience@@AEAA?AW4ShowOptions@1@XZ
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSingleViewShellExperience::UnstashPendingShow(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ecx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 68);
  v2 = (v1 & 1) + 2;
  if ( (v1 & 2) == 0 )
  {
    v2 = v1 & 1;
  }
  if ( (v1 & 4) != 0 )
  {
    v2 |= 4u;
  }
  result = v2 | 8;
  if ( (v1 & 8) == 0 )
  {
    return v2;
  }
  return result;
}
