/*
 * XREFs of ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z
 * Callers:
 *     ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Parse_Cmdline(unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 *a3, int *a4, int *a5)
{
  unsigned __int16 **v6; // rdi
  signed int v7; // r10d
  int v8; // ebp
  const unsigned __int16 *v9; // rdx
  unsigned __int16 v10; // ax
  int v11; // edx
  unsigned __int16 v12; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  int v16; // ebx
  unsigned __int16 i; // r9
  bool v18; // zf
  unsigned __int16 v19; // ax

  v6 = a2;
  v7 = 0;
  v8 = 1;
  if ( a3 && (unsigned int)*a5 < 2 )
  {
    return 0LL;
  }
  if ( a2 && *a4 >= 1 )
  {
    *a2 = a3;
    v6 = a2 + 1;
  }
  if ( *a1 == 34 )
  {
    v14 = a1[1];
    for ( ++a1; v14 != 34; ++a1 )
    {
      if ( !v14 )
      {
        break;
      }
      v7 += 2;
      if ( a3 && v7 <= *a5 )
      {
        *a3++ = v14;
      }
      v14 = a1[1];
    }
    v7 += 2;
    if ( a3 && v7 <= *a5 )
    {
      *a3++ = 0;
    }
    if ( *a1 == 34 )
    {
      ++a1;
    }
  }
  else
  {
    do
    {
      v7 += 2;
      v9 = a1;
      if ( a3 && v7 <= *a5 )
      {
        *a3++ = *a1;
      }
      v10 = *a1++;
    }
    while ( v10 > 0x20u );
    if ( v10 )
    {
      if ( a3 && (unsigned int)v7 >= 2 )
      {
        *(a3 - 1) = 0;
      }
    }
    else
    {
      a1 = (unsigned __int16 *)v9;
    }
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = *a1;
    if ( !*a1 )
    {
      break;
    }
    while ( v12 == 32 || v12 == 9 )
    {
      v12 = a1[1];
      ++a1;
    }
    if ( !v12 )
    {
      break;
    }
    ++v8;
    if ( v6 && v8 <= *a4 )
    {
      *v6++ = a3;
    }
    while ( 1 )
    {
      v15 = *a1;
      v16 = 1;
      for ( i = 0; v15 == 92; ++i )
      {
        v15 = a1[1];
        ++a1;
      }
      if ( v15 == 34 )
      {
        if ( (i & 1) == 0 )
        {
          v16 = 0;
          if ( v11 )
          {
            v18 = a1[1] == 34;
            v11 = 0;
            if ( a1[1] == 34 )
            {
              ++a1;
            }
            LOBYTE(v16) = v18;
          }
          else
          {
            v11 = 1;
          }
        }
        i >>= 1;
      }
      while ( i )
      {
        --i;
        v7 += 2;
        if ( a3 && v7 <= *a5 )
        {
          *a3++ = 92;
        }
      }
      v19 = *a1;
      if ( !*a1 || !v11 && (v19 == 32 || v19 == 9) )
      {
        break;
      }
      if ( v16 )
      {
        v7 += 2;
        if ( a3 )
        {
          if ( v7 <= *a5 )
          {
            *a3++ = v19;
          }
        }
      }
      ++a1;
    }
    v7 += 2;
    if ( a3 && v7 <= *a5 )
    {
      *a3++ = 0;
    }
  }
  if ( !v6 || !a3 || *a4 != v8 || *a5 != v7 )
  {
    *a4 = v8;
    *a5 = v7;
    return 0LL;
  }
  return 1LL;
}
