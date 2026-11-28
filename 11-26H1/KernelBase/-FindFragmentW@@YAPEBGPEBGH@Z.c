/*
 * XREFs of ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002C7C0
 * Callers:
 *     UrlGetLocationW @ 0x18002B620 (UrlGetLocationW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?CompareExtW@@YAHPEBG_K@Z @ 0x18002BAA0 (-CompareExtW@@YAHPEBG_K@Z.c)
 */

const unsigned __int16 *__fastcall FindFragmentW(const unsigned __int16 *a1, int a2)
{
  const unsigned __int16 *i; // rbx
  const unsigned __int16 *j; // rax

  if ( a1 )
  {
    for ( i = a1; *i; ++i )
    {
      if ( *i == 35 )
      {
        if ( a2 )
        {
          for ( j = a1; *j; ++j )
          {
            if ( *j == 63 )
            {
              if ( j < i )
                return i;
              break;
            }
          }
LABEL_11:
          if ( !(unsigned int)CompareExtW(i, i - a1) )
          {
            if ( ++i )
            {
              while ( *i )
              {
                if ( *i == 35 )
                  goto LABEL_11;
                ++i;
              }
            }
            return 0LL;
          }
        }
        return i;
      }
    }
  }
  return 0LL;
}
