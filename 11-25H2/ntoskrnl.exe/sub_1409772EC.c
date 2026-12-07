/*
 * XREFs of sub_1409772EC
 * Callers:
 *     ExpDeleteSiloState
 * Callees:
 *     sub_1409778D8
 */

__int64 __fastcall sub_1409772EC(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v4 = *a1;
    sub_1409778D8(&v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
