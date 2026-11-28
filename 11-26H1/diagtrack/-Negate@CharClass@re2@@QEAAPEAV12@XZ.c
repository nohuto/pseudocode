/*
 * XREFs of ?Negate@CharClass@re2@@QEAAPEAV12@XZ @ 0x180219110
 * Callers:
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x180225E90 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 */

struct re2::CharClass *__fastcall re2::CharClass::Negate(re2::CharClass *this)
{
  _QWORD *v2; // r11
  int v3; // r10d
  int v4; // r9d
  _DWORD *v5; // rcx
  __int64 v6; // rbx
  int v7; // r9d
  __int64 v8; // rdx
  struct re2::CharClass *result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h]

  v2 = operator new[](8LL * *((int *)this + 4) + 32);
  v3 = 0;
  v4 = 0;
  v2[1] = v2 + 3;
  *(_BYTE *)v2 = 0;
  *((_DWORD *)v2 + 1) = 0;
  *((_DWORD *)v2 + 4) = 0;
  *(_BYTE *)v2 = *(_BYTE *)this;
  *((_DWORD *)v2 + 1) = 1114112 - *((_DWORD *)this + 1);
  v5 = (_DWORD *)*((_QWORD *)this + 1);
  if ( v5 == &v5[2 * *((int *)this + 4)] )
    goto LABEL_7;
  v6 = 0LL;
  do
  {
    if ( *v5 != v4 )
    {
      HIDWORD(v10) = *v5 - 1;
      ++v3;
      LODWORD(v10) = v4;
      *(_QWORD *)(v6 + v2[1]) = v10;
      v6 += 8LL;
    }
    v7 = v5[1];
    v5 += 2;
    v4 = v7 + 1;
  }
  while ( v5 != (_DWORD *)(*((_QWORD *)this + 1) + 8LL * *((int *)this + 4)) );
  if ( v4 <= 1114111 )
  {
LABEL_7:
    v8 = v3++;
    *(_QWORD *)(v2[1] + 8 * v8) = (unsigned int)v4 | 0x10FFFF00000000LL;
  }
  result = (struct re2::CharClass *)v2;
  *((_DWORD *)v2 + 4) = v3;
  return result;
}
