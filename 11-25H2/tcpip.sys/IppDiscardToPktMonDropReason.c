/*
 * XREFs of IppDiscardToPktMonDropReason
 * Callers:
 *     IppLogPacketDiscard
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDiscardToPktMonDropReason(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  __int64 result; // rax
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

  if ( a1 <= 127 )
  {
    if ( a1 == 127 )
    {
      return 913LL;
    }
    if ( a1 > 7 )
    {
      v7 = a1 - 8;
      if ( !v7 )
      {
        return 908LL;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        return 909LL;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        return 910LL;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        return 911LL;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        return 912LL;
      }
      if ( v11 == 1 )
      {
        return 999LL;
      }
    }
    else
    {
      if ( a1 == 7 )
      {
        return 907LL;
      }
      v1 = a1 - 1;
      if ( !v1 )
      {
        return 901LL;
      }
      v2 = v1 - 1;
      if ( !v2 )
      {
        return 902LL;
      }
      v3 = v2 - 1;
      if ( !v3 )
      {
        return 903LL;
      }
      v4 = v3 - 1;
      if ( !v4 )
      {
        return 904LL;
      }
      v5 = v4 - 1;
      if ( !v5 )
      {
        return 905LL;
      }
      if ( v5 == 1 )
      {
        return 906LL;
      }
    }
    return 0LL;
  }
  if ( a1 <= 271 )
  {
    if ( a1 != 271 )
    {
      if ( a1 <= 261 )
      {
        if ( a1 == 261 )
        {
          return 923LL;
        }
        if ( a1 > 256 )
        {
          v16 = a1 - 257;
          if ( !v16 )
          {
            return 919LL;
          }
          v17 = v16 - 1;
          if ( !v17 )
          {
            return 920LL;
          }
          v18 = v17 - 1;
          if ( !v18 )
          {
            return 921LL;
          }
          if ( v18 == 1 )
          {
            return 922LL;
          }
        }
        else
        {
          if ( a1 == 256 )
          {
            return 918LL;
          }
          v12 = a1 - 128;
          if ( !v12 )
          {
            return 914LL;
          }
          v13 = v12 - 1;
          if ( !v13 )
          {
            return 915LL;
          }
          v14 = v13 - 1;
          if ( !v14 )
          {
            return 916LL;
          }
          v15 = v14 - 1;
          if ( !v15 )
          {
            return 1000LL;
          }
          if ( v15 == 124 )
          {
            return 917LL;
          }
        }
        return 0LL;
      }
      v19 = a1 - 262;
      if ( !v19 )
      {
        return 924LL;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        return 925LL;
      }
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          return 926LL;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          return 927LL;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          return 928LL;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          return 929LL;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          return 930LL;
        }
        if ( v26 == 1 )
        {
          return 931LL;
        }
        return 0LL;
      }
    }
    return 3LL;
  }
  switch ( a1 )
  {
    case 272:
      result = 932LL;
      break;
    case 273:
      result = 933LL;
      break;
    case 274:
      result = 934LL;
      break;
    case 275:
      result = 935LL;
      break;
    case 276:
      result = 936LL;
      break;
    case 277:
      result = 937LL;
      break;
    case 278:
      result = 938LL;
      break;
    case 279:
      result = 939LL;
      break;
    case 280:
      result = 940LL;
      break;
    case 281:
      result = 941LL;
      break;
    case 282:
      result = 942LL;
      break;
    case 283:
      result = 943LL;
      break;
    case 284:
      result = 944LL;
      break;
    case 285:
      result = 945LL;
      break;
    case 286:
      result = 946LL;
      break;
    case 287:
      result = 947LL;
      break;
    case 288:
      result = 948LL;
      break;
    case 289:
      result = 949LL;
      break;
    case 290:
      result = 950LL;
      break;
    case 293:
      result = 1002LL;
      break;
    default:
      return 0LL;
  }
  return result;
}
