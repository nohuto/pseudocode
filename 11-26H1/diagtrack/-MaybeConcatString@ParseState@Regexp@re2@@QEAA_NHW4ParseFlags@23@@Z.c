/*
 * XREFs of ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x18021D9E0
 * Callers:
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x18021CEB0 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180220680 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x1802178D0 (-AddRuneToString@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

char __fastcall re2::Regexp::ParseState::MaybeConcatString(__int64 a1, const struct std::nothrow_t *a2, __int16 a3)
{
  __int64 v3; // rbx
  int v5; // r14d
  char *v7; // rdi
  char v8; // cl
  int v9; // edx
  int v10; // eax
  int v11; // ebp
  __int64 v12; // rsi
  void *v13; // rcx
  char result; // al

  v3 = *(_QWORD *)(a1 + 32);
  v5 = (int)a2;
  if ( v3 )
  {
    v7 = *(char **)(v3 + 16);
    if ( v7 )
    {
      if ( *(_BYTE *)v3 == 3 || *(_BYTE *)v3 == 4 )
      {
        v8 = *v7;
        if ( (*v7 == 3 || v8 == 4) && ((*(_BYTE *)(v3 + 2) ^ (unsigned __int8)v7[2]) & 1) == 0 )
        {
          if ( v8 == 3 )
          {
            v9 = *((_DWORD *)v7 + 6);
            *((_DWORD *)v7 + 6) = 0;
            *v7 = 4;
            *((_QWORD *)v7 + 4) = 0LL;
            re2::Regexp::AddRuneToString((re2::Regexp *)v7, v9);
          }
          v10 = *(_DWORD *)(v3 + 24);
          if ( *(_BYTE *)v3 == 3 )
          {
            re2::Regexp::AddRuneToString((re2::Regexp *)v7, v10);
          }
          else
          {
            v11 = 0;
            if ( v10 > 0 )
            {
              v12 = 0LL;
              do
              {
                re2::Regexp::AddRuneToString((re2::Regexp *)v7, *(_DWORD *)(v12 + *(_QWORD *)(v3 + 32)));
                ++v11;
                v12 += 4LL;
              }
              while ( v11 < *(_DWORD *)(v3 + 24) );
            }
            v13 = *(void **)(v3 + 32);
            *(_DWORD *)(v3 + 24) = 0;
            operator delete(v13, a2);
            *(_QWORD *)(v3 + 32) = 0LL;
          }
          if ( v5 >= 0 )
          {
            *(_BYTE *)v3 = 3;
            result = 1;
            *(_DWORD *)(v3 + 24) = v5;
            *(_WORD *)(v3 + 2) = a3;
            return result;
          }
          *(_QWORD *)(a1 + 32) = v7;
          re2::Regexp::Decref((re2::Regexp *)v3);
        }
      }
    }
  }
  return 0;
}
