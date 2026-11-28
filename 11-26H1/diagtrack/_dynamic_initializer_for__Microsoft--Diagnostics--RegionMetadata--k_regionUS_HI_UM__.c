/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_HI_UM__ @ 0x180012A80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x18022A184 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@V-$initializer_list@N@1@AEBV-$allocator@N@1@@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_HI_UM__()
{
  _QWORD v1[2]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v2[4]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v3; // [rsp+70h] [rbp-18h] BYREF

  v2[0] = _mm_load_si128((const __m128i *)&_xmm_c066800000000000403d000000000000);
  v2[1] = _mm_load_si128((const __m128i *)&_xmm_c063000000000000403c000000000000);
  v1[0] = v2;
  v2[2] = _mm_load_si128((const __m128i *)&_xmm_c063400000000000c000000000000000);
  v2[3] = _mm_load_si128((const __m128i *)&_xmm_c066200000000000bff0000000000000);
  v1[1] = &v3;
  std::vector<double>::vector<double>(&Microsoft::Diagnostics::RegionMetadata::k_regionUS_HI_UM, v1);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_HI_UM__);
}
