/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AS__ @ 0x180012870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x18022A184 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@V-$initializer_list@N@1@AEBV-$allocator@N@1@@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AS__()
{
  _QWORD v1[2]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v2[4]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v3; // [rsp+70h] [rbp-18h] BYREF

  v2[0] = _mm_load_si128((const __m128i *)&_xmm_c065633333333333c02c666666666666);
  v2[1] = _mm_load_si128((const __m128i *)&_xmm_c0652ccccccccccdc02b333333333333);
  v1[0] = v2;
  v2[2] = _mm_load_si128((const __m128i *)&_xmm_c064f66666666666c02d333333333333);
  v2[3] = _mm_load_si128((const __m128i *)&_xmm_c065566666666666c02dcccccccccccd);
  v1[1] = &v3;
  std::vector<double>::vector<double>(&Microsoft::Diagnostics::RegionMetadata::k_regionUS_AS, v1);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AS__);
}
