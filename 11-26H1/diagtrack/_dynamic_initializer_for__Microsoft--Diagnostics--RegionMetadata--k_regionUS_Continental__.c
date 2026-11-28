/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_Continental__ @ 0x180012910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x18022A184 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@V-$initializer_list@N@1@AEBV-$allocator@N@1@@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_Continental__()
{
  _QWORD v1[2]; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v2[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v3; // [rsp+B0h] [rbp+47h] BYREF

  v2[0] = _mm_load_si128((const __m128i *)&_xmm_c05fc000000000004048800000000000);
  v2[1] = _mm_load_si128((const __m128i *)&_xmm_c0578000000000004049000000000000);
  v2[2] = _mm_load_si128((const __m128i *)&_xmm_c0538000000000004046800000000000);
  v2[3] = _mm_load_si128((const __m128i *)&_xmm_c050c000000000004048800000000000);
  v2[4] = _mm_load_si128((const __m128i *)&_xmm_c050c000000000004046000000000000);
  v2[5] = _mm_load_si128((const __m128i *)&_xmm_c0544000000000004038000000000000);
  v1[0] = v2;
  v2[6] = _mm_load_si128((const __m128i *)&_xmm_c0584000000000004039000000000000);
  v2[7] = _mm_load_si128((const __m128i *)&_xmm_c05fc000000000004041800000000000);
  v1[1] = &v3;
  std::vector<double>::vector<double>(&Microsoft::Diagnostics::RegionMetadata::k_regionUS_Continental, v1);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_Continental__);
}
