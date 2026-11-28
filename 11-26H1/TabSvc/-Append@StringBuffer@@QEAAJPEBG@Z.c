/*
 * XREFs of ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000EE50
 * Callers:
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000F490 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18000F670 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180015238 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015BF4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18001608C (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800369CC (memcpy_0.c)
 */

__int64 __fastcall StringBuffer::Append(StringBuffer *this, const unsigned __int16 *a2)
{
  __int64 v4; // rax
  int v6; // ecx
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // eax
  void *v11; // rax
  void *v12; // rbp

  if ( !a2 )
    return 0LL;
  v4 = -1LL;
  while ( a2[++v4] != 0 )
    ;
  v6 = *((_DWORD *)this + 2);
  v7 = v4 + 1;
  if ( (int)v4 + 1 > (unsigned int)(0x7FFFFFFF - v6) )
    return 2147942414LL;
  v8 = *((_DWORD *)this + 3);
  if ( v8 > 0x3FFFFFFF )
    return 2147942414LL;
  v9 = v6 + v7;
  if ( v6 + v7 > v8 )
  {
    v10 = 2 * v8;
    if ( v9 <= v10 )
      v9 = v10;
    *((_DWORD *)this + 3) = v9;
    v11 = operator new(saturated_mul(v9, 2uLL));
    v12 = v11;
    if ( *(_QWORD *)this )
      memcpy_0(v11, *(const void **)this, 2LL * *((unsigned int *)this + 2));
    operator delete(*(void **)this);
    *(_QWORD *)this = v12;
  }
  memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a2, 2LL * v7);
  *((_DWORD *)this + 2) += v7 - 1;
  return 0LL;
}
