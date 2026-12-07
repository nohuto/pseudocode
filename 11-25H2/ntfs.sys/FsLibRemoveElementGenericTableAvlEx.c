/*
 * XREFs of FsLibRemoveElementGenericTableAvlEx
 * Callers:
 *     NtfsRemovePrefix
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FsLibRemoveElementGenericTableAvlEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  _QWORD *result; // rax
  __int64 *v7; // rcx
  char v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // r9
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  __int64 *v13; // rdx
  int v14; // r9d
  bool v15; // zf
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *j; // rcx
  __int64 **v20; // r8
  __int64 *v21; // rcx
  __int64 *v22; // r9
  __int64 *v23; // rbx
  _QWORD *i; // rcx
  __int64 *v25; // rbx
  _QWORD *v26; // rdi
  __int64 *v27; // rcx
  _QWORD *v28; // r14
  __int64 v29; // rdi
  __int64 **v30; // r14
  __int64 *v31; // rcx
  __int64 *v32; // rdx
  __int64 *v33; // rbx
  __int64 *v34; // rbx
  _QWORD *v35; // r14
  __int64 **v36; // r14
  __int64 *v37; // rbx

  v5 = *(_QWORD *)(a3 + 8);
  if ( v5 && (result = *(_QWORD **)(a3 + 16)) != 0LL )
  {
    if ( *(char *)(a3 + 24) < 0 )
    {
      result = *(_QWORD **)(a3 + 8);
      for ( i = *(_QWORD **)(v5 + 16); i; i = (_QWORD *)i[2] )
      {
        result = i;
      }
    }
    else
    {
      for ( j = (_QWORD *)result[1]; j; j = (_QWORD *)j[1] )
      {
        result = j;
      }
    }
  }
  else
  {
    result = (_QWORD *)a3;
  }
  v7 = (__int64 *)*result;
  v8 = -1;
  v9 = result[1];
  v10 = *(_QWORD **)(*result + 8LL);
  if ( v9 )
  {
    if ( v10 == result )
    {
      v7[1] = v9;
    }
    else
    {
      v7[2] = v9;
      v8 = 1;
    }
    v12 = (_QWORD *)result[1];
  }
  else
  {
    v11 = result[2];
    if ( v10 == result )
    {
      v7[1] = v11;
    }
    else
    {
      v7[2] = v11;
      v8 = 1;
    }
    v12 = (_QWORD *)result[2];
    if ( !v12 )
    {
      goto LABEL_8;
    }
  }
  *v12 = *result;
LABEL_8:
  *(_BYTE *)(a1 + 24) = 0;
  v13 = (__int64 *)*result;
  while ( 1 )
  {
    v14 = *((char *)v13 + 24);
    if ( *((_BYTE *)v13 + 24) != v8 )
    {
      break;
    }
    *((_BYTE *)v13 + 24) = 0;
LABEL_15:
    v8 = 1;
    v15 = *(_QWORD *)(*v13 + 16) == (_QWORD)v13;
    v13 = (__int64 *)*v13;
    if ( !v15 )
    {
      v8 = -1;
    }
  }
  if ( !(_BYTE)v14 )
  {
    *((_BYTE *)v13 + 24) = -v8;
    goto LABEL_12;
  }
  if ( (_BYTE)v14 == 1 )
  {
    v20 = (__int64 **)v13[2];
  }
  else
  {
    v20 = (__int64 **)v13[1];
  }
  if ( *((_BYTE *)v20 + 24) == (_BYTE)v14 )
  {
    v21 = *v20;
    v22 = (__int64 *)**v20;
    if ( (__int64 **)(*v20)[1] == v20 )
    {
      v34 = v20[2];
      v21[1] = (__int64)v34;
      if ( v34 )
      {
        *v34 = (__int64)v21;
      }
      v20[2] = v21;
    }
    else
    {
      v23 = v20[1];
      v21[2] = (__int64)v23;
      if ( v23 )
      {
        *v23 = (__int64)v21;
      }
      v20[1] = v21;
    }
    *v21 = (__int64)v20;
    if ( (__int64 *)v22[1] == v21 )
    {
      v22[1] = (__int64)v20;
      *v20 = v22;
      *((_BYTE *)v20 + 24) = 0;
      *((_BYTE *)v13 + 24) = 0;
      v13 = (__int64 *)*v13;
      goto LABEL_15;
    }
    v22[2] = (__int64)v20;
    *v20 = v22;
    *((_BYTE *)v20 + 24) = 0;
    *((_BYTE *)v13 + 24) = 0;
    goto LABEL_44;
  }
  if ( *((char *)v20 + 24) == -v14 )
  {
    if ( (_BYTE)v14 == 1 )
    {
      v25 = v20[1];
    }
    else
    {
      v25 = v20[2];
    }
    v26 = (_QWORD *)*v25;
    v27 = *(__int64 **)*v25;
    if ( *(__int64 **)(*v25 + 8) == v25 )
    {
      v35 = (_QWORD *)v25[2];
      v26[1] = v35;
      if ( v35 )
      {
        *v35 = v26;
      }
      v25[2] = (__int64)v26;
    }
    else
    {
      v28 = (_QWORD *)v25[1];
      v26[2] = v28;
      if ( v28 )
      {
        *v28 = v26;
      }
      v25[1] = (__int64)v26;
    }
    *v26 = v25;
    if ( (_QWORD *)v27[1] == v26 )
    {
      v27[1] = (__int64)v25;
    }
    else
    {
      v27[2] = (__int64)v25;
    }
    *v25 = (__int64)v27;
    v29 = *v27;
    if ( (__int64 *)v27[1] == v25 )
    {
      v36 = (__int64 **)v25[2];
      v27[1] = (__int64)v36;
      if ( v36 )
      {
        *v36 = v27;
      }
      v25[2] = (__int64)v27;
    }
    else
    {
      v30 = (__int64 **)v25[1];
      v27[2] = (__int64)v30;
      if ( v30 )
      {
        *v30 = v27;
      }
      v25[1] = (__int64)v27;
    }
    *v27 = (__int64)v25;
    if ( *(__int64 **)(v29 + 8) == v27 )
    {
      *(_QWORD *)(v29 + 8) = v25;
    }
    else
    {
      *(_QWORD *)(v29 + 16) = v25;
    }
    *v25 = v29;
    *((_BYTE *)v13 + 24) = 0;
    *((_BYTE *)v20 + 24) = 0;
    if ( *((_BYTE *)v25 + 24) == (_BYTE)v14 )
    {
      *((_BYTE *)v13 + 24) = -(char)v14;
      *((_BYTE *)v25 + 24) = 0;
    }
    else
    {
      if ( *((char *)v25 + 24) == -v14 )
      {
        *((_BYTE *)v20 + 24) = v14;
      }
      *((_BYTE *)v25 + 24) = 0;
    }
LABEL_44:
    v13 = (__int64 *)*v13;
    goto LABEL_15;
  }
  v31 = *v20;
  v32 = (__int64 *)**v20;
  if ( (__int64 **)(*v20)[1] == v20 )
  {
    v37 = v20[2];
    v31[1] = (__int64)v37;
    if ( v37 )
    {
      *v37 = (__int64)v31;
    }
    v20[2] = v31;
  }
  else
  {
    v33 = v20[1];
    v31[2] = (__int64)v33;
    if ( v33 )
    {
      *v33 = (__int64)v31;
    }
    v20[1] = v31;
  }
  *v31 = (__int64)v20;
  if ( (__int64 *)v32[1] == v31 )
  {
    v32[1] = (__int64)v20;
  }
  else
  {
    v32[2] = (__int64)v20;
  }
  *((_BYTE *)v20 + 24) = -(char)v14;
  *v20 = v32;
LABEL_12:
  if ( (_QWORD *)a3 != result )
  {
    *(_OWORD *)result = *(_OWORD *)a3;
    *((_OWORD *)result + 1) = *(_OWORD *)(a3 + 16);
    v16 = *result;
    if ( *(_QWORD *)(*(_QWORD *)a3 + 8LL) == a3 )
    {
      *(_QWORD *)(v16 + 8) = result;
    }
    else
    {
      *(_QWORD *)(v16 + 16) = result;
    }
    v17 = (_QWORD *)result[1];
    if ( v17 )
    {
      *v17 = result;
    }
    v18 = (_QWORD *)result[2];
    if ( v18 )
    {
      *v18 = result;
    }
  }
  --*(_DWORD *)(a1 + 32);
  return result;
}
