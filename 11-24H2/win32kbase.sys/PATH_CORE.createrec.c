/*
 * XREFs of ?createrec@PATH_CORE@@AEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 * Callers:
 *     ?addpoints@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@@Z
 *     ?bAppend@PATH_CORE@@QEAA_NAEBV1@PEBU_POINTFIX@@@Z
 * Callees:
 *     ??$read@U_POINTFIX@@@?$umptr_r@U_POINTL@@@@QEBA_NPEAU_POINTFIX@@_K_J@Z
 *     ?bXformRound@EXFORMOBJR@@QEBA_NAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 *     ?newpathalloc@@YAPEAVPATHALLOC@@XZ
 *     ?reinit@PATH_CORE@@QEAAXXZ
 *     ?vInclude@ERECTFX@@QEAAXAEAU_POINTFIX@@@Z
 *     EngSetLastError
 *     vOffsetPoints
 */

bool __fastcall PATH_CORE::createrec(__int64 this, const struct EXFORMOBJR *a2, __int64 a3, const struct _POINTFIX *a4)
{
  struct PATHALLOC *v4; // r14
  struct PATHDATAL *v5; // rdi
  const struct EXFORMOBJR *v7; // r10
  PATH_CORE *v8; // rbx
  unsigned __int64 v9; // rax
  int v10; // r9d
  unsigned int v11; // r15d
  bool result; // al
  __int64 v13; // rsi
  __int64 v14; // rbp
  int v15; // r9d
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  struct _POINTFIX *v19; // rdx
  ERECTFX *v20; // rcx
  struct _POINTFIX *v21; // rdx
  __int64 v22; // r8
  _QWORD *v23; // rax

  v4 = *(struct PATHALLOC **)this;
  v5 = (struct PATHDATAL *)a3;
  LODWORD(a3) = 0;
  v7 = a2;
  v8 = (PATH_CORE *)this;
  if ( *(_QWORD *)this )
  {
    this = *((_QWORD *)v4 + 1) + 24LL;
    v9 = (unsigned __int64)v4 + *((unsigned int *)v4 + 4);
    if ( v9 > this )
    {
      a3 = (__int64)(v9 - this) >> 3;
    }
  }
  v10 = *((_DWORD *)v5 + 8);
  v11 = *((_DWORD *)v8 + 12) & 1;
  if ( (v10 & 0x10) != 0 && (_DWORD)a3 )
  {
    this = ((unsigned int)a3 - v11) % 3;
    LODWORD(a3) = 3 * (((unsigned int)a3 - v11) / 3) + v11;
  }
  if ( (unsigned int)a3 < v11 + *((_DWORD *)v5 + 9) && (unsigned int)a3 < 8 )
  {
    v4 = newpathalloc(this);
    if ( !v4 )
    {
      EngSetLastError(8u);
LABEL_11:
      PATH_CORE::reinit((char **)v8);
      return 0;
    }
    v7 = a2;
    *(_QWORD *)v4 = *(_QWORD *)v8;
    *(_QWORD *)v8 = v4;
    v10 = *((_DWORD *)v5 + 8);
    LODWORD(a3) = (unsigned int)((_DWORD)v4 + *((_DWORD *)v4 + 4) - *((_DWORD *)v4 + 2) - 24) >> 3;
    if ( (v10 & 0x10) != 0 )
    {
      LODWORD(a3) = a3 - (((unsigned int)((_DWORD)v4 + *((_DWORD *)v4 + 4) - *((_DWORD *)v4 + 2) - 24) >> 3) - v11) % 3;
    }
  }
  v13 = *((_QWORD *)v4 + 1);
  v14 = v11 + *((_DWORD *)v5 + 9);
  if ( (unsigned int)a3 <= (unsigned int)v14 )
  {
    v14 = (unsigned int)a3;
  }
  v15 = v10 | 2;
  *(_QWORD *)v13 = 0LL;
  *(_DWORD *)(v13 + 16) = v15;
  *(_DWORD *)(v13 + 20) = v14;
  *(_QWORD *)(v13 + 8) = *((_QWORD *)v8 + 2);
  if ( v11 )
  {
    v14 = (unsigned int)(v14 - 1);
    *(_QWORD *)(v13 + 24) = *((_QWORD *)v8 + 5);
    *(_DWORD *)(v13 + 16) = v15 | *((_DWORD *)v8 + 12) & 5;
    *((_DWORD *)v8 + 12) &= 0xFFFFFFFA;
  }
  else
  {
    v16 = *((_QWORD *)v8 + 2);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 16) &= ~2u;
    }
  }
  if ( a4 )
  {
    vOffsetPoints(v13 + 8 * (v11 + 3LL), (__int64)v5, v14, a4->x, a4->y);
  }
  else if ( v7 )
  {
    EXFORMOBJR::bXformRound((__int64)v7, v5, (unsigned int *)(v13 + 8 * (v11 + 3LL)), (unsigned int)v14);
  }
  else
  {
    umptr_r<_POINTL>::read<_POINTFIX>((__int64)v5, (void *)(v13 + 8 * (v11 + 3LL)), (unsigned int)v14);
  }
  if ( *((_BYTE *)v5 + 25) || *((_BYTE *)v5 + 24) )
  {
    goto LABEL_11;
  }
  *((_DWORD *)v5 + 9) -= v14;
  v17 = *((_QWORD *)v5 + 2);
  if ( v17 > 0x7FFFFFFFFFFFFFFFLL || (v18 = v17 + v14, v17 + v14 > 0x7FFFFFFFFFFFFFFFLL) || v18 > *((_QWORD *)v5 + 1) )
  {
    *((_BYTE *)v5 + 24) = 1;
  }
  else
  {
    *((_QWORD *)v5 + 2) = v18;
  }
  *((_DWORD *)v5 + 8) &= 0xFFFFFFFA;
  v19 = (struct _POINTFIX *)(v13 + 24);
  v20 = (PATH_CORE *)((char *)v8 + 24);
  if ( !*((_QWORD *)v8 + 2) )
  {
    *(_DWORD *)v20 = v19->x;
    *((_DWORD *)v8 + 8) = v19->x;
    *((_DWORD *)v8 + 7) = *(_DWORD *)(v13 + 28);
    *((_DWORD *)v8 + 9) = *(_DWORD *)(v13 + 28);
  }
  if ( v11 + (_DWORD)v14 )
  {
    do
    {
      ERECTFX::vInclude(v20, v19);
      v19 = v21 + 1;
    }
    while ( v22 != 1 );
  }
  v23 = (_QWORD *)*((_QWORD *)v8 + 2);
  if ( v23 )
  {
    *v23 = v13;
  }
  else
  {
    *((_QWORD *)v8 + 1) = v13;
  }
  *((_QWORD *)v8 + 2) = v13;
  result = 1;
  *((_QWORD *)v4 + 1) = v13 + 8 * (*(unsigned int *)(v13 + 20) + 3LL);
  return result;
}
