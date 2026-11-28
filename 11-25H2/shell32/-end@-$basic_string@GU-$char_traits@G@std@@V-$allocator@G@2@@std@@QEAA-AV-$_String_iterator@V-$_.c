/*
 * XREFs of ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1801B72F8
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DA708 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ShareJsonResourceHelpers::ConvertWstringToLowerCase @ 0x1802A3728 (ShareJsonResourceHelpers--ConvertWstringToLowerCase.c)
 *     ?GetPiiSafeFileExtension@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItemArray@@@Z @ 0x1802E7008 (-GetPiiSafeFileExtension@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAU.c)
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804EE470 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1804FC9C8 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 *     IsImageInAppPackageFolder @ 0x18050C454 (IsImageInAppPackageFolder.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::end(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *result; // rax

  v2 = a1;
  if ( a1[3] > 7uLL )
    v2 = (_QWORD *)*a1;
  result = a2;
  *a2 = (char *)v2 + 2 * a1[2];
  return result;
}
