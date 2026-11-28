/*
 * XREFs of re2::AppendCCChar @ 0x180225BD0
 * Callers:
 *     re2::AppendLiteral @ 0x180225DC0 (re2--AppendLiteral.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x180225E90 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18014C970 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     strchr_0 @ 0x180201C66 (strchr_0.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x180206760 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AppendCCChar(_QWORD *Src, int a2)
{
  char v2; // bl
  const void **v4; // rax
  const void *v5; // rdx
  const struct std::nothrow_t *v6; // rdx
  void *v7; // rcx
  const void **v8; // rax
  const void *v9; // rdx
  const char *v10; // rdx
  void *Srca[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-20h]

  v2 = a2;
  if ( (unsigned int)(a2 - 32) <= 0x5E )
  {
    if ( strchr_0("[]^-\\", a2) )
      std::string::append(Src, "\\", 1uLL);
    std::string::append(Src, 1uLL, v2);
    return;
  }
  switch ( a2 )
  {
    case 9:
      v10 = "\\t";
      goto LABEL_27;
    case 10:
      v10 = "\\n";
      goto LABEL_27;
    case 12:
      v10 = "\\f";
      goto LABEL_27;
    case 13:
      v10 = "\\r";
LABEL_27:
      std::string::append(Src, v10, 2uLL);
      return;
  }
  if ( a2 >= 256 )
  {
    v8 = (const void **)re2::StringPrintf(Srca, "\\x{%x}", a2);
    v9 = v8;
    if ( (unsigned __int64)v8[3] > 0xF )
      v9 = *v8;
    std::string::append(Src, v9, (size_t)v8[2]);
    if ( v12 > 0xF )
    {
      v6 = (const struct std::nothrow_t *)(v12 + 1);
      v7 = Srca[0];
      if ( v12 + 1 >= 0x1000 )
      {
        v6 = (const struct std::nothrow_t *)(v12 + 40);
        v7 = (void *)*((_QWORD *)Srca[0] - 1);
        if ( (unsigned __int64)((char *)Srca[0] - (char *)v7 - 8) > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      goto LABEL_16;
    }
  }
  else
  {
    v4 = (const void **)re2::StringPrintf(Srca, "\\x%02x", a2);
    v5 = v4;
    if ( (unsigned __int64)v4[3] > 0xF )
      v5 = *v4;
    std::string::append(Src, v5, (size_t)v4[2]);
    if ( v12 > 0xF )
    {
      v6 = (const struct std::nothrow_t *)(v12 + 1);
      v7 = Srca[0];
      if ( v12 + 1 >= 0x1000 )
      {
        v6 = (const struct std::nothrow_t *)(v12 + 40);
        v7 = (void *)*((_QWORD *)Srca[0] - 1);
        if ( (unsigned __int64)((char *)Srca[0] - (char *)v7 - 8) > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
LABEL_16:
      operator delete(v7, v6);
    }
  }
}
