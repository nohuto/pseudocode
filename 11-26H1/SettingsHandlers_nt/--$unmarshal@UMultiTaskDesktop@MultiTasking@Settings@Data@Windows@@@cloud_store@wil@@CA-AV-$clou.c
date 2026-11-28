/*
 * XREFs of ??$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801EAE00
 * Callers:
 *     ??$call_load@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801EA254 (--$call_load@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cl.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z @ 0x180058078 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1800586E8 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??0?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@AEBV01@@Z @ 0x180058884 (--0-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@AEBV01@@Z.c)
 *     ??0InputBuffer@bond@@QEAA@AEBVblob@1@@Z @ 0x180059374 (--0InputBuffer@bond@@QEAA@AEBVblob@1@@Z.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18005A41C (--1-$out_param_t@V-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x18005A4A8 (--1-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x18005B0F8 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_poli_ea_18005B0F8.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18005E2E8 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18005EC98 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1800616FC (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801E9178 (--$Deserialize@UBuiltInProtocols@bond@@V-$CompactBinaryReader@VInputBuffer@bond@@@2_ea_1801E9178.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v15; // [rsp+38h] [rbp-80h] BYREF
  int v16; // [rsp+40h] [rbp-78h]
  int v17; // [rsp+48h] [rbp-70h]
  __int16 v18; // [rsp+50h] [rbp-68h]
  boost::detail::sp_counted_base *v19[2]; // [rsp+58h] [rbp-60h] BYREF
  int v20; // [rsp+68h] [rbp-50h]
  int v21; // [rsp+70h] [rbp-48h]
  __int16 v22; // [rsp+78h] [rbp-40h]
  _BYTE v23[56]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  int v25; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+20h] BYREF

  *(_WORD *)a1 = 257;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 1;
  v25 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v25);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1665LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  *(_DWORD *)(a1 + 28) = v25 == 1;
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
  v26 = 0LL;
  v8 = *(_QWORD *)a2;
  v14 = &v26;
  v15 = 0LL;
  LOBYTE(v16) = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v8 + 56))(a2, &v15);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1691LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      1);
  wil::details::out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>(&v14);
  if ( v26 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v13,
      v26);
    v10 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob((__int64)&v14, &v13);
    bond::InputBuffer::InputBuffer((bond::InputBuffer *)v23, v10);
    boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>((__int64)&v14);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v13);
    bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>((__int64)&v14, (__int64)v23);
    if ( !bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((bond::InputBuffer *)&v14) )
      bond::UnknownProtocolException(v11);
    boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(v19, &v14);
    v20 = v16;
    v21 = v17;
    v22 = v18;
    bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
      v19,
      a1);
    *(_BYTE *)(a1 + 24) = 0;
    boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>((__int64)&v14);
    boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>((__int64)v23);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v26);
  return a1;
}
