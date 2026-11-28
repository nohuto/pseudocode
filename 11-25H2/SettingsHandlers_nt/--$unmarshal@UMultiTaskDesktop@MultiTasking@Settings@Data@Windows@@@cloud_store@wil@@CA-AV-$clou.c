/*
 * XREFs of ??$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1802432B4
 * Callers:
 *     ??$call_load@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802426BC (--$call_load@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cl.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1800ABEDC (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??0InputBuffer@bond@@QEAA@AEBV01@@Z @ 0x1800ACADC (--0InputBuffer@bond@@QEAA@AEBV01@@Z.c)
 *     ??0InputBuffer@bond@@QEAA@AEBVblob@1@@Z @ 0x1800ACB0C (--0InputBuffer@bond@@QEAA@AEBVblob@1@@Z.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800AD934 (--1-$out_param_t@V-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1800AE2D0 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1800AE49C (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_poli_ea_1800AE49C.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1800B2348 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800B32E4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1800B5B98 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1802415F4 (--$Deserialize@UBuiltInProtocols@bond@@V-$CompactBinaryReader@VInputBuffer@bond@@@2_ea_1802415F4.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  const struct bond::blob *v10; // rax
  bond *v11; // rcx
  __int64 v13; // [rsp+28h] [rbp-90h] BYREF
  __int64 *v14; // [rsp+30h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-80h] BYREF
  char v16; // [rsp+40h] [rbp-78h]
  __int16 v17; // [rsp+50h] [rbp-68h]
  _BYTE v18[32]; // [rsp+58h] [rbp-60h] BYREF
  __int16 v19; // [rsp+78h] [rbp-40h]
  _BYTE v20[8]; // [rsp+80h] [rbp-38h] BYREF
  volatile signed __int32 *v21; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  int v23; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+20h] BYREF

  *(_WORD *)a1 = 257;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 1;
  v23 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v23);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1665LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  *(_DWORD *)(a1 + 28) = v23 == 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 8);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1677LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      1);
  if ( (a3 & 3) != 0 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
      (__int64 *)(a1 + 16),
      a2);
  else
    *(_BYTE *)(a1 + 32) = 0;
  v24 = 0LL;
  v8 = *(_QWORD *)a2;
  v14 = &v24;
  v15 = 0LL;
  v16 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(v8 + 56))(a2, &v15);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1691LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      1);
  wil::details::out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>(&v14);
  if ( v24 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v13,
      v24);
    v10 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob((__int64)&v14, &v13);
    bond::InputBuffer::InputBuffer((bond::InputBuffer *)v20, v10);
    boost::detail::shared_count::~shared_count(&v15);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v13);
    bond::InputBuffer::InputBuffer((bond::InputBuffer *)&v14, (const struct bond::InputBuffer *)v20);
    v17 = 1;
    if ( !bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((bond::InputBuffer *)&v14) )
      bond::UnknownProtocolException(v11);
    bond::InputBuffer::InputBuffer((bond::InputBuffer *)v18, (const struct bond::InputBuffer *)&v14);
    v19 = v17;
    bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
      (__int64)v18,
      a1);
    *(_BYTE *)(a1 + 24) = 0;
    boost::detail::shared_count::~shared_count(&v15);
    boost::detail::shared_count::~shared_count(&v21);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v24);
  return a1;
}
