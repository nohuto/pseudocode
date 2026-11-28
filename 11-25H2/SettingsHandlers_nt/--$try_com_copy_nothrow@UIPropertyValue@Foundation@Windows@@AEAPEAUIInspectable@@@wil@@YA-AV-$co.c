/*
 * XREFs of ??$try_com_copy_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z @ 0x1801CE65C
 * Callers:
 *     ?SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D1310 (-SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?SetValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801E00A0 (-SetValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInsp.c)
 *     ?SetValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801EBC50 (-SetValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::try_com_copy_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(
        _QWORD *a1,
        void (__fastcall ****a2)(_QWORD, GUID *, _QWORD *))
{
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx

  v3 = *a2;
  *a1 = 0LL;
  if ( v3 )
    (**v3)(v3, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, a1);
  return a1;
}
