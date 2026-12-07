/*
 * XREFs of FsLibInsertElementGenericTableAvl
 * Callers:
 *     NtfsInsertPrefix
 * Callees:
 *     _guard_dispatch_icall
 *     NtfsCompareLcbTableEntriesCaseInsensitive
 *     NtfsCompareLcbTableEntriesCaseSensitive
 */

__int64 *__fastcall FsLibInsertElementGenericTableAvl(__int64 a1, __int64 a2, __int64 *a3, bool *a4)
{
  __int64 i; // rbx
  int v8; // eax
  int v9; // r10d
  __int64 *result; // rax
  __int64 *v11; // r8
  __int64 j; // rcx
  bool v13; // zf
  char v14; // al
  int v15; // ecx
  __int64 **v16; // rdx
  __int64 *v17; // rax
  __int64 *v18; // rcx
  __int64 *v19; // r8
  __int64 *v20; // r8
  _QWORD *v21; // r9
  __int64 *v22; // rax
  _QWORD *v23; // r11
  __int64 v24; // r9
  __int64 **v25; // r11
  __int64 *v26; // rax
  __int64 *v27; // r8
  __int64 *v28; // r9
  __int64 *v29; // r8
  _QWORD *v30; // r11
  __int64 **v31; // r11
  __int64 *v32; // r9

  i = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    for ( i = *(_QWORD *)(a1 + 16); ; i = *(_QWORD *)(i + 16) )
    {
      while ( 1 )
      {
        if ( (char *)NtfsLcbTableTypeCaseSensitive == (char *)NtfsCompareLcbTableEntriesCaseInsensitive )
        {
          v8 = NtfsCompareLcbTableEntriesCaseInsensitive(a1, (__int64)a3, i);
        }
        else
        {
          v8 = (char *)NtfsLcbTableTypeCaseSensitive == (char *)NtfsCompareLcbTableEntriesCaseSensitive
             ? NtfsCompareLcbTableEntriesCaseSensitive(a1, (__int64)a3, i)
             : ((__int64 (__fastcall *)(__int64, __int64 *, __int64))NtfsLcbTableTypeCaseSensitive)(a1, a3, i);
        }
        if ( v8 )
        {
          break;
        }
        if ( !*(_QWORD *)(i + 8) )
        {
          v9 = 2;
          goto LABEL_18;
        }
        i = *(_QWORD *)(i + 8);
      }
      if ( v8 != 1 )
      {
        a3 = (__int64 *)i;
        v9 = 1;
        goto LABEL_14;
      }
      if ( !*(_QWORD *)(i + 16) )
      {
        break;
      }
    }
    v9 = 3;
  }
  else
  {
    v9 = 0;
  }
