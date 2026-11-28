/*
 * XREFs of ??0_lambda_7257eba1355171cd3988497fa14e638b_@@QEAA@$$QEAVcloud_store@wil@@$$QEAUvalidated_data_reference@12@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@2@AEB_KAEBW4cloud_store_save_options@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801E14B8
 * Callers:
 *     ??R_lambda_03f34418a29dc22ffc2a606d5817f912_@@QEAA@XZ @ 0x1801E2C94 (--R_lambda_03f34418a29dc22ffc2a606d5817f912_@@QEAA@XZ.c)
 *     ??R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ @ 0x1801EB508 (--R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180058464 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180059D8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801E190C (--0-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall _lambda_7257eba1355171cd3988497fa14e638b_::_lambda_7257eba1355171cd3988497fa14e638b_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference((_QWORD *)(a1 + 40), a3);
  wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
    a1 + 136,
    a4);
  *(_QWORD *)(a1 + 176) = *a5;
  *(_DWORD *)(a1 + 184) = *a6;
  std::string::string((_QWORD *)(a1 + 192), a7);
  return a1;
}
