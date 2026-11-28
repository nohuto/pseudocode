/*
 * XREFs of ?CreateInstance@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18010D460
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@@12@XZ @ 0x18010D064 (--$Make@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::DataModel::CDisplayStringSetting *v5; // rcx
  SystemSettings::DataModel::CDisplayStringSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDirectAccessMultisiteStatus,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CDisplayStringSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CDisplayStringSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
