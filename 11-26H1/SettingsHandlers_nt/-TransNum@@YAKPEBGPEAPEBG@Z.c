/*
 * XREFs of ?TransNum@@YAKPEBGPEAPEBG@Z @ 0x180265204
 * Callers:
 *     ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z @ 0x180264EEC (-ParseItemString@@YAPEAV-$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TransNum(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 v2; // r8
  unsigned int v3; // r9d
  unsigned __int16 v4; // r8

  v2 = *a1;
  v3 = 0;
  if ( *a1 != 48 )
    goto LABEL_13;
  if ( a1[1] != 88 )
  {
    v2 = 48;
    if ( a1[1] != 120 )
      goto LABEL_13;
  }
  for ( a1 += 2; ; ++a1 )
  {
    v2 = *a1;
LABEL_13:
    if ( !v2 )
      break;
    if ( (unsigned __int16)(v2 - 65) > 5u )
    {
      if ( (unsigned __int16)(v2 - 48) > 9u )
      {
        if ( (unsigned __int16)(v2 - 97) > 5u )
          break;
        v4 = v2 - 87;
      }
      else
      {
        v4 = v2 - 48;
      }
    }
    else
    {
      v4 = v2 - 55;
    }
    v3 = v4 + 16 * v3;
  }
  if ( a2 )
    *a2 = a1;
  return v3;
}
