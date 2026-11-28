/*
 * XREFs of ?StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z @ 0x1801B6320
 * Callers:
 *     ?Plus@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x1801B5AE0 (-Plus@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?Quest@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x1801B5B40 (-Quest@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?Star@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x1801B6300 (-Star@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

unsigned __int16 *__fastcall re2::Regexp::StarPlusOrQuest(int a1, unsigned __int16 *a2, int a3)
{
  int v3; // r9d
  unsigned __int16 v4; // si
  char v6; // bl
  unsigned __int16 *result; // rax
  char *v8; // rax
  char *v9; // rbx
  re2::Regexp **v10; // rcx

  v3 = *(unsigned __int8 *)a2;
  v4 = a3;
  v6 = a1;
  if ( a1 == v3 && a3 == a2[1] )
    return a2;
  if ( (unsigned __int8)(v3 - 7) <= 2u && a3 == a2[1] )
  {
    if ( (_BYTE)v3 == 7 )
      return a2;
    v8 = (char *)operator new(0x28uLL);
    v9 = v8;
    if ( v8 )
    {
      *(_WORD *)v8 = 7;
      *((_WORD *)v8 + 1) = v4;
      *((_DWORD *)v8 + 1) = 1;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 1) = 0LL;
      *(_OWORD *)(v8 + 24) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    *((_WORD *)v9 + 3) = 1;
    v10 = (re2::Regexp **)(a2 + 4);
    if ( a2[3] > 1u )
      v10 = (re2::Regexp **)*v10;
    *((_QWORD *)v9 + 1) = re2::Regexp::Incref(*v10);
    re2::Regexp::Decref((re2::Regexp *)a2);
    return (unsigned __int16 *)v9;
  }
  else
  {
    result = (unsigned __int16 *)operator new(0x28uLL);
    if ( result )
    {
      *(_BYTE *)result = v6;
      *((_BYTE *)result + 1) = 0;
      result[1] = v4;
      *((_DWORD *)result + 1) = 1;
      *((_QWORD *)result + 2) = 0LL;
      *((_QWORD *)result + 1) = 0LL;
      *(_OWORD *)(result + 12) = 0LL;
    }
    else
    {
      result = 0LL;
    }
    result[3] = 1;
    *((_QWORD *)result + 1) = a2;
  }
  return result;
}