LABEL_18:
  ++*(_DWORD *)(a1 + 32);
  a3[1] = 0LL;
  a3[2] = 0LL;
  a3[3] = 0LL;
  if ( v9 )
  {
    v11 = a3;
    if ( v9 == 2 )
    {
      *(_QWORD *)(i + 8) = a3;
    }
    else
    {
      *(_QWORD *)(i + 16) = a3;
    }
    *a3 = i;
    *(_BYTE *)(a1 + 24) = -1;
    for ( j = *a3; ; i = j )
    {
      v13 = *(_QWORD *)(j + 8) == (_QWORD)v11;
      v14 = -1;
      v15 = *(char *)(i + 24);
      if ( !v13 )
      {
        v14 = 1;
      }
      if ( (_BYTE)v15 )
      {
        break;
      }
      j = *(_QWORD *)i;
      v11 = (__int64 *)i;
      *(_BYTE *)(i + 24) = v14;
    }
    if ( (_BYTE)v15 == v14 )
    {
      if ( (_BYTE)v15 == 1 )
      {
        v16 = *(__int64 ***)(i + 16);
      }
      else
      {
        v16 = *(__int64 ***)(i + 8);
      }
      if ( *((_BYTE *)v16 + 24) == (_BYTE)v15 )
      {
        v17 = *v16;
        v18 = (__int64 *)**v16;
        if ( (__int64 **)(*v16)[1] == v16 )
        {
          v29 = v16[2];
          v17[1] = (__int64)v29;
          if ( v29 )
          {
            *v29 = (__int64)v17;
          }
          v16[2] = v17;
        }
        else
        {
          v19 = v16[1];
          v17[2] = (__int64)v19;
          if ( v19 )
          {
            *v19 = (__int64)v17;
          }
          v16[1] = v17;
        }
        *v17 = (__int64)v16;
        if ( (__int64 *)v18[1] == v17 )
        {
          v18[1] = (__int64)v16;
        }
        else
        {
          v18[2] = (__int64)v16;
        }
        *v16 = v18;
        *((_BYTE *)v16 + 24) = 0;
        *(_BYTE *)(i + 24) = 0;
      }
      else if ( *((char *)v16 + 24) == -v15 )
      {
        if ( (_BYTE)v15 == 1 )
        {
          v20 = v16[1];
        }
        else
        {
          v20 = v16[2];
        }
        v21 = (_QWORD *)*v20;
        v22 = *(__int64 **)*v20;
        if ( *(__int64 **)(*v20 + 8) == v20 )
        {
          v30 = (_QWORD *)v20[2];
          v21[1] = v30;
          if ( v30 )
          {
            *v30 = v21;
          }
          v20[2] = (__int64)v21;
        }
        else
        {
          v23 = (_QWORD *)v20[1];
          v21[2] = v23;
          if ( v23 )
          {
            *v23 = v21;
          }
          v20[1] = (__int64)v21;
        }
        *v21 = v20;
        if ( (_QWORD *)v22[1] == v21 )
        {
          v22[1] = (__int64)v20;
        }
        else
        {
          v22[2] = (__int64)v20;
        }
        *v20 = (__int64)v22;
        v24 = *v22;
        if ( (__int64 *)v22[1] == v20 )
        {
          v31 = (__int64 **)v20[2];
          v22[1] = (__int64)v31;
          if ( v31 )
          {
            *v31 = v22;
          }
          v20[2] = (__int64)v22;
        }
        else
        {
          v25 = (__int64 **)v20[1];
          v22[2] = (__int64)v25;
          if ( v25 )
          {
            *v25 = v22;
          }
          v20[1] = (__int64)v22;
        }
        *v22 = (__int64)v20;
        if ( *(__int64 **)(v24 + 8) == v22 )
        {
          *(_QWORD *)(v24 + 8) = v20;
        }
        else
        {
          *(_QWORD *)(v24 + 16) = v20;
        }
        *v20 = v24;
        *(_BYTE *)(i + 24) = 0;
        *((_BYTE *)v16 + 24) = 0;
        if ( *((_BYTE *)v20 + 24) == (_BYTE)v15 )
        {
          *(_BYTE *)(i + 24) = -(char)v15;
          *((_BYTE *)v20 + 24) = 0;
        }
        else
        {
          if ( *((char *)v20 + 24) == -v15 )
          {
            *((_BYTE *)v16 + 24) = v15;
          }
          *((_BYTE *)v20 + 24) = 0;
        }
      }
      else
      {
        v26 = *v16;
        v27 = (__int64 *)**v16;
        if ( (__int64 **)(*v16)[1] == v16 )
        {
          v32 = v16[2];
          v26[1] = (__int64)v32;
          if ( v32 )
          {
            *v32 = (__int64)v26;
          }
          v16[2] = v26;
        }
        else
        {
          v28 = v16[1];
          v26[2] = (__int64)v28;
          if ( v28 )
          {
            *v28 = (__int64)v26;
          }
          v16[1] = v26;
        }
        *v26 = (__int64)v16;
        if ( (__int64 *)v27[1] == v26 )
        {
          v27[1] = (__int64)v16;
        }
        else
        {
          v27[2] = (__int64)v16;
        }
        *((_BYTE *)v16 + 24) = -(char)v15;
        *v16 = v27;
      }
    }
    else
    {
      *(_BYTE *)(i + 24) = 0;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a3;
    *a3 = a1;
  }
LABEL_14:
  result = a3;
  if ( a4 )
  {
    *a4 = v9 != 1;
  }
  return result;
}
