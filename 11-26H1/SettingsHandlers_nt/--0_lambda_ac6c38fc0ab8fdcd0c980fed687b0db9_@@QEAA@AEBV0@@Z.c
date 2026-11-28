/*
 * XREFs of ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z @ 0x18020F1EC
 * Callers:
 *     ??0_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@AEBV0@@Z @ 0x18020EFF8 (--0_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@AEBV0@@Z.c)
 *     ??R_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@XZ @ 0x180210EA8 (--R_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180058464 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180059A74 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180059D8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18020F9C0 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *__fastcall _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
        _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *this,
        const struct _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  wil::cloud_store::cloud_store(this, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference((_QWORD *)(v5 + 40), v4 + 40);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    (char *)this + 136,
    (char *)a2 + 136);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  *((_DWORD *)this + 48) = *((_DWORD *)a2 + 48);
  std::string::string((_QWORD *)this + 25, (__int64)a2 + 200);
  return this;
}
