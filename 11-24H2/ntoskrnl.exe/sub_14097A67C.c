/*
 * XREFs of sub_14097A67C
 * Callers:
 *     ExpDeleteSiloState
 * Callees:
 *     sub_14097AC68
 */

__int64 __fastcall sub_14097A67C(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v4 = *a1;
    sub_14097AC68(&v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
