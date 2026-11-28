/*
 * XREFs of ??$marshal@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@@Z @ 0x1801EA90C
 * Callers:
 *     ??$call_save@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801EA43C (--$call_save@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AVclou.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@AEBV?$allocator@D@std@@@Z @ 0x1800EA300 (--0-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@AEBV-$allocator@D@std@@@Z.c)
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ @ 0x1800EABE8 (--1-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1800EAC14 (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1800EE45C (-WriteVersion@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800EFBF8 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 *     ??$Serialize@UBuiltInProtocols@bond@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@2@@bond@@YAXAEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@0@@Z @ 0x1801E9CAC (--$Serialize@UBuiltInProtocols@bond@@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings.c)
 */

_QWORD *__fastcall wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v6[10]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v7[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v8; // [rsp+90h] [rbp-70h]
  int v9; // [rsp+98h] [rbp-68h]
  int v10; // [rsp+9Ch] [rbp-64h]
  char v11; // [rsp+A0h] [rbp-60h] BYREF
  char *v12; // [rsp+1A0h] [rbp+A0h]
  int v13; // [rsp+1A8h] [rbp+A8h]
  int v14; // [rsp+1ACh] [rbp+ACh]
  char v15; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v16; // [rsp+2B0h] [rbp+1B0h]

  bond::OutputMemoryStream<std::allocator<char>>::OutputMemoryStream<std::allocator<char>>((__int64)v6);
  v7[0] = v6;
  v7[1] = v4;
  v8 = v4 + 1;
  v9 = v4;
  v10 = v4 + 64;
  v12 = &v11;
  v13 = v4;
  v14 = v4 + 64;
  v16 = &v15;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion((__int64)v7);
  bond::Serialize<bond::BuiltInProtocols,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>(
    a2,
    (__int64)v7);
  wil::cloud_store::output_buffer_to_buffer(a1, (__int64)v6);
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::~CompactBinaryWriter<bond::CompactBinaryCounter::type>((__int64)v7);
  bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>(v6);
  return a1;
}
