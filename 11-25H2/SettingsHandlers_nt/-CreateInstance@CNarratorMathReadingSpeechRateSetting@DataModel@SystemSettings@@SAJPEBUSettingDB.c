/*
 * XREFs of ?CreateInstance@CNarratorMathReadingSpeechRateSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180099500
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCNarratorMathReadingSpeechRateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorMathReadingSpeechRateSetting@DataModel@SystemSettings@@@12@XZ @ 0x180095978 (--$Make@VCNarratorMathReadingSpeechRateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CListSetting *v5; // rbx
  SystemSettings::DataModel::CListSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CListSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CListSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
