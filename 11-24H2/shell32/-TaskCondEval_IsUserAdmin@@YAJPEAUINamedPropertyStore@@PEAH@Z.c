/*
 * XREFs of ?TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFC10
 * Callers:
 *     <none>
 * Callees:
 *     LUAGetUserType @ 0x18019C884 (LUAGetUserType.c)
 */

__int64 __fastcall TaskCondEval_IsUserAdmin(struct INamedPropertyStore *a1, int *a2)
{
  unsigned int v2; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0;
  v5 = 0;
  if ( (int)LUAGetUserType((__int64)a1, &v5) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  else if ( (v5 & 0xFFFFFFEE) == 0 )
  {
    *a2 = 1;
  }
  return v2;
}
