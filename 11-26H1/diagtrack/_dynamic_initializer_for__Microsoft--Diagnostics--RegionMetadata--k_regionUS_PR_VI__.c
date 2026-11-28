/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_PR_VI__ @ 0x180012B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x18022A184 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@V-$initializer_list@N@1@AEBV-$allocator@N@1@@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_PR_VI__()
{
  _QWORD v1[2]; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v2[5]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v3; // [rsp+80h] [rbp-18h] BYREF

  v2[0] = _mm_load_si128((const __m128i *)&_xmm_c0502666666666664032666666666666);
  v2[2] = _mm_load_si128((const __m128i *)&_xmm_c050d333333333334031666666666666);
  v2[1] = _mm_load_si128((const __m128i *)&_xmm_c050133333333333403199999999999a);
  v1[0] = v2;
  v2[4] = _mm_load_si128((const __m128i *)&_xmm_c0504000000000004032b33333333333);
  v2[3] = _mm_load_si128((const __m128i *)&_xmm_c050eccccccccccd4032800000000000);
  v1[1] = &v3;
  std::vector<double>::vector<double>(&Microsoft::Diagnostics::RegionMetadata::k_regionUS_PR_VI, v1);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_PR_VI__);
}
