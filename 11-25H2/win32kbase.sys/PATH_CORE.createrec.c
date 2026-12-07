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

bool __fastcall PATH_CORE::createrec(
        __int64 this,
        const struct EXFORMOBJR *a2,
        struct PATHDATAL *a3,
        const struct _POINTFIX *a4)
{
  struct PATHALLOC *v4; // r14
  __int64 v6; // r8
  const struct EXFORMOBJR *v8; // r10
  PATH_CORE *v9; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // r9
  unsigned int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  bool result; // al
  __int64 v18; // rsi
  __int64 v19; // rbp
  int v20; // r9d
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  struct _POINTFIX *v24; // rdx
  ERECTFX *v25; // rcx
  struct _POINTFIX *v26; // rdx
  __int64 v27; // r8
  _QWORD *v28; // rax

  v4 = *(struct PATHALLOC **)this;
  v6 = 0LL;
  v8 = a2;
  v9 = (PATH_CORE *)this;
  if ( *(_QWORD *)this )
  {
    this = *((_QWORD *)v4 + 1) + 24LL;
    v10 = (unsigned __int64)v4 + *((unsigned int *)v4 + 4);
    if ( v10 > this )
    {
      v6 = (__int64)(v10 - this) >> 3;
    }
  }
  v11 = *((unsigned int *)a3 + 8);
  v12 = *((_DWORD *)v9 + 12) & 1;
  if ( (v11 & 0x10) != 0 && (_DWORD)v6 )
  {
    this = ((unsigned int)v6 - v12) % 3;
    v6 = 3 * (((unsigned int)v6 - v12) / 3) + v12;
  }
  v13 = v12 + *((_DWORD *)a3 + 9);
  if ( (unsigned int)v6 < (unsigned int)v13 && (unsigned int)v6 < 8 )
  {
    v4 = newpathalloc(this, v13, v6, v11);
    if ( !v4 )
    {
      EngSetLastError(8u);
LABEL_11:
      PATH_CORE::reinit((char **)v9, v14, v15, v16);
      return 0;
    }
    v8 = a2;
    *(_QWORD *)v4 = *(_QWORD *)v9;
    *(_QWORD *)v9 = v4;
    LODWORD(v11) = *((_DWORD *)a3 + 8);
    LODWORD(v6) = (unsigned int)((_DWORD)v4 + *((_DWORD *)v4 + 4) - *((_DWORD *)v4 + 2) - 24) >> 3;
    if ( (v11 & 0x10) != 0 )
    {
      LODWORD(v6) = v6 - (((unsigned int)((_DWORD)v4 + *((_DWORD *)v4 + 4) - *((_DWORD *)v4 + 2) - 24) >> 3) - v12) % 3;
    }
  }
  v18 = *((_QWORD *)v4 + 1);
  v19 = v12 + *((_DWORD *)a3 + 9);
  if ( (unsigned int)v6 <= (unsigned int)v19 )
  {
    v19 = (unsigned int)v6;
  }
  v20 = v11 | 2;
  *(_QWORD *)v18 = 0LL;
  *(_DWORD *)(v18 + 16) = v20;
  *(_DWORD *)(v18 + 20) = v19;
  *(_QWORD *)(v18 + 8) = *((_QWORD *)v9 + 2);
  if ( v12 )
  {
    v19 = (unsigned int)(v19 - 1);
    *(_QWORD *)(v18 + 24) = *((_QWORD *)v9 + 5);
    *(_DWORD *)(v18 + 16) = v20 | *((_DWORD *)v9 + 12) & 5;
    *((_DWORD *)v9 + 12) &= 0xFFFFFFFA;
  }
  else
  {
    v21 = *((_QWORD *)v9 + 2);
    if ( v21 )
    {
      *(_DWORD *)(v21 + 16) &= ~2u;
    }
  }
  if ( a4 )
  {
    vOffsetPoints(v18 + 8 * (v12 + 3LL), (__int64)a3, v19, a4->x, a4->y);
  }
  else if ( v8 )
  {
    EXFORMOBJR::bXformRound((__int64)v8, a3, (unsigned int *)(v18 + 8 * (v12 + 3LL)), (unsigned int)v19);
  }
  else
  {
    umptr_r<_POINTL>::read<_POINTFIX>((__int64)a3, (void *)(v18 + 8 * (v12 + 3LL)), (unsigned int)v19);
  }
  v16 = 0LL;
  if ( *((_BYTE *)a3 + 25) || *((_BYTE *)a3 + 24) )
  {
    goto LABEL_11;
  }
  *((_DWORD *)a3 + 9) -= v19;
  v22 = *((_QWORD *)a3 + 2);
  if ( v22 > 0x7FFFFFFFFFFFFFFFLL || (v23 = v22 + v19, v22 + v19 > 0x7FFFFFFFFFFFFFFFLL) || v23 > *((_QWORD *)a3 + 1) )
  {
    *((_BYTE *)a3 + 24) = 1;
  }
  else
  {
    *((_QWORD *)a3 + 2) = v23;
  }
  *((_DWORD *)a3 + 8) &= 0xFFFFFFFA;
  v24 = (struct _POINTFIX *)(v18 + 24);
  v25 = (PATH_CORE *)((char *)v9 + 24);
  if ( !*((_QWORD *)v9 + 2) )
  {
    *(_DWORD *)v25 = v24->x;
    *((_DWORD *)v9 + 8) = v24->x;
    *((_DWORD *)v9 + 7) = *(_DWORD *)(v18 + 28);
    *((_DWORD *)v9 + 9) = *(_DWORD *)(v18 + 28);
  }
  if ( v12 + (_DWORD)v19 )
  {
    do
    {
      ERECTFX::vInclude(v25, v24);
      v24 = v26 + 1;
    }
    while ( v27 != 1 );
  }
  v28 = (_QWORD *)*((_QWORD *)v9 + 2);
  if ( v28 )
  {
    *v28 = v18;
  }
  else
  {
    *((_QWORD *)v9 + 1) = v18;
  }
  *((_QWORD *)v9 + 2) = v18;
  result = 1;
  *((_QWORD *)v4 + 1) = v18 + 8 * (*(unsigned int *)(v18 + 20) + 3LL);
  return result;
}
