/*
 * XREFs of nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____ @ 0x1801CD4E0
 * Callers:
 *     ?split@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1801CD298 (-split@-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180105240 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x18010527C (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x18025B364 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____(
        void **Src)
{
  __int128 *v2; // r9
  void *v3; // rcx
  __int64 v4; // rax
  int v5; // edi
  size_t Size; // rsi
  __int64 v7; // rax
  __int128 *v8; // r9
  void *v9; // rcx
  __int64 v10; // rax
  int v11; // edi
  size_t v12; // rsi
  __int64 v13; // rax
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  __int128 v16; // [rsp+40h] [rbp-40h]
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  size_t v18[2]; // [rsp+60h] [rbp-20h]

  v17 = 0LL;
  *(_OWORD *)v18 = 0LL;
  std::string::_Construct<1,char const *>(&v17, "/", 1uLL);
  v15 = 0LL;
  v16 = 0LL;
  std::string::_Construct<1,char const *>(&v15, "~1", 2uLL);
  v2 = &v15;
  if ( *((_QWORD *)&v16 + 1) > 0xFuLL )
    v2 = (__int128 *)v15;
  v3 = Src;
  if ( (unsigned __int64)Src[3] > 0xF )
    v3 = *Src;
  v4 = std::_Traits_find<std::char_traits<char>>((__int64)v3, (unsigned __int64)Src[2], 0LL, (__int64)v2, v16);
  v5 = v4;
  if ( v4 != -1 )
  {
    Size = v18[0];
    do
    {
      std::string::replace(Src, Size);
      Size = v18[0];
      v7 = std::string::find(Src, &v15, LODWORD(v18[0]) + v5);
      v5 = v7;
    }
    while ( v7 != -1 );
  }
  std::string::_Tidy_deallocate(&v15);
  std::string::_Tidy_deallocate(&v17);
  v17 = 0LL;
  *(_OWORD *)v18 = 0LL;
  std::string::_Construct<1,char const *>(&v17, "~", 1uLL);
  v15 = 0LL;
  v16 = 0LL;
  std::string::_Construct<1,char const *>(&v15, "~0", 2uLL);
  v8 = &v15;
  if ( *((_QWORD *)&v16 + 1) > 0xFuLL )
    v8 = (__int128 *)v15;
  v9 = Src;
  if ( (unsigned __int64)Src[3] > 0xF )
    v9 = *Src;
  v10 = std::_Traits_find<std::char_traits<char>>((__int64)v9, (unsigned __int64)Src[2], 0LL, (__int64)v8, v16);
  v11 = v10;
  if ( v10 != -1 )
  {
    v12 = v18[0];
    do
    {
      std::string::replace(Src, v12);
      v12 = v18[0];
      v13 = std::string::find(Src, &v15, LODWORD(v18[0]) + v11);
      v11 = v13;
    }
    while ( v13 != -1 );
  }
  std::string::_Tidy_deallocate(&v15);
  return std::string::_Tidy_deallocate(&v17);
}
