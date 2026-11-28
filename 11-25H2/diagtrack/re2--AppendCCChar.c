/*
 * XREFs of re2::AppendCCChar @ 0x1801C1FE0
 * Callers:
 *     re2::AppendCCRange @ 0x1801C22C0 (re2--AppendCCRange.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800E936C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     strchr_0 @ 0x18019DACD (strchr_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F6D0 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1801A29D0 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AppendCCChar(char *Src, int a2)
{
  char v2; // di
  char *v3; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // rax
  const void **v7; // rax
  const void *v8; // rdx
  const struct std::nothrow_t *v9; // rdx
  void *v10; // rcx
  const void **v11; // rax
  const void *v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  const char *v15; // r9
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  void *Srca[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-20h]

  v2 = a2;
  v3 = Src;
  if ( (unsigned int)(a2 - 32) <= 0x5E )
  {
    if ( strchr_0("[]^-\\", a2) )
    {
      v4 = *((_QWORD *)v3 + 2);
      v5 = *((_QWORD *)v3 + 3);
      if ( v5 == v4 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v3,
          1uLL,
          0LL,
          "\\",
          1uLL);
      }
      else
      {
        *((_QWORD *)v3 + 2) = v4 + 1;
        v6 = v3;
        if ( v5 > 0xF )
          v6 = *(char **)v3;
        *(_WORD *)&v6[v4] = 92;
      }
    }
    std::string::append(v3, 1uLL, v2);
    return;
  }
  switch ( a2 )
  {
    case 9:
      v20 = *((_QWORD *)Src + 2);
      v21 = *((_QWORD *)v3 + 3);
      if ( v21 - v20 >= 2 )
      {
        *((_QWORD *)v3 + 2) = v20 + 2;
        if ( v21 > 0xF )
          v3 = *(char **)v3;
        strcpy(&v3[v20], "\\t");
        return;
      }
      v15 = "\\t";
LABEL_47:
      std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        v3,
        2uLL,
        0LL,
        v15,
        2uLL);
      return;
    case 10:
      v18 = *((_QWORD *)Src + 2);
      v19 = *((_QWORD *)v3 + 3);
      if ( v19 - v18 >= 2 )
      {
        *((_QWORD *)v3 + 2) = v18 + 2;
        if ( v19 > 0xF )
          v3 = *(char **)v3;
        strcpy(&v3[v18], "\\n");
        return;
      }
      v15 = "\\n";
      goto LABEL_47;
    case 12:
      v16 = *((_QWORD *)Src + 2);
      v17 = *((_QWORD *)v3 + 3);
      if ( v17 - v16 >= 2 )
      {
        *((_QWORD *)v3 + 2) = v16 + 2;
        if ( v17 > 0xF )
          v3 = *(char **)v3;
        strcpy(&v3[v16], "\\f");
        return;
      }
      v15 = "\\f";
      goto LABEL_47;
    case 13:
      v13 = *((_QWORD *)Src + 2);
      v14 = *((_QWORD *)v3 + 3);
      if ( v14 - v13 >= 2 )
      {
        *((_QWORD *)v3 + 2) = v13 + 2;
        if ( v14 > 0xF )
          v3 = *(char **)v3;
        strcpy(&v3[v13], "\\r");
        return;
      }
      v15 = "\\r";
      goto LABEL_47;
  }
  if ( a2 >= 256 )
  {
    v11 = (const void **)re2::StringPrintf(Srca, "\\x{%x}", a2);
    v12 = v11;
    if ( (unsigned __int64)v11[3] > 0xF )
      v12 = *v11;
    std::string::append(v3, v12, (size_t)v11[2]);
    if ( v23 > 0xF )
    {
      v9 = (const struct std::nothrow_t *)(v23 + 1);
      v10 = Srca[0];
      if ( v23 + 1 >= 0x1000 )
      {
        v9 = (const struct std::nothrow_t *)(v23 + 40);
        v10 = (void *)*((_QWORD *)Srca[0] - 1);
        if ( (unsigned __int64)((char *)Srca[0] - (char *)v10 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v10, v9);
          __debugbreak();
        }
      }
      goto LABEL_26;
    }
  }
  else
  {
    v7 = (const void **)re2::StringPrintf(Srca, "\\x%02x", a2);
    v8 = v7;
    if ( (unsigned __int64)v7[3] > 0xF )
      v8 = *v7;
    std::string::append(v3, v8, (size_t)v7[2]);
    if ( v23 > 0xF )
    {
      v9 = (const struct std::nothrow_t *)(v23 + 1);
      v10 = Srca[0];
      if ( v23 + 1 >= 0x1000 )
      {
        v9 = (const struct std::nothrow_t *)(v23 + 40);
        v10 = (void *)*((_QWORD *)Srca[0] - 1);
        if ( (unsigned __int64)((char *)Srca[0] - (char *)v10 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v10, v9);
          __debugbreak();
        }
      }
LABEL_26:
      operator delete(v10, v9);
    }
  }
}
