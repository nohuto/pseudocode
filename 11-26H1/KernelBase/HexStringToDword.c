/*
 * XREFs of HexStringToDword @ 0x18010B1A4
 * Callers:
 *     ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x18010AE44 (-wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall HexStringToDword(unsigned __int16 **a1, _DWORD *a2, int a3, __int16 a4)
{
  int i; // ebx
  int v7; // edx
  int v8; // ecx
  __int16 v10; // cx

  *a2 = 0;
  for ( i = 0; i < a3; ++i )
  {
    v7 = **a1;
    if ( (unsigned __int16)(v7 - 48) > 9u )
    {
      if ( (unsigned __int16)(v7 - 65) > 5u )
      {
        if ( (unsigned __int16)(v7 - 97) > 5u )
          return 0LL;
        v8 = 16 * *a2 - 87;
      }
      else
      {
        v8 = 16 * *a2 - 55;
      }
    }
    else
    {
      v8 = 16 * *a2 - 48;
    }
    *a2 = v8 + v7;
    ++*a1;
  }
  if ( !a4 )
    return 1LL;
  v10 = *(*a1)++;
  return v10 == a4;
}
