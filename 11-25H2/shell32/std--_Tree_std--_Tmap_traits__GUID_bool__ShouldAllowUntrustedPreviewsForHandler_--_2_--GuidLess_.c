/*
 * XREFs of std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Find_lower_bound__GUID_ @ 0x18020A750
 * Callers:
 *     std::map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool_____::_Try_emplace__GUID_const_&_ @ 0x18043E2F8 (std--map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--_2_--GuidLess_std--allocator_std--.c)
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18043EAFC (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1805FD9C8 (memcmp_0.c)
 */

__int64 **__fastcall std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Find_lower_bound__GUID_(
        __int64 a1,
        __int64 **a2,
        const void *a3)
{
  __int64 *v5; // rcx
  __int64 *v6; // rbx

  v5 = *(__int64 **)(qword_1807660C0 + 8);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v5;
  *((_DWORD *)a2 + 3) = 0;
  v6 = *a2;
  a2[2] = (__int64 *)qword_1807660C0;
  while ( !*((_BYTE *)v6 + 25) )
  {
    *a2 = v6;
    if ( memcmp_0((char *)v6 + 28, a3, 0x10uLL) >= 0 )
    {
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      *((_DWORD *)a2 + 2) = 0;
      v6 = (__int64 *)v6[2];
    }
  }
  return a2;
}
