/*
 * XREFs of ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x180265D74
 * Callers:
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802654A0 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ @ 0x180146CE0 (--1-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x180146D0C (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x180149CA4 (-WriteVersion@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x18014B2C4 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18025D638 (--$Apply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo_ea_18025D638.c)
 */

_QWORD *__fastcall wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // r8
  _QWORD *v6; // [rsp+28h] [rbp-D8h] BYREF
  char v7; // [rsp+30h] [rbp-D0h]
  _BYTE v8[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h]
  __int64 v10; // [rsp+50h] [rbp-B0h]
  int v11; // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+5Ch] [rbp-A4h]
  int v13; // [rsp+60h] [rbp-A0h]
  int v14; // [rsp+64h] [rbp-9Ch]
  int v15; // [rsp+68h] [rbp-98h]
  __int128 v16; // [rsp+70h] [rbp-90h]
  __int128 v17; // [rsp+80h] [rbp-80h]
  _QWORD v18[2]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v19; // [rsp+A0h] [rbp-60h]
  int v20; // [rsp+A8h] [rbp-58h]
  int v21; // [rsp+ACh] [rbp-54h]
  char v22; // [rsp+B0h] [rbp-50h] BYREF
  char *v23; // [rsp+1B0h] [rbp+B0h]
  int v24; // [rsp+1B8h] [rbp+B8h]
  int v25; // [rsp+1BCh] [rbp+BCh]
  char v26; // [rsp+1C0h] [rbp+C0h] BYREF
  char *v27; // [rsp+2C0h] [rbp+1C0h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 32;
  v15 = -1;
  v16 = 0LL;
  v17 = 0LL;
  v18[0] = v8;
  v18[1] = 0LL;
  v19 = 1;
  v20 = 0;
  v21 = 64;
  v23 = &v22;
  v24 = 0;
  v25 = 64;
  v27 = &v26;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion((__int64)v18);
  v6 = v18;
  v7 = 0;
  bond::Apply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
    (__int64)&v6,
    a2,
    v4);
  wil::cloud_store::output_buffer_to_buffer(a1, (__int64)v8);
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::~CompactBinaryWriter<bond::CompactBinaryCounter::type>((__int64)v18);
  bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>((__int64)v8);
  return a1;
}
