/*
 * XREFs of ?DetectPath@URL@@QEAAHXZ @ 0x1800E2084
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall URL::DetectPath(URL *this)
{
  __int16 *v1; // rdx
  __int16 *i; // rcx
  __int16 v3; // r8
  unsigned int v4; // ecx

  v1 = (__int16 *)*((_QWORD *)this + 1);
  for ( i = v1; ; ++i )
  {
    v3 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v3 == 14 )
      break;
  }
  v4 = 0;
  if ( v3 )
  {
    while ( ((*v1 - 9) & 0xFFFA) == 0 && *v1 != 14 )
      ++v1;
    if ( *v1 != 35 && *v1 != 63 )
      return 1;
  }
  return v4;
}
