/*
 * XREFs of Parse_Cmdline @ 0x1800B7580
 * Callers:
 *     CommandLineToArgvW @ 0x1800B73C0 (CommandLineToArgvW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Parse_Cmdline(
        unsigned __int16 *a1,
        unsigned __int16 **a2,
        unsigned __int16 *a3,
        int *a4,
        _DWORD *a5)
{
  int v5; // ebp
  int v6; // r11d
  unsigned int v7; // edi
  unsigned __int16 *v9; // rbx
  unsigned __int16 **v10; // r14
  unsigned __int16 *v11; // r10
  unsigned __int16 *i; // rcx
  int v13; // r9d
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // dx
  BOOL j; // r8d
  unsigned __int16 v18; // ax
  unsigned __int16 v20; // cx
  unsigned __int16 *v21; // rcx
  unsigned __int16 v22; // ax

  v5 = *a4;
  v6 = 0;
  v7 = 1;
  *a4 = 1;
  v9 = a3;
  v10 = a2;
  v11 = a1;
  if ( a2 )
  {
    *a2 = a3;
    v10 = a2 + 1;
  }
  if ( *a1 == 34 )
  {
    for ( i = a1 + 1; *i != 34; ++i )
    {
      if ( !*i )
        break;
      v6 += 2;
      if ( v9 && v6 <= *a5 )
        *v9++ = *i;
    }
    v6 += 2;
    if ( v9 && v6 <= *a5 )
      *v9++ = 0;
    v11 = i + 1;
    if ( *i != 34 )
      v11 = i;
  }
  else
  {
    do
    {
      v6 += 2;
      v21 = v11;
      if ( v9 && v6 <= *a5 )
        *v9++ = *v11;
      v22 = *v11++;
    }
    while ( v22 > 0x20u );
    if ( v22 )
    {
      if ( v9 && v6 <= *a5 )
        *(v9 - 1) = 0;
    }
    else
    {
      v11 = v21;
    }
  }
  v13 = 0;
  while ( *v11 )
  {
    while ( 1 )
    {
      v14 = *v11;
      if ( *v11 != 9 && v14 != 32 )
        break;
      ++v11;
    }
    if ( !v14 )
      break;
    if ( v10 && *a4 < v5 )
      *v10++ = v9;
    ++*a4;
    while ( 1 )
    {
      v15 = *v11;
      v16 = 0;
      for ( j = 1; v15 == 92; ++v16 )
      {
        v15 = v11[1];
        ++v11;
      }
      if ( v15 == 34 )
      {
        if ( (v16 & 1) == 0 )
        {
          if ( v13 )
          {
            v20 = v11[1];
            if ( v20 == 34 )
              ++v11;
            v13 = 0;
            j = v20 == 34;
          }
          else
          {
            j = 0;
            v13 = 1;
          }
        }
        v16 >>= 1;
      }
      while ( v16 )
      {
        --v16;
        v6 += 2;
        if ( v9 && v6 <= *a5 )
          *v9++ = 92;
      }
      v18 = *v11;
      if ( !*v11 || !v13 && (v18 == 32 || v18 == 9) )
        break;
      if ( j )
      {
        v6 += 2;
        if ( v9 )
        {
          if ( v6 <= *a5 )
            *v9++ = v18;
        }
      }
      ++v11;
    }
    v6 += 2;
    if ( v9 && v6 <= *a5 )
      *v9++ = 0;
  }
  if ( v9 )
  {
    if ( v6 > *a5 || *a4 > v5 )
      return 0;
  }
  else
  {
    *a5 = v6;
  }
  return v7;
}
