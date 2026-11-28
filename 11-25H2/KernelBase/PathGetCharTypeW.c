/*
 * XREFs of PathGetCharTypeW @ 0x1800FC170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeW(WCHAR ch)
{
  if ( ch > 0x3Bu )
  {
    if ( ch == 60 || ch == 62 )
      return 0;
    if ( ch == 63 )
      return 4;
    if ( ch != 92 )
    {
      if ( ch != 124 )
        goto LABEL_15;
      return 0;
    }
    return 8;
  }
  switch ( ch )
  {
    case ';':
    case ' ':
      return 1;
    case ':':
      return 8;
    case '/':
    case '"':
      return 0;
  }
  if ( ch != 42 )
  {
    if ( ch == 44 )
      return 1;
LABEL_15:
    if ( ch > 0x20u )
      return 3;
    return 0;
  }
  return 4;
}
