/*
 * XREFs of ShrinkMask_CY
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_1523470649__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall ShrinkMask_CY(__int64 a1)
{
  int *v1; // rdx
  int *v3; // r9
  size_t v4; // rcx
  unsigned int v5; // r8d
  int v6; // ecx
  unsigned int i; // r8d
  int v8; // eax
  signed __int64 v9; // r9
  _DWORD *v10; // rsi
  int v11; // eax
  _DWORD *v12; // r14
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  int v15; // edi
  char *v16; // r8
  int v17; // r9d
  _DWORD *v18; // rcx
  int v19; // edx
  int v20; // eax
  __int64 v21; // r8
  int v22; // eax
  char v23; // al
  char *v24; // r8
  int v25; // r9d
  _DWORD *v26; // rcx
  int v27; // edx
  int v28; // eax
  __int64 v29; // r8
  int v30; // eax
  char v31; // al

  v1 = *(int **)(a1 + 216);
  v3 = *(int **)(a1 + 208);
  v4 = *(unsigned int *)(a1 + 200);
  if ( (*(_DWORD *)a1 & 0x100) != 0 )
  {
    v5 = v4;
    v6 = v4 & 3;
    for ( i = v5 >> 2; i; --i )
    {
      v8 = *v1++;
      *v3++ = ~v8;
    }
    if ( v6 )
    {
      v9 = (char *)v3 - (char *)v1;
      do
      {
        *((_BYTE *)v1 + v9) = ~*(_BYTE *)v1;
        v1 = (int *)((char *)v1 + 1);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    memmove(v3, v1, v4);
  }
  v10 = (_DWORD *)(a1 + 228);
  v11 = *(_DWORD *)(a1 + 228) - 1;
  *(_DWORD *)(a1 + 228) = v11;
  v12 = (_DWORD *)(a1 + 228);
  if ( v11 > 0 )
  {
    *(_QWORD *)(a1 + 216) += *(int *)(a1 + 224);
  }
  v13 = *(_QWORD *)(a1 + 312);
  v14 = *(unsigned __int16 **)(v13 + 152);
  v15 = *v14;
  *(_QWORD *)(v13 + 152) = v14 + 1;
  if ( (unsigned int)Feature_1523470649__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v15 )
    {
      while ( --v15 )
      {
        v24 = *(char **)(a1 + 216);
        v25 = *(_DWORD *)(a1 + 200) & 3;
        v26 = *(_DWORD **)(a1 + 208);
        v27 = *(_DWORD *)(a1 + 200) >> 2;
        if ( (*(_DWORD *)a1 & 0x100) != 0 )
        {
          for ( ; v27; --v27 )
          {
            v28 = *(_DWORD *)v24;
            v24 += 4;
            *v26++ |= ~v28;
          }
          if ( v25 )
          {
            v29 = v24 - (char *)v26;
            do
            {
              *(_BYTE *)v26 |= ~*((_BYTE *)v26 + v29);
              v26 = (_DWORD *)((char *)v26 + 1);
              --v25;
            }
            while ( v25 );
          }
        }
        else
        {
          for ( ; v27; --v27 )
          {
            v30 = *(_DWORD *)v24;
            v24 += 4;
            *v26++ |= v30;
          }
          for ( ; v25; --v25 )
          {
            v31 = *v24++;
            *(_BYTE *)v26 |= v31;
            v26 = (_DWORD *)((char *)v26 + 1);
          }
        }
        if ( (int)--*v10 > 0 )
        {
          *(_QWORD *)(a1 + 216) += *(int *)(a1 + 224);
        }
      }
    }
  }
  else
  {
    while ( --v15 )
    {
      v16 = *(char **)(a1 + 216);
      v17 = *(_DWORD *)(a1 + 200) & 3;
      v18 = *(_DWORD **)(a1 + 208);
      v19 = *(_DWORD *)(a1 + 200) >> 2;
      if ( (*(_DWORD *)a1 & 0x100) != 0 )
      {
        for ( ; v19; --v19 )
        {
          v20 = *(_DWORD *)v16;
          v16 += 4;
          *v18++ |= ~v20;
        }
        if ( v17 )
        {
          v21 = v16 - (char *)v18;
          do
          {
            *(_BYTE *)v18 |= ~*((_BYTE *)v18 + v21);
            v18 = (_DWORD *)((char *)v18 + 1);
            --v17;
          }
          while ( v17 );
        }
      }
      else
      {
        for ( ; v19; --v19 )
        {
          v22 = *(_DWORD *)v16;
          v16 += 4;
          *v18++ |= v22;
        }
        for ( ; v17; --v17 )
        {
          v23 = *v16++;
          *(_BYTE *)v18 |= v23;
          v18 = (_DWORD *)((char *)v18 + 1);
        }
      }
      if ( (int)--*v12 > 0 )
      {
        *(_QWORD *)(a1 + 216) += *(int *)(a1 + 224);
      }
    }
  }
  return (*(__int64 (__fastcall **)(__int64))(a1 + 184))(a1);
}
