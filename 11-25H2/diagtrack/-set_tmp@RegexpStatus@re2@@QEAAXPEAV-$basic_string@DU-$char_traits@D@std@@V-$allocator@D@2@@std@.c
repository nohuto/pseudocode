/*
 * XREFs of ?set_tmp@RegexpStatus@re2@@QEAAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BD940
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9BF0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::RegexpStatus::set_tmp(__int64 a1, __int64 a2)
{
  char **v2; // rbx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  const struct std::nothrow_t *v7; // rdx
  char *v8; // r8
  char *v9; // rcx

  v2 = *(char ***)(a1 + 24);
  if ( v2 )
  {
    v5 = (unsigned __int64)v2[3];
    if ( v5 > 0xF )
    {
      v6 = *v2;
      v7 = (const struct std::nothrow_t *)(v5 + 1);
      if ( (unsigned __int64)v7 >= 0x1000 )
      {
        v8 = (char *)*((_QWORD *)v6 - 1);
        v7 = (const struct std::nothrow_t *)((char *)v7 + 39);
        v9 = (char *)(v6 - v8);
        if ( (unsigned __int64)(v9 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v9, v7);
          JUMPOUT(0x1801BD9CELL);
        }
        v6 = v8;
      }
      operator delete(v6, v7);
    }
    v2[2] = 0LL;
    v2[3] = (char *)15;
    *(_BYTE *)v2 = 0;
    operator delete(v2, (const struct std::nothrow_t *)0x20);
  }
  *(_QWORD *)(a1 + 24) = a2;
}
