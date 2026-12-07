/*
 * XREFs of SheGetPathOffsetW
 * Callers:
 *     SheChangeDirExW
 * Callees:
 *     <none>
 */

__int64 __fastcall SheGetPathOffsetW(_WORD *a1)
{
  _WORD *v1; // rbx
  __int16 v2; // ax
  __int64 result; // rax
  int v4; // ecx

  v1 = a1;
  if ( !a1 || !*a1 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( a1[1] == 58 )
  {
    v2 = a1[2];
    if ( v2 == 92 || v2 == 47 || !v2 )
    {
      return 2LL;
    }
  }
  if ( !PathIsUNCW(a1) )
  {
    return 0xFFFFFFFFLL;
  }
  result = 0xFFFFFFFFLL;
  v4 = 0;
  while ( v4 != 4 )
  {
    result = (unsigned int)(result + 1);
    if ( !*v1 )
    {
      if ( v4 == 3 )
      {
        return result;
      }
      return 0xFFFFFFFFLL;
    }
    if ( *v1 == 92 || *v1 == 47 )
    {
      ++v4;
    }
    ++v1;
  }
  return result;
}
