/*
 * XREFs of ?GetIdsFromCategory@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAKPEAK@Z @ 0x18028DB70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1802A1AA4 (-GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetIdsFromCategory(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        unsigned int **a3,
        unsigned int *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int IdsForCategory; // ebx
  __int64 v9; // rdx
  unsigned int *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h]
  _BYTE v16[32]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v6 = 0LL;
  if ( !a4 || !a3 || !a2 )
  {
    IdsForCategory = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return IdsForCategory;
  }
  v14 = 0LL;
  v15 = 0LL;
  v7 = *((_QWORD *)this + 115);
  std::wstring::wstring((__int64)v16, (__int64)a2);
  IdsForCategory = Microsoft::Diagnostics::UifApiManager::GetIdsForCategory(v7, v16, &v14);
  std::wstring::_Tidy_deallocate((__int64)v16);
  if ( (IdsForCategory & 0x80000000) != 0 )
  {
    v9 = 5609LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)IdsForCategory);
    std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v14);
    return IdsForCategory;
  }
  v10 = (unsigned int *)operator new[](
                          (*((_QWORD *)&v14 + 1) - v14) & 0xFFFFFFFFFFFFFFFCuLL,
                          (const struct std::nothrow_t *)&std::nothrow);
  *a3 = v10;
  if ( !v10 )
  {
    IdsForCategory = -2147024882;
    v9 = 5612LL;
    goto LABEL_8;
  }
  v11 = *((_QWORD *)&v14 + 1);
  v12 = v14;
  if ( (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 2 )
  {
    do
    {
      (*a3)[v6] = *(_DWORD *)(v12 + 4 * v6);
      ++v6;
      v11 = *((_QWORD *)&v14 + 1);
      v12 = v14;
    }
    while ( v6 < (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 2 );
  }
  *a4 = (v11 - v12) >> 2;
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v14);
  return 0LL;
}
