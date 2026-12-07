/*
 * XREFs of ?IsPNGImage@@YA_NPEBE@Z
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsPNGImage(const unsigned __int8 *a1)
{
  __int64 i; // r8
  bool result; // al

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    result = 1;
    if ( (unsigned int)i >= 8 )
    {
      break;
    }
    if ( a1[i] != byte_1806BBA50[i] )
    {
      return 0;
    }
  }
  return result;
}
