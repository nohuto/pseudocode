/*
 * XREFs of ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C41A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B3730 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x1801B40B0 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x1801C3920 (-CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z.c)
 *     re2::ChildArgsChanged @ 0x1801C3A90 (re2--ChildArgsChanged.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1801C3E00 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
struct re2::Regexp *__fastcall re2::CoalesceWalker::PostVisit(
        re2::CoalesceWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3,
        struct re2::Regexp *a4,
        struct re2::Regexp **a5)
{
  unsigned __int16 v6; // r8
  void *v7; // rax
  int v8; // ebx
  __int64 v9; // rsi
  char *v10; // rcx
  signed __int64 v11; // r14
  int v13; // ebx
  int v14; // ebp
  re2::Regexp **v15; // rsi
  struct re2::Regexp **v16; // rcx
  struct re2::Regexp **v17; // r14
  unsigned __int16 v18; // r8
  __int64 v19; // rcx
  char *v20; // rax
  int v21; // eax
  int v22; // ebp
  struct re2::Regexp **v23; // r14
  int v24; // r15d
  int v25; // ebp
  __int64 v26; // rdx
  int v27; // ecx
  void *v28; // rax
  __int64 v29; // r13
  int v30; // r15d
  re2::Regexp **v31; // r14
  size_t v32; // rax
  void *v33; // rax
  __int64 v34; // rbp
  unsigned __int64 v35; // r15
  char *v36; // r14
  char *v37; // rax
  signed __int64 v38; // rsi

  v6 = *((_WORD *)a2 + 3);
  if ( !v6 )
    return re2::Regexp::Incref(a2);
  if ( *(_BYTE *)a2 != 5 )
  {
    if ( re2::ChildArgsChanged((__int64)a2, a5) )
    {
      v7 = operator new(0x28uLL);
      v8 = 0;
      if ( v7 )
        v9 = re2::Regexp::Regexp((__int64)v7, *(_BYTE *)a2, *((_WORD *)a2 + 1));
      else
        v9 = 0LL;
      re2::Regexp::AllocSub((re2::Regexp *)v9, *((unsigned __int16 *)a2 + 3));
      v10 = (char *)(v9 + 8);
      if ( *(_WORD *)(v9 + 6) > 1u )
        v10 = *(char **)v10;
      if ( *((_WORD *)a2 + 3) )
      {
        v11 = (char *)a5 - v10;
        do
        {
          *(_QWORD *)v10 = *(_QWORD *)&v10[v11];
          ++v8;
          v10 += 8;
        }
        while ( v8 < *((unsigned __int16 *)a2 + 3) );
      }
      if ( *(_BYTE *)a2 == 10 )
      {
        *(_DWORD *)(v9 + 28) = *((_DWORD *)a2 + 7);
        *(_DWORD *)(v9 + 24) = *((_DWORD *)a2 + 6);
        return (struct re2::Regexp *)v9;
      }
      else
      {
        if ( *(_BYTE *)a2 == 11 )
          *(_DWORD *)(v9 + 24) = *((_DWORD *)a2 + 6);
        return (struct re2::Regexp *)v9;
      }
    }
    return re2::Regexp::Incref(a2);
  }
  v13 = 0;
  v14 = 0;
  v15 = a5;
  v16 = a5;
  do
  {
    ++v14;
    v17 = v16 + 1;
    if ( v14 < v6 && re2::CoalesceWalker::CanCoalesce(*v16, *v17) )
    {
      LOWORD(v21) = *((_WORD *)a2 + 3);
      v22 = 0;
      if ( (_WORD)v21 )
      {
        v23 = a5;
        do
        {
          v24 = v22 + 1;
          if ( v22 + 1 < (unsigned __int16)v21 && re2::CoalesceWalker::CanCoalesce(*v23, v23[1]) )
            re2::CoalesceWalker::DoCoalesce(&a5[v22], &a5[v24]);
          ++v22;
          ++v23;
          v21 = *((unsigned __int16 *)a2 + 3);
        }
        while ( v24 < v21 );
      }
      v25 = 0;
      if ( (_WORD)v21 )
      {
        v26 = 0LL;
        do
        {
          v27 = v25 + 1;
          if ( *(_BYTE *)a5[v26] != 2 )
            v27 = v25;
          v25 = v27;
          ++v26;
        }
        while ( v26 < (unsigned __int16)v21 );
      }
      v28 = operator new(0x28uLL);
      if ( v28 )
        v29 = re2::Regexp::Regexp((__int64)v28, *(_BYTE *)a2, *((_WORD *)a2 + 1));
      else
        v29 = 0LL;
      v30 = *((unsigned __int16 *)a2 + 3) - v25;
      v31 = (re2::Regexp **)(v29 + 8);
      if ( v30 > 1 )
      {
        v32 = 8LL * v30;
        if ( !is_mul_ok(v30, 8uLL) )
          v32 = -1LL;
        *v31 = (re2::Regexp *)operator new[](v32);
      }
      *(_WORD *)(v29 + 6) = v30;
      if ( (unsigned __int16)v30 > 1u )
        v31 = (re2::Regexp **)*v31;
      if ( *((_WORD *)a2 + 3) )
      {
        do
        {
          if ( *(_BYTE *)*v15 == 2 )
            re2::Regexp::Decref(*v15);
          else
            *v31++ = *v15;
          ++v13;
          ++v15;
        }
        while ( v13 < *((unsigned __int16 *)a2 + 3) );
      }
      return (struct re2::Regexp *)v29;
    }
    v16 = v17;
    v6 = *((_WORD *)a2 + 3);
  }
  while ( v14 < v6 );
  v18 = *((_WORD *)a2 + 3);
  if ( !v18 )
    return re2::Regexp::Incref(a2);
  v19 = 0LL;
  while ( 1 )
  {
    v20 = (char *)a2 + 8;
    if ( v18 > 1u )
      v20 = (char *)*((_QWORD *)a2 + 1);
    if ( a5[v19] != *(struct re2::Regexp **)&v20[8 * v19] )
      break;
    if ( ++v19 >= v18 )
    {
      do
      {
        re2::Regexp::Decref(*v15);
        ++v13;
        ++v15;
      }
      while ( v13 < *((unsigned __int16 *)a2 + 3) );
      return re2::Regexp::Incref(a2);
    }
  }
  v33 = operator new(0x28uLL);
  if ( v33 )
    v34 = re2::Regexp::Regexp((__int64)v33, *(_BYTE *)a2, *((_WORD *)a2 + 1));
  else
    v34 = 0LL;
  v35 = *((unsigned __int16 *)a2 + 3);
  v36 = (char *)(v34 + 8);
  if ( (unsigned int)v35 > 1 )
  {
    v37 = (char *)operator new[](saturated_mul(v35, 8uLL));
    *(_QWORD *)v36 = v37;
    v36 = v37;
  }
  *(_WORD *)(v34 + 6) = v35;
  if ( *((_WORD *)a2 + 3) )
  {
    v38 = (char *)a5 - v36;
    do
    {
      *(_QWORD *)v36 = *(_QWORD *)&v36[v38];
      ++v13;
      v36 += 8;
    }
    while ( v13 < *((unsigned __int16 *)a2 + 3) );
  }
  return (struct re2::Regexp *)v34;
}
