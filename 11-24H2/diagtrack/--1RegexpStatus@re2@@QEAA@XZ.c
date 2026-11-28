/*
 * XREFs of ??1RegexpStatus@re2@@QEAA@XZ @ 0x1801A00B0
 * Callers:
 *     _re2::RE2::Init_::_1_::dtor$1 @ 0x180364350 (_re2--RE2--Init_--_1_--dtor$1.c)
 *     _re2::Regexp::Parse_::_1_::dtor$0 @ 0x180365490 (_re2--Regexp--Parse_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::RegexpStatus::~RegexpStatus(re2::RegexpStatus *this)
{
  char **v1; // rbx
  unsigned __int64 v2; // rdx
  char *v3; // rcx
  const struct std::nothrow_t *v4; // rdx
  char *v5; // r8
  char *v6; // rcx

  v1 = (char **)*((_QWORD *)this + 3);
  if ( v1 )
  {
    v2 = (unsigned __int64)v1[3];
    if ( v2 > 0xF )
    {
      v3 = *v1;
      v4 = (const struct std::nothrow_t *)(v2 + 1);
      if ( (unsigned __int64)v4 >= 0x1000 )
      {
        v5 = (char *)*((_QWORD *)v3 - 1);
        v4 = (const struct std::nothrow_t *)((char *)v4 + 39);
        v6 = (char *)(v3 - v5);
        if ( (unsigned __int64)(v6 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v6, v4);
          JUMPOUT(0x1801A0126LL);
        }
        v3 = v5;
      }
      operator delete(v3, v4);
    }
    v1[2] = 0LL;
    v1[3] = (char *)15;
    *(_BYTE *)v1 = 0;
    operator delete(v1, (const struct std::nothrow_t *)0x20);
  }
}
