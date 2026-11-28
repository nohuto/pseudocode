/*
 * XREFs of ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800E1160
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034230 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall URL::IsLocalDrive(URL *this, const unsigned __int16 *a2)
{
  __int16 v2; // cx
  unsigned __int16 v3; // r8
  const unsigned __int16 *i; // rcx
  unsigned __int16 v6; // cx
  const unsigned __int16 *v7; // rdx

  while ( 1 )
  {
    v2 = *a2;
    if ( ((*a2 - 9) & 0xFFFA) != 0 || v2 == 14 )
      break;
    ++a2;
  }
  if ( (unsigned __int16)(v2 - 97) > 0x19u && (unsigned __int16)(v2 - 65) > 0x19u )
    return 0LL;
  v7 = a2 + 1;
  for ( i = v7; ; ++i )
  {
    v3 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v3 == 14 )
      break;
  }
  if ( v3 == 58 )
    return 1LL;
  while ( 1 )
  {
    v6 = *v7;
    if ( ((*v7 - 9) & 0xFFFA) != 0 || v6 == 14 )
      break;
    ++v7;
  }
  return v6 == 124;
}
