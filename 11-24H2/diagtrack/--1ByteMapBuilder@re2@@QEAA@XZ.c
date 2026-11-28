/*
 * XREFs of ??1ByteMapBuilder@re2@@QEAA@XZ @ 0x1801A4630
 * Callers:
 *     _re2::Prog::ComputeByteMap_::_1_::dtor$0 @ 0x1803645C0 (_re2--Prog--ComputeByteMap_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::ByteMapBuilder::~ByteMapBuilder(re2::ByteMapBuilder *this)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // r8

  v2 = (char *)*((_QWORD *)this + 136);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)((*((_QWORD *)this + 138) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
        goto LABEL_12;
      v2 = v4;
    }
    operator delete(v2, v3);
    *((_QWORD *)this + 136) = 0LL;
    *((_QWORD *)this + 137) = 0LL;
    *((_QWORD *)this + 138) = 0LL;
  }
  v6 = (char *)*((_QWORD *)this + 133);
  if ( !v6 )
    return;
  v3 = (const struct std::nothrow_t *)((*((_QWORD *)this + 135) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (unsigned __int64)v3 >= 0x1000 )
  {
    v7 = (char *)*((_QWORD *)v6 - 1);
    v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
    v5 = (char *)(v6 - v7);
    if ( (unsigned __int64)(v5 - 8) <= 0x1F )
    {
      v6 = v7;
      goto LABEL_10;
    }
LABEL_12:
    _o__invalid_parameter_noinfo_noreturn(v5, v3);
    JUMPOUT(0x1801A46FALL);
  }
LABEL_10:
  operator delete(v6, v3);
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
}
