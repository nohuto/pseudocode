/*
 * XREFs of LayerToAddressFamily
 * Callers:
 *     ConvertFieldToAddr
 * Callees:
 *     <none>
 */

__int64 __fastcall LayerToAddressFamily(unsigned __int16 a1)
{
  bool v2; // zf
  bool v3; // zf
  bool v4; // zf
  int v5; // edx
  int v6; // edx

  if ( a1 <= 0x2Eu )
  {
    if ( a1 == 46 )
    {
      return 23LL;
    }
    if ( a1 > 0x18u )
    {
      if ( a1 > 0x24u )
      {
        switch ( a1 )
        {
          case '&':
            return 23LL;
          case '(':
            return 2LL;
          case '*':
            return 23LL;
        }
        v3 = a1 == 44;
        goto LABEL_34;
      }
      switch ( a1 )
      {
        case 0x24u:
          return 2LL;
        case 0x1Au:
          return 23LL;
        case 0x1Cu:
          return 2LL;
        case 0x1Eu:
          return 23LL;
        case 0x20u:
          return 2LL;
      }
      v2 = a1 == 34;
    }
    else
    {
      if ( a1 == 24 )
      {
        return 2LL;
      }
      if ( a1 <= 0xCu )
      {
        switch ( a1 )
        {
          case 0xCu:
          case 0u:
            return 2LL;
          case 2u:
            return 23LL;
          case 4u:
            return 2LL;
          case 6u:
            return 23LL;
        }
        v3 = a1 == 8;
LABEL_34:
        if ( v3 )
        {
          return 2LL;
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 0xEu:
          return 23LL;
        case 0x10u:
          return 2LL;
        case 0x12u:
          return 23LL;
        case 0x14u:
          return 2LL;
      }
      v2 = a1 == 22;
    }
LABEL_9:
    if ( v2 )
    {
      return 23LL;
    }
    return 0LL;
  }
  if ( a1 > 0x41u )
  {
    if ( a1 > 0x47u )
    {
      switch ( a1 )
      {
        case 'S':
          return 2LL;
        case 'T':
          return 23LL;
        case 'U':
          return 2LL;
      }
      v2 = a1 == 86;
      goto LABEL_9;
    }
    switch ( a1 )
    {
      case 'G':
        return 23LL;
      case 'B':
        return 2LL;
      case 'C':
        return 23LL;
    }
    v5 = a1 - 68;
    v4 = a1 == 68;
    goto LABEL_55;
  }
  if ( a1 == 65 )
  {
    return 23LL;
  }
  if ( a1 > 0x39u )
  {
    if ( a1 != 58 && a1 != 59 )
    {
      v5 = a1 - 62;
      v4 = a1 == 62;
LABEL_55:
      if ( v4 )
      {
        return 2LL;
      }
      v6 = v5 - 1;
      if ( !v6 )
      {
        return 23LL;
      }
      v3 = v6 == 1;
      goto LABEL_34;
    }
  }
  else if ( a1 != 57 )
  {
    switch ( a1 )
    {
      case '0':
        return 2LL;
      case '2':
        return 23LL;
      case '4':
        return 2LL;
      case '6':
        return 23LL;
    }
    if ( a1 != 56 )
    {
      return 0LL;
    }
  }
  return 33LL;
}
