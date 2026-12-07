/*
 * XREFs of ?TryConvertCoreKeyboardViewTypeToShellView@KeyboardHosting@@YA?AV?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall KeyboardHosting::TryConvertCoreKeyboardViewTypeToShellView(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( a2 <= 7 )
  {
    if ( a2 != 7 && a2 )
    {
      v4 = a2 - 2;
      if ( !v4 )
      {
        goto LABEL_8;
      }
      v5 = v4 - 1;
      if ( !v5 )
      {
        goto LABEL_8;
      }
      v6 = v5 - 1;
      if ( !v6 )
      {
        *(_DWORD *)a1 = 13;
        goto LABEL_17;
      }
      if ( v6 == 2 )
      {
LABEL_8:
        *(_DWORD *)a1 = 14;
LABEL_17:
        *(_BYTE *)(a1 + 4) = 1;
        return a1;
      }
      goto LABEL_14;
    }
LABEL_16:
    *(_DWORD *)a1 = 12;
    goto LABEL_17;
  }
  v7 = a2 - 8;
  if ( !v7 )
  {
    goto LABEL_16;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    goto LABEL_8;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    *(_DWORD *)a1 = 19;
    goto LABEL_17;
  }
  if ( v9 == 1 )
  {
    goto LABEL_16;
  }
LABEL_14:
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
