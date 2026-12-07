/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YAJJPEAX@Z
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NPEAX@Z
 * Callees:
 *     ?CheckAndReportError@@YAJJIZZ
 */

__int64 __fastcall SharedConvertHResultToWinRTFileAPIError(signed int a1, void *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 >= 0 )
  {
    return result;
  }
  if ( a1 == -2147024864 || a1 == -2147024863 || a1 == -2144927705 || a1 == -2144927704 )
  {
    CheckAndReportError(a1, (HINSTANCE)0xC63F);
  }
  else if ( a1 == -2144927198 )
  {
    CheckAndReportError(-2144927198, (HINSTANCE)0xC639);
    goto LABEL_8;
  }
  result = 2147942583LL;
  if ( a1 > -2147024751 )
  {
    if ( a1 > -2144927709 )
    {
      switch ( a1 )
      {
        case -2144927708:
          return 2147942402LL;
        case -2144927705:
        case -2144927704:
          return 2147942405LL;
        case -2144927694:
          return 2147942439LL;
        case -2144927681:
          return 2147942419LL;
        case -2144927232:
        case -2144927231:
        case -2144927200:
        case -2144927198:
          goto LABEL_8;
        case -2144927678:
          return 2147943622LL;
      }
    }
    else
    {
      if ( a1 == -2144927709 )
      {
        return 2147942402LL;
      }
      if ( a1 <= -2147024094 )
      {
        if ( a1 != -2147024094 )
        {
          if ( a1 == -2147024735 )
          {
            goto LABEL_8;
          }
          if ( a1 == -2147024713 )
          {
            return result;
          }
          if ( a1 != -2147024674 )
          {
            goto LABEL_8;
          }
          return 2147942487LL;
        }
        return 2147942405LL;
      }
      if ( a1 == -2147023673 || a1 == -2147018887 )
      {
        goto LABEL_8;
      }
      if ( a1 == -2144927711 || a1 == -2144927710 )
      {
        return 2147942405LL;
      }
    }
    if ( a1 != -2147023674 && (unsigned int)(a1 + 2144927675) > 1 )
    {
      goto LABEL_8;
    }
    return 2147943622LL;
  }
  if ( a1 == -2147024751 )
  {
    goto LABEL_8;
  }
  if ( a1 > -2147024893 )
  {
    if ( a1 > -2147024857 )
    {
      if ( a1 == -2147024816 )
      {
        return result;
      }
      goto LABEL_8;
    }
    if ( a1 != -2147024857 )
    {
      if ( a1 == -2147024891 )
      {
        return 2147942405LL;
      }
      if ( a1 == -2147024882 )
      {
        goto LABEL_8;
      }
      if ( a1 != -2147024877 )
      {
        if ( a1 == -2147024864 || a1 == -2147024863 )
        {
          return 2147942405LL;
        }
        goto LABEL_8;
      }
      return 2147942419LL;
    }
    return 2147942439LL;
  }
  if ( a1 == -2147024893 )
  {
    return 2147942402LL;
  }
  if ( a1 > -2147467259 )
  {
    if ( a1 != -2147287035 )
    {
      if ( a1 == -2147286960 )
      {
        return result;
      }
      if ( a1 != -2147286953 )
      {
        if ( a1 == -2147024894 )
        {
          return 2147942402LL;
        }
        goto LABEL_8;
      }
      return 2147942487LL;
    }
    return 2147942405LL;
  }
LABEL_8:
  result = (unsigned int)a1;
  if ( a1 == -2147024864 )
  {
    return 2147942405LL;
  }
  return result;
}
