/*
 * XREFs of ??0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z @ 0x1801E1574
 * Callers:
 *     ??0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z @ 0x1801E1608 (--0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z.c)
 *     ??R_lambda_03f34418a29dc22ffc2a606d5817f912_@@QEAA@XZ @ 0x1801E2C94 (--R_lambda_03f34418a29dc22ffc2a606d5817f912_@@QEAA@XZ.c)
 *     ??R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ @ 0x1801EB508 (--R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180058464 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180059A74 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180059D8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801E190C (--0-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

_lambda_2740560c2731d8388857367f6c05775b_ *__fastcall _lambda_2740560c2731d8388857367f6c05775b_::_lambda_2740560c2731d8388857367f6c05775b_(
        _lambda_2740560c2731d8388857367f6c05775b_ *this,
        const struct _lambda_2740560c2731d8388857367f6c05775b_ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  wil::cloud_store::cloud_store(this, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference((_QWORD *)(v5 + 40), v4 + 40);
  wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
    (char *)this + 136,
    (char *)a2 + 136);
  *((_QWORD *)this + 22) = *((_QWORD *)a2 + 22);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  std::string::string((_QWORD *)this + 24, (__int64)a2 + 192);
  return this;
}
