/*
 * XREFs of ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x180227270
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x180217990 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x180218C80 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x180226B10 (-CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z.c)
 *     re2::ChildArgsChanged @ 0x180226C80 (re2--ChildArgsChanged.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x180226F80 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
struct re2::Regexp *__fastcall re2::CoalesceWalker::PostVisit(
        re2::CoalesceWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3,
        struct re2::Regexp *a4,
        struct re2::Regexp **a5)
{
  re2::Regexp **v6; // rdi
  int v7; // eax
  void *v8; // rax
  int v9; // ebx
  __int64 v10; // rbp
  char *v11; // rcx
  signed __int64 v12; // rdi
  int v14; // ebx
  int v15; // ebp
  struct re2::Regexp **v16; // rcx
  struct re2::Regexp **v17; // r14
  __int64 v18; // r8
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
  unsigned __int64 v34; // r14
  char *v35; // rcx
  signed __int64 v36; // rdi

  v6 = a5;
  LOWORD(v7) = *((_WORD *)a2 + 3);
  if ( (_WORD)v7 )
  {
    if ( *(_BYTE *)a2 == 5 )
    {
      v14 = 0;
      v15 = 0;
      v16 = a5;
      do
      {
        ++v15;
        v17 = v16 + 1;
        if ( v15 < (unsigned __int16)v7 && re2::CoalesceWalker::CanCoalesce(*v16, *v17) )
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
              if ( *(_BYTE *)*v6 == 2 )
                re2::Regexp::Decref(*v6);
              else
                *v31++ = *v6;
              ++v14;
              ++v6;
            }
            while ( v14 < *((unsigned __int16 *)a2 + 3) );
          }
          return (struct re2::Regexp *)v29;
        }
        v16 = v17;
        v7 = *((unsigned __int16 *)a2 + 3);
      }
      while ( v15 < v7 );
      v18 = *((unsigned __int16 *)a2 + 3);
      if ( !(_WORD)v18 )
        return re2::Regexp::Incref(a2);
      v19 = 0LL;
      while ( 1 )
      {
        v20 = (char *)a2 + 8;
        if ( (unsigned int)v18 > 1 )
          v20 = (char *)*((_QWORD *)a2 + 1);
        if ( a5[v19] != *(struct re2::Regexp **)&v20[8 * v19] )
          break;
        if ( ++v19 >= v18 )
        {
          do
          {
            re2::Regexp::Decref(*v6);
            ++v14;
            ++v6;
          }
          while ( v14 < *((unsigned __int16 *)a2 + 3) );
          return re2::Regexp::Incref(a2);
        }
      }
      v33 = operator new(0x28uLL);
      if ( v33 )
        v10 = re2::Regexp::Regexp((__int64)v33, *(_BYTE *)a2, *((_WORD *)a2 + 1));
      else
        v10 = 0LL;
      v34 = *((unsigned __int16 *)a2 + 3);
      if ( (unsigned int)v34 <= 1 )
      {
        v35 = (char *)(v10 + 8);
      }
      else
      {
        v35 = (char *)operator new[](saturated_mul(v34, 8uLL));
        *(_QWORD *)(v10 + 8) = v35;
      }
      *(_WORD *)(v10 + 6) = v34;
      if ( *((_WORD *)a2 + 3) )
      {
        v36 = (char *)a5 - v35;
        do
        {
          *(_QWORD *)v35 = *(_QWORD *)&v35[v36];
          ++v14;
          v35 += 8;
        }
        while ( v14 < *((unsigned __int16 *)a2 + 3) );
        return (struct re2::Regexp *)v10;
      }
      return (struct re2::Regexp *)v10;
    }
    if ( re2::ChildArgsChanged((__int64)a2, a5) )
    {
      v8 = operator new(0x28uLL);
      v9 = 0;
      if ( v8 )
        v10 = re2::Regexp::Regexp((__int64)v8, *(_BYTE *)a2, *((_WORD *)a2 + 1));
      else
        v10 = 0LL;
      re2::Regexp::AllocSub((re2::Regexp *)v10, *((unsigned __int16 *)a2 + 3));
      v11 = (char *)(v10 + 8);
      if ( *(_WORD *)(v10 + 6) > 1u )
        v11 = *(char **)v11;
      if ( *((_WORD *)a2 + 3) )
      {
        v12 = (char *)a5 - v11;
        do
        {
          *(_QWORD *)v11 = *(_QWORD *)&v11[v12];
          ++v9;
          v11 += 8;
        }
        while ( v9 < *((unsigned __int16 *)a2 + 3) );
      }
      if ( *(_BYTE *)a2 == 10 )
      {
        *(_DWORD *)(v10 + 28) = *((_DWORD *)a2 + 7);
        *(_DWORD *)(v10 + 24) = *((_DWORD *)a2 + 6);
        return (struct re2::Regexp *)v10;
      }
      if ( *(_BYTE *)a2 == 11 )
        *(_DWORD *)(v10 + 24) = *((_DWORD *)a2 + 6);
      return (struct re2::Regexp *)v10;
    }
  }
  return re2::Regexp::Incref(a2);
}
