/*
 * XREFs of ??0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z @ 0x1800EA280
 * Callers:
 *     ??0_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@AEBV0@@Z @ 0x1800EA0C8 (--0_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@AEBV0@@Z.c)
 *     ??R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ @ 0x1800EB1A8 (--R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ.c)
 *     ??R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ @ 0x1801E2FE0 (--R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180058464 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180059A74 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180059D8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800EA388 (--0-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *__fastcall _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::_lambda_a43da51a4db1976b8cf7c7bbb62121fb_(
        _lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *this,
        const struct _lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  wil::cloud_store::cloud_store(this, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference((_QWORD *)(v5 + 40), v4 + 40);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>(
    (char *)this + 136,
    (char *)a2 + 136);
  *((_QWORD *)this + 22) = *((_QWORD *)a2 + 22);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  std::string::string((_QWORD *)this + 24, (__int64)a2 + 192);
  return this;
}
