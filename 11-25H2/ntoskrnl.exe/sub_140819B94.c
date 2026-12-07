/*
 * XREFs of sub_140819B94
 * Callers:
 *     ntoskrnl_20
 * Callees:
 *     sub_140819BE0
 */

__int64 __fastcall sub_140819B94(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v4 = *a1;
    sub_140819BE0(&v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
