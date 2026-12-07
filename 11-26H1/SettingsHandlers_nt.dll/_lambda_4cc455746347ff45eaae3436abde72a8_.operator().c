/*
 * XREFs of _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 * Callers:
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_4cc455746347ff45eaae3436abde72a8_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-38h] BYREF

  std::wstring::wstring(v9);
  std::wstring::wstring(v8);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a2, (__int64)v9);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a3, (__int64)v8);
  LOBYTE(v5) = std::wstring::compare((__int64)v9, (__int64)v8);
  v6 = v5 >> 31;
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate(a2);
  std::wstring::_Tidy_deallocate(a3);
  return v6;
}
