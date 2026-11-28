/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AK__ @ 0x1800127B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x18022A184 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@V-$initializer_list@N@1@AEBV-$allocator@N@1@@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AK__()
{
  _QWORD v1[2]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v2[7]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v3; // [rsp+A0h] [rbp+47h] BYREF

  v2[0] = _mm_load_si128((const __m128i *)&_xmm_c06019999999999a404a99999999999a);
  v2[2] = _mm_load_si128((const __m128i *)&_xmm_c063d66666666666405219999999999a);
  v2[1] = _mm_load_si128((const __m128i *)&_xmm_c061b000000000004052266666666666);
  v2[4] = _mm_load_si128((const __m128i *)&_xmm_c065a9999999999a404fa66666666666);
  v2[3] = _mm_load_si128((const __m128i *)&_xmm_c06500000000000040512ccccccccccd);
  v1[0] = v2;
  v2[6] = _mm_load_si128((const __m128i *)&_xmm_c06649999999999a4048800000000000);
  v2[5] = _mm_load_si128((const __m128i *)&_xmm_c066800000000000404a333333333333);
  v1[1] = &v3;
  std::vector<double>::vector<double>(&Microsoft::Diagnostics::RegionMetadata::k_regionUS_AK, v1);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AK__);
}
