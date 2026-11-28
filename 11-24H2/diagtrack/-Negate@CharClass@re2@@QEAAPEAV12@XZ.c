/*
 * XREFs of ?Negate@CharClass@re2@@QEAAPEAV12@XZ @ 0x1801B5380
 * Callers:
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2590 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 */

struct re2::CharClass *__fastcall re2::CharClass::Negate(re2::CharClass *this)
{
  struct re2::CharClass *v2; // rax
  int v3; // r9d
  struct re2::CharClass *v4; // r10
  int v5; // eax
  _DWORD *v6; // r8
  __int64 v7; // r11
  int v8; // eax
  __int64 v9; // rdx
  struct re2::CharClass *result; // rax
  __int64 v11; // [rsp+30h] [rbp+8h]

  v2 = (struct re2::CharClass *)operator new[](8LL * *((int *)this + 4) + 32);
  v3 = 0;
  v4 = v2;
  *(_BYTE *)v2 = 0;
  *((_QWORD *)v2 + 1) = (char *)v2 + 24;
  *((_DWORD *)v2 + 1) = 0;
  *((_DWORD *)v2 + 4) = 0;
  *(_BYTE *)v2 = *(_BYTE *)this;
  *((_DWORD *)v2 + 1) = 1114112 - *((_DWORD *)this + 1);
  v5 = 0;
  v6 = (_DWORD *)*((_QWORD *)this + 1);
  if ( v6 == &v6[2 * *((int *)this + 4)] )
    goto LABEL_7;
  v7 = 0LL;
  do
  {
    if ( *v6 != v5 )
    {
      LODWORD(v11) = v5;
      ++v3;
      HIDWORD(v11) = *v6 - 1;
      *(_QWORD *)(v7 + *((_QWORD *)v4 + 1)) = v11;
      v7 += 8LL;
    }
    v8 = v6[1];
    v6 += 2;
    v5 = v8 + 1;
  }
  while ( v6 != (_DWORD *)(*((_QWORD *)this + 1) + 8LL * *((int *)this + 4)) );
  if ( v5 <= 1114111 )
  {
LABEL_7:
    v9 = v3++;
    *(_QWORD *)(*((_QWORD *)v4 + 1) + 8 * v9) = (unsigned int)v5 | 0x10FFFF00000000LL;
  }
  result = v4;
  *((_DWORD *)v4 + 4) = v3;
  return result;
}
