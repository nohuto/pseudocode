/*
 * XREFs of ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_failfast_policy@wil@@@1@XZ @ 0x180173920
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x180176D70 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x180183BD0 (SystemSettings--Personalization--TextInput_PreviewControl--LoadPreviewImageStreamAsync$_ResumeCo.c)
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x18018F010 (SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreviewImageStreamAsy.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IUnknown>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  *a2 = 0LL;
  v5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v5) >= 0
    && v5 )
  {
    (**(void (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(v5, &GUID_00000000_0000_0000_c000_000000000046, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a2;
}
