/*
 * XREFs of ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x1802875C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x18028B094 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 */

__int64 __fastcall CWordMatch::PutWord(CWordMatch *this, signed int a2, const unsigned __int16 *a3)
{
  __int64 v3; // r13
  signed int v4; // r9d
  int v5; // r10d
  unsigned int v6; // ebp
  const unsigned __int16 *v9; // rdi
  const unsigned __int16 *v10; // r14
  __int64 v11; // rdx
  int v12; // ebx
  unsigned __int64 i; // rcx
  int v14; // esi
  bool v15; // zf
  const unsigned __int16 *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // [rsp+20h] [rbp-38h]

  v3 = a2;
  v4 = 0;
  v5 = 0;
  v6 = a2;
  v9 = a3;
  v10 = a3;
  do
  {
    if ( *((_DWORD *)this + 136) )
      break;
    v11 = v9 - a3;
    if ( v11 >= v3 )
      break;
    v12 = v5;
    for ( i = 0LL; i < 3; ++i )
    {
      if ( *v9 == asc_1803AFD40[i] )
      {
        v14 = 0;
LABEL_9:
        v15 = v5 == 1;
        goto LABEL_10;
      }
      v12 = 1;
    }
    v14 = v12;
    if ( !v12 )
      goto LABEL_9;
    v17 = v9;
    if ( v5 )
      v17 = v10;
    v10 = v17;
    v18 = v6 + 1;
    v6 = v12;
    if ( v5 )
      v6 = v18;
    v15 = v11 == (_DWORD)v3 - 1;
LABEL_10:
    if ( v15 )
      v4 = CWordMatch::_PutWordMatch(this, v6, v10, v4, v19);
    ++v9;
    v5 = v14;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
