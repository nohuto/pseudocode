/*
 * XREFs of IcmpToPktMonDropReason
 * Callers:
 *     LogIcmpPktmonDrop
 * Callees:
 *     <none>
 */

__int64 __fastcall IcmpToPktMonDropReason(int a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx

  if ( a1 <= 21 )
  {
    if ( a1 == 21 )
    {
      return 972LL;
    }
    if ( a1 > 10 )
    {
      if ( a1 > 16 )
      {
        v12 = a1 - 17;
        if ( !v12 )
        {
          return 968LL;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          return 969LL;
        }
        v14 = v13 - 1;
        if ( !v14 )
        {
          return 970LL;
        }
        if ( v14 == 1 )
        {
          return 971LL;
        }
      }
      else
      {
        if ( a1 == 16 )
        {
          return 967LL;
        }
        v2 = a1 - 11;
        if ( !v2 )
        {
          return 962LL;
        }
        v3 = v2 - 1;
        if ( !v3 )
        {
          return 963LL;
        }
        v10 = v3 - 1;
        if ( !v10 )
        {
          return 964LL;
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          return 965LL;
        }
        if ( v11 == 1 )
        {
          return 966LL;
        }
      }
    }
    else
    {
      if ( a1 == 10 )
      {
        return 961LL;
      }
      if ( a1 > 5 )
      {
        v7 = a1 - 6;
        if ( !v7 )
        {
          return 957LL;
        }
        v8 = v7 - 1;
        if ( !v8 )
        {
          return 958LL;
        }
        v9 = v8 - 1;
        if ( !v9 )
        {
          return 959LL;
        }
        if ( v9 == 1 )
        {
          return 960LL;
        }
      }
      else
      {
        if ( a1 == 5 )
        {
          return 956LL;
        }
        if ( !a1 )
        {
          return 951LL;
        }
        v4 = a1 - 1;
        if ( !v4 )
        {
          return 952LL;
        }
        v5 = v4 - 1;
        if ( !v5 )
        {
          return 953LL;
        }
        v6 = v5 - 1;
        if ( !v6 )
        {
          return 954LL;
        }
        if ( v6 == 1 )
        {
          return 955LL;
        }
      }
    }
    return 0LL;
  }
  if ( a1 <= 32 )
  {
    if ( a1 == 32 )
    {
      return 983LL;
    }
    if ( a1 > 27 )
    {
      v19 = a1 - 28;
      if ( !v19 )
      {
        return 979LL;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        return 980LL;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        return 981LL;
      }
      if ( v21 == 1 )
      {
        return 982LL;
      }
    }
    else
    {
      if ( a1 == 27 )
      {
        return 978LL;
      }
      v15 = a1 - 22;
      if ( !v15 )
      {
        return 973LL;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        return 974LL;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        return 975LL;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        return 976LL;
      }
      if ( v18 == 1 )
      {
        return 977LL;
      }
    }
    return 0LL;
  }
  if ( a1 <= 38 )
  {
    if ( a1 == 38 )
    {
      return 988LL;
    }
    v22 = a1 - 33;
    if ( !v22 )
    {
      return 984LL;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      return 985LL;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      return 3LL;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      return 986LL;
    }
    if ( v25 == 1 )
    {
      return 987LL;
    }
    return 0LL;
  }
  v26 = a1 - 39;
  if ( !v26 )
  {
    return 989LL;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    return 990LL;
  }
  v28 = v27 - 2;
  if ( v28 )
  {
    if ( v28 == 1 )
    {
      return 1001LL;
    }
    return 0LL;
  }
  return 998LL;
}
