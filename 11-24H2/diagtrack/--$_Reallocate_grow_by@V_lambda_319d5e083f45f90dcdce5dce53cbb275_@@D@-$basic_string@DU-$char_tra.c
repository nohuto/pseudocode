/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@Z @ 0x1802F2894
 * Callers:
 *     ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x1801A2500 (-Rewrite@RE2@re2@@QEBA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBVStr.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800EEAC8 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F40AC (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

const void **__fastcall std::string::_Reallocate_grow_by<_lambda_319d5e083f45f90dcdce5dce53cbb275_,char>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        char a4)
{
  size_t v4; // r14
  unsigned __int64 v7; // r13
  size_t v8; // rdi
  unsigned __int64 v9; // rbx
  _BYTE *v10; // rax
  _BYTE *v11; // r15
  char *v12; // rbx

  v4 = (size_t)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v4 < a2 )
    std::_Xlen_string();
  v7 = (unsigned __int64)Src[3];
  v8 = v4 + a2;
  v9 = std::string::_Calculate_growth((__int64)Src, v4 + a2);
  v10 = std::allocator<char>::allocate((__int64)Src, v9 + 1);
  Src[2] = (const void *)v8;
  v11 = v10;
  Src[3] = (const void *)v9;
  if ( v7 <= 0xF )
  {
    memcpy_0(v10, Src, v4);
    v11[v4] = a4;
    v11[v4 + 1] = 0;
  }
  else
  {
    v12 = (char *)*Src;
    memcpy_0(v10, *Src, v4);
    v11[v4] = a4;
    v11[v4 + 1] = 0;
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(v7 + 1));
  }
  *Src = v11;
  return Src;
}
