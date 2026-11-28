/*
 * XREFs of ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x1801B3FF0
 * Callers:
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x1801B9B50 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 */

void __fastcall re2::Regexp::AddRuneToString(re2::Regexp *this, int a2)
{
  int v4; // ecx
  char *v5; // rdi
  void *v6; // rax
  const struct std::nothrow_t *v7; // rdx
  int v8; // r9d
  __int64 v9; // r8
  int v10; // eax

  v4 = *((_DWORD *)this + 6);
  if ( v4 )
  {
    if ( v4 >= 8 && ((v4 - 1) & v4) == 0 )
    {
      v5 = (char *)*((_QWORD *)this + 4);
      v6 = operator new[](saturated_mul(2 * v4, 4uLL));
      v8 = 0;
      *((_QWORD *)this + 4) = v6;
      if ( *((int *)this + 6) > 0 )
      {
        v9 = 0LL;
        do
        {
          v10 = *(_DWORD *)&v5[v9];
          v9 += 4LL;
          v7 = (const struct std::nothrow_t *)*((_QWORD *)this + 4);
          ++v8;
          *(_DWORD *)((char *)v7 + v9 - 4) = v10;
        }
        while ( v8 < *((_DWORD *)this + 6) );
      }
      operator delete(v5, v7);
    }
  }
  else
  {
    *((_QWORD *)this + 4) = operator new[](0x20uLL);
  }
  *(_DWORD *)(*((_QWORD *)this + 4) + 4LL * (int)(*((_DWORD *)this + 6))++) = a2;
}
