/*
 * XREFs of ??1ParseState@Regexp@re2@@QEAA@XZ @ 0x1801B8140
 * Callers:
 *     _re2::Regexp::Parse_::_1_::dtor$1 @ 0x1803654B0 (_re2--Regexp--Parse_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

void __fastcall re2::Regexp::ParseState::~ParseState(re2::Regexp::ParseState *this)
{
  re2::Regexp *v1; // rdi
  re2::Regexp *v2; // rsi
  char **v3; // rbx
  unsigned __int64 v4; // rdx
  const struct std::nothrow_t *v5; // rdx
  char *v6; // rcx
  char *v7; // r8
  char *v8; // rcx

  v1 = (re2::Regexp *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    do
    {
      v2 = (re2::Regexp *)*((_QWORD *)v1 + 2);
      *((_QWORD *)v1 + 2) = 0LL;
      if ( *(_BYTE *)v1 == 22 )
      {
        v3 = (char **)*((_QWORD *)v1 + 4);
        if ( v3 )
        {
          v4 = (unsigned __int64)v3[3];
          if ( v4 > 0xF )
          {
            v5 = (const struct std::nothrow_t *)(v4 + 1);
            v6 = *v3;
            if ( (unsigned __int64)v5 >= 0x1000 )
            {
              v5 = (const struct std::nothrow_t *)((char *)v5 + 39);
              v7 = (char *)*((_QWORD *)v6 - 1);
              v8 = (char *)(v6 - v7);
              if ( (unsigned __int64)(v8 - 8) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v8, v5);
                JUMPOUT(0x1801B81F3LL);
              }
              v6 = v7;
            }
            operator delete(v6, v5);
          }
          v3[2] = 0LL;
          v3[3] = (char *)15;
          *(_BYTE *)v3 = 0;
          operator delete(v3, (const struct std::nothrow_t *)0x20);
        }
      }
      re2::Regexp::Decref(v1);
      v1 = v2;
    }
    while ( v2 );
  }
}
