/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18020EC80
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020D5C8 (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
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
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1802064CC (--$Deserialize@UBuiltInProtocols@bond@@V-$CompactBinaryReader@VInputBuffer@bond@@@2_ea_1802064CC.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18020FA54 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  const struct bond::blob *v10; // rax
  bond *v11; // rcx
  const char *v12; // r9
  __int64 v14; // [rsp+28h] [rbp-90h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-88h] BYREF
  __int64 v16; // [rsp+38h] [rbp-80h] BYREF
  int v17; // [rsp+40h] [rbp-78h]
  int v18; // [rsp+48h] [rbp-70h]
  __int16 v19; // [rsp+50h] [rbp-68h]
  boost::detail::sp_counted_base *v20[2]; // [rsp+58h] [rbp-60h] BYREF
  int v21; // [rsp+68h] [rbp-50h]
  int v22; // [rsp+70h] [rbp-48h]
  __int16 v23; // [rsp+78h] [rbp-40h]
  _BYTE v24[56]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  int v28; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+20h] BYREF

  v5 = a1;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a1);
  v28 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v28);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1665LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  *(_DWORD *)(v5 + 36) = v28 == 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, v5 + 16);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1677LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      1);
  if ( (a3 & 3) != 0 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
      (__int64 *)(v5 + 24),
      a2);
  else
    *(_BYTE *)(v5 + 40) = 0;
  v29 = 0LL;
  v8 = *(_QWORD *)a2;
  v15 = &v29;
  v16 = 0LL;
  LOBYTE(v17) = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v8 + 56))(a2, &v16);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1691LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      1);
  wil::details::out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>(&v15);
  if ( v29 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v14,
      v29);
    v10 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob((__int64)&v15, &v14);
    bond::InputBuffer::InputBuffer((bond::InputBuffer *)v24, v10);
    boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>((__int64)&v15);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v14);
    bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>((__int64)&v15, (__int64)v24);
    try
    {
      if ( !bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((bond::InputBuffer *)&v15) )
        bond::UnknownProtocolException(v11);
      boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(v20, &v15);
      v21 = v17;
      v22 = v18;
      v23 = v19;
      bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        v20,
        v5);
      *(_BYTE *)(v5 + 32) = 0;
      boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>((__int64)&v15);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v12);
      *(_BYTE *)(a1 + 33) = 1;
      v5 = a1;
    }
    boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>((__int64)v24);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v29);
  return v5;
}
