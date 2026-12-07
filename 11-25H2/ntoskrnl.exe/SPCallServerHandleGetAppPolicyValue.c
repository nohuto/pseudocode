/*
 * XREFs of SPCallServerHandleGetAppPolicyValue
 * Callers:
 *     sub_140977F60
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall SPCallServerHandleGetAppPolicyValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // r8
  void *v7; // r13
  unsigned int *v8; // rax
  unsigned int i; // edx
  __int64 v10; // r9
  unsigned int *v11; // rcx
  signed int v12; // ebx
  __int64 *v14; // r12
  __int64 v15; // r12
  unsigned int j; // ecx
  unsigned __int64 v17; // r9
  unsigned int *v18; // rdx
  _WORD *v19; // rcx
  unsigned __int64 v20; // rax
  const void *v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned int v23; // ebx
  PVOID Pool2; // rax
  void *v25; // rdi
  unsigned int *v26; // rdx
  unsigned int *v27; // rax
  unsigned int k; // r8d
  __int64 v29; // rsi
  unsigned int *v30; // rcx
  unsigned int *v31; // rbx
  unsigned int *v32; // rax
  unsigned int m; // r8d
  __int64 v34; // r10
  unsigned int *v35; // rcx
  unsigned int *v36; // rax
  unsigned int v37; // r11d
  unsigned int *v38; // rax
  unsigned int n; // r9d
  __int64 v40; // r8
  unsigned int *v41; // rcx
  unsigned int ii; // r10d
  __int64 v43; // rax
  unsigned int *v44; // rcx
  unsigned int *v45; // r15
  __int64 v46; // r15
  PVOID v47; // rax
  int v48; // edx
  int v49; // r13d
  unsigned int v50; // ecx
  unsigned int v51; // edx
  unsigned int v52; // eax
  int v53; // r8d
  PVOID v54; // rax
  _DWORD *v55; // rdx
  int v56; // r13d
  unsigned int jj; // ecx
  unsigned int v58; // eax
  unsigned __int64 v59; // rdx
  unsigned int kk; // ecx
  unsigned int v61; // eax
  void *v62; // r10
  _DWORD *v63; // rdx
  unsigned int mm; // ecx
  unsigned int v65; // eax
  _DWORD *v66; // rdx
  int v67; // r8d
  unsigned int nn; // ecx
  unsigned int v69; // eax
  _DWORD *v70; // rdx
  int v71; // r8d
  unsigned int v72; // eax
  void *v73; // rcx
  unsigned int v74; // edx
  unsigned int v75; // eax
  unsigned int v76; // eax
  unsigned int v77; // r15d
  unsigned int v78; // eax
  unsigned int v79; // eax
  unsigned int v80; // eax
  unsigned int i1; // ecx
  unsigned int v82; // eax
  _DWORD *v83; // rdx
  int v84; // r8d
  unsigned int v85; // eax
  unsigned int i2; // ecx
  unsigned int v87; // eax
  int v88; // [rsp+60h] [rbp-20h] BYREF
  int v89; // [rsp+64h] [rbp-1Ch] BYREF
  int v90; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v91; // [rsp+6Ch] [rbp-14h]
  void *Src; // [rsp+70h] [rbp-10h]
  unsigned int v94; // [rsp+D0h] [rbp+50h]

  v4 = *(unsigned int **)(a1 + 8);
  Src = 0LL;
  v88 = 0;
  v89 = 0;
  v7 = 0LL;
  v90 = 0;
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = v4;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = v8 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v11 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v11 + v10);
    if ( (unsigned int *)((char *)v11 + v10) < v11 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v11 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = 0LL;
  if ( (_DWORD)v10 )
  {
    v14 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v15 = *v14;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v17 = *v4;
    v18 = v4 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v18 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v18 + v17);
    if ( (unsigned int *)((char *)v18 + v17) < v18 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v18 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v17 )
  {
    return (unsigned int)-1073741762;
  }
  v19 = v4 + 1;
  if ( (v17 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  v20 = v17 >> 1;
  if ( *((_WORD *)v18 + (v17 >> 1) - 1) || v4 == (unsigned int *)-4LL )
  {
    return (unsigned int)-1073741762;
  }
  v21 = v4 + 1;
  if ( !v20 )
  {
    goto LABEL_175;
  }
  do
  {
    if ( !*v19 )
    {
      break;
    }
    ++v19;
    --v20;
  }
  while ( v20 );
  if ( v20 )
  {
    v22 = (v17 >> 1) - v20;
  }
  else
  {
LABEL_175:
    v22 = 0LL;
  }
  if ( !v20 || 2 * v22 + 2 != v17 || 2 * (unsigned int)((2 * v22) >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  v23 = 2 * ((2 * v22) >> 1) + 2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v23, ' SLS');
  v25 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v21, v23);
  v26 = *(unsigned int **)(a1 + 8);
  if ( !v26 || *(_DWORD *)a1 <= 5u )
  {
    goto LABEL_165;
  }
  v27 = *(unsigned int **)(a1 + 8);
  for ( k = 0; ; ++k )
  {
    v29 = *v27;
    v30 = v27 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v30 < v27 )
    {
      goto LABEL_39;
    }
    v27 = (unsigned int *)((char *)v30 + v29);
    if ( (unsigned int *)((char *)v30 + v29) < v30 )
    {
      goto LABEL_39;
    }
  }
  if ( v30 < v27 )
  {
    goto LABEL_39;
  }
  v31 = 0LL;
  if ( (_DWORD)v29 )
  {
    v31 = v27 + 1;
  }
  if ( *(_DWORD *)a1 <= 6u )
  {
    goto LABEL_165;
  }
  v32 = *(unsigned int **)(a1 + 8);
  for ( m = 0; ; ++m )
  {
    v34 = *v32;
    v35 = v32 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v35 < v32 )
    {
      goto LABEL_39;
    }
    v32 = (unsigned int *)((char *)v35 + v34);
    if ( (unsigned int *)((char *)v35 + v34) < v35 )
    {
      goto LABEL_39;
    }
  }
  if ( v35 < v32 )
  {
    goto LABEL_39;
  }
  v36 = 0LL;
  if ( (_DWORD)v34 )
  {
    v36 = v35;
  }
  if ( (_DWORD)v34 != 4 )
  {
    v12 = -1073741789;
    goto LABEL_40;
  }
  v37 = *v36;
  v94 = *v36;
  if ( *(_DWORD *)a1 <= 7u )
  {
LABEL_165:
    v12 = -1073741811;
    goto LABEL_40;
  }
  v38 = *(unsigned int **)(a1 + 8);
  for ( n = 0; ; ++n )
  {
    v40 = *v38;
    v41 = v38 + 1;
    v91 = *v38;
    if ( n >= 7 )
    {
      break;
    }
    if ( v41 < v38 )
    {
      goto LABEL_39;
    }
    v38 = (unsigned int *)((char *)v41 + v40);
    v94 = v37;
    if ( (unsigned int *)((char *)v41 + v40) < v41 )
    {
      goto LABEL_39;
    }
  }
  if ( v41 >= v38 )
  {
    if ( (_DWORD)v40 )
    {
      v7 = v38 + 1;
    }
    if ( *(_DWORD *)a1 <= 8u )
    {
      goto LABEL_168;
    }
    for ( ii = 0; ; ++ii )
    {
      v43 = *v26;
      v44 = v26 + 1;
      if ( ii >= 8 )
      {
        break;
      }
      if ( v44 < v26 )
      {
        goto LABEL_72;
      }
      v26 = (unsigned int *)((char *)v44 + v43);
      v94 = v37;
      v91 = v40;
      if ( (unsigned int *)((char *)v44 + v43) < v44 )
      {
        goto LABEL_72;
      }
    }
    if ( v44 < v26 )
    {
      goto LABEL_72;
    }
    v45 = 0LL;
    if ( (_DWORD)v43 )
    {
      v45 = v26 + 1;
    }
    if ( (_DWORD)v43 != 4 )
    {
      goto LABEL_167;
    }
    v46 = *v45;
    if ( (_DWORD)v46 )
    {
      v47 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v46, ' SLS');
      Src = v47;
      if ( !v47 )
      {
        v12 = -1073741801;
        v7 = 0LL;
        goto LABEL_40;
      }
      memset_0(v47, 0, (unsigned int)v46);
      LODWORD(v40) = v91;
      v48 = 0;
      v37 = v94;
    }
    else
    {
      v48 = 1;
    }
    if ( qword_140FD9398 )
    {
      v73 = 0LL;
      if ( !v48 )
      {
        v73 = Src;
      }
      v49 = guard_dispatch_icall_no_overrides(
              (__int64)v25,
              v31,
              (unsigned int)v29,
              v37,
              v7,
              v40,
              v73,
              v46,
              &v88,
              &v89,
              &v90);
    }
    else
    {
      v49 = -1073741637;
    }
    if ( (unsigned int)v46 >= 0xFFFFFFFC
      || (unsigned int)(v46 + 24) < 0x14
      || (int)v46 + 32 < (unsigned int)(v46 + 24)
      || (int)v46 + 40 < (unsigned int)(v46 + 32)
      || (v50 = v46 + 48, (int)v46 + 48 < (unsigned int)(v46 + 40))
      || v50 >= 0xFFFFFFF8
      || (v51 = (v46 + 63) & 0xFFFFFFF8, v51 < (int)v46 + 56)
      || v51 + 8 < v51 )
    {
LABEL_72:
      v12 = -1073741675;
      goto LABEL_73;
    }
    v52 = v51 + 12;
    v53 = *(_DWORD *)(a2 + 16);
    if ( v51 + 12 < 4 || (v74 = v51 + 16, v52 + 4 < v52) || (v75 = v53 + v74, v53 + v74 < v74) || v75 + 4 < v75 )
    {
      v12 = -1073741675;
    }
    else
    {
      v12 = *(_DWORD *)(a2 + 32) + v75 + 4 < v75 + 4 ? 0xC0000095 : 0;
    }
    if ( v12 < 0 )
    {
      goto LABEL_73;
    }
    if ( !a4 )
    {
LABEL_168:
      v12 = -1073741811;
      goto LABEL_73;
    }
    v12 = 0;
    *(_DWORD *)(a4 + 4) = v50;
    if ( (_DWORD)v46 == -48 )
    {
      v12 = -1073741762;
    }
    else
    {
      v54 = ExAllocatePool2(POOL_FLAG_PAGED, v50, ' SLS');
      if ( v54 )
      {
        *(_QWORD *)(a4 + 8) = v54;
        *(_DWORD *)a4 = 0;
      }
      else
      {
        v12 = -1073741801;
      }
    }
    if ( v12 < 0 )
    {
      goto LABEL_73;
    }
    v55 = *(_DWORD **)(a4 + 8);
    v56 = v49 | 0x10000000;
    if ( v55 )
    {
      for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
      {
        v58 = *v55 + 4;
        if ( v58 < 4 || (_DWORD *)((char *)v55 + v58) < v55 )
        {
          goto LABEL_105;
        }
        v55 = (_DWORD *)((char *)v55 + v58);
      }
      if ( v55 + 1 < v55 )
      {
        goto LABEL_105;
      }
      if ( (unsigned __int64)(v55 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        goto LABEL_167;
      }
      *v55 = 4;
      v55[1] = v56;
    }
    else
    {
      v76 = *(_DWORD *)(a4 + 4);
      if ( v76 + 8 < v76 )
      {
        goto LABEL_157;
      }
      *(_DWORD *)(a4 + 4) = v76 + 8;
    }
    ++*(_DWORD *)a4;
    v59 = *(_QWORD *)(a4 + 8);
    if ( v59 )
    {
      for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
      {
        v61 = *(_DWORD *)v59 + 4;
        if ( v61 < 4 || v59 + v61 < v59 )
        {
          goto LABEL_105;
        }
        v59 += v61;
      }
      if ( v59 + 4 < v59 )
      {
        goto LABEL_105;
      }
      if ( v59 + 12 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        goto LABEL_167;
      }
      *(_DWORD *)v59 = 8;
      *(_QWORD *)(v59 + 4) = v15;
    }
    else
    {
      v79 = *(_DWORD *)(a4 + 4);
      if ( v79 + 12 < v79 )
      {
        goto LABEL_157;
      }
      *(_DWORD *)(a4 + 4) = v79 + 12;
    }
    ++*(_DWORD *)a4;
    v62 = Src;
    if ( Src )
    {
      if ( (_DWORD)v46 )
      {
LABEL_123:
        v63 = *(_DWORD **)(a4 + 8);
        if ( v63 )
        {
          for ( mm = 0; mm < *(_DWORD *)a4; ++mm )
          {
            v65 = *v63 + 4;
            if ( v65 < 4 || (_DWORD *)((char *)v63 + v65) < v63 )
            {
              goto LABEL_127;
            }
            v63 = (_DWORD *)((char *)v63 + v65);
          }
          if ( v63 + 1 >= v63 )
          {
            if ( (unsigned __int64)v63 + v46 + 4 <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
            {
              *v63 = v46;
              if ( v62 )
              {
                memmove(v63 + 1, v62, (unsigned int)v46);
              }
              goto LABEL_133;
            }
            v12 = -1073741789;
LABEL_128:
            v7 = v62;
            goto LABEL_40;
          }
        }
        else
        {
          v77 = v46 + 4;
          if ( v77 >= 4 )
          {
            v78 = *(_DWORD *)(a4 + 4);
            if ( v78 + v77 >= v78 )
            {
              *(_DWORD *)(a4 + 4) = v78 + v77;
LABEL_133:
              ++*(_DWORD *)a4;
              v66 = *(_DWORD **)(a4 + 8);
              v67 = v88;
              if ( v66 )
              {
                for ( nn = 0; nn < *(_DWORD *)a4; ++nn )
                {
                  v69 = *v66 + 4;
                  if ( v69 < 4 || (_DWORD *)((char *)v66 + v69) < v66 )
                  {
                    goto LABEL_105;
                  }
                  v66 = (_DWORD *)((char *)v66 + v69);
                }
                if ( v66 + 1 < v66 )
                {
                  goto LABEL_105;
                }
                if ( (unsigned __int64)(v66 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
                {
                  goto LABEL_167;
                }
                *v66 = 4;
                v66[1] = v67;
              }
              else
              {
                v80 = *(_DWORD *)(a4 + 4);
                if ( v80 + 8 < v80 )
                {
                  goto LABEL_157;
                }
                *(_DWORD *)(a4 + 4) = v80 + 8;
              }
              ++*(_DWORD *)a4;
              v70 = *(_DWORD **)(a4 + 8);
              v71 = v89;
              if ( v70 )
              {
                for ( i1 = 0; i1 < *(_DWORD *)a4; ++i1 )
                {
                  v82 = *v70 + 4;
                  if ( v82 < 4 || (_DWORD *)((char *)v70 + v82) < v70 )
                  {
                    goto LABEL_105;
                  }
                  v70 = (_DWORD *)((char *)v70 + v82);
                }
                if ( v70 + 1 < v70 )
                {
                  goto LABEL_105;
                }
                if ( (unsigned __int64)(v70 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
                {
                  goto LABEL_167;
                }
                *v70 = 4;
                v70[1] = v71;
LABEL_188:
                ++*(_DWORD *)a4;
                v83 = *(_DWORD **)(a4 + 8);
                v84 = v90;
                if ( !v83 )
                {
                  v85 = *(_DWORD *)(a4 + 4);
                  if ( v85 + 8 >= v85 )
                  {
                    ++*(_DWORD *)a4;
                    v12 = 0;
                    *(_DWORD *)(a4 + 4) = v85 + 8;
                    goto LABEL_73;
                  }
                  goto LABEL_157;
                }
                for ( i2 = 0; i2 < *(_DWORD *)a4; ++i2 )
                {
                  v87 = *v83 + 4;
                  if ( v87 < 4 || (_DWORD *)((char *)v83 + v87) < v83 )
                  {
                    goto LABEL_105;
                  }
                  v83 = (_DWORD *)((char *)v83 + v87);
                }
                if ( v83 + 1 < v83 )
                {
                  goto LABEL_105;
                }
                v12 = 0;
                if ( (unsigned __int64)(v83 + 2) <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
                {
                  *v83 = 4;
                  v83[1] = v84;
                  ++*(_DWORD *)a4;
                  goto LABEL_73;
                }
LABEL_167:
                v12 = -1073741789;
                goto LABEL_73;
              }
              v72 = *(_DWORD *)(a4 + 4);
              if ( v72 + 8 >= v72 )
              {
                *(_DWORD *)(a4 + 4) = v72 + 8;
                goto LABEL_188;
              }
LABEL_157:
              *(_DWORD *)(a4 + 4) = -1;
LABEL_105:
              v12 = -1073741675;
LABEL_73:
              v7 = Src;
              goto LABEL_40;
            }
            *(_DWORD *)(a4 + 4) = -1;
          }
        }
LABEL_127:
        v12 = -1073741675;
        goto LABEL_128;
      }
    }
    else if ( !(_DWORD)v46 )
    {
      goto LABEL_123;
    }
    v12 = -1073741811;
    goto LABEL_128;
  }
LABEL_39:
  v12 = -1073741675;
LABEL_40:
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v12;
}
