/*
 * XREFs of TraceFilterEngineValidateRule
 * Callers:
 *     TraceFilterEngineStoreFilterRulesInternal
 * Callees:
 *     <none>
 */

char __fastcall TraceFilterEngineValidateRule(char *a1, unsigned int a2)
{
  unsigned __int64 v3; // r8
  unsigned __int8 v4; // r11
  unsigned __int8 v5; // cl
  char v6; // dl
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned __int16 v9; // cx

  if ( a2 < 4 )
  {
    return 0;
  }
  v3 = *((unsigned __int16 *)a1 + 1);
  if ( v3 > (unsigned __int64)a2 - 4 )
  {
    return 0;
  }
  v4 = *a1;
  if ( (unsigned __int8)*a1 >= 0x22u )
  {
    return 0;
  }
  v5 = a1[1];
  if ( (unsigned __int8)(v5 - 8) <= 0x7Au || v5 >= 0x88u || ((v5 - 6) & 0x7F) == 0 && (_DWORD)v3 != 8 )
  {
    return 0;
  }
  v6 = 0;
  if ( ((v5 - 5) & 0x7F) != 0 || (unsigned __int16)v3 >= 2u && ((_WORD)v3 != 2 || !*((_WORD *)a1 + 2)) )
  {
    if ( ((v5 - 7) & 0x7F) != 0 )
    {
      LOWORD(v3) = *((_WORD *)a1 + 1);
LABEL_20:
      if ( (unsigned __int8)(v4 - 18) > 1u || (unsigned __int16)v3 >= 5u )
      {
        return 1;
      }
      return v6;
    }
    if ( (unsigned __int16)v3 > 2u )
    {
      LODWORD(v7) = 0;
      v8 = 0LL;
      do
      {
        v9 = ((unsigned __int8)a1[v8 + 4] << 8) | (unsigned __int8)a1[(unsigned int)(v7 + 1) + 4];
        if ( !v9 )
        {
          break;
        }
        v7 = v9 + 2 + (unsigned int)v7;
        v8 = (unsigned int)v7;
      }
      while ( v7 + 2 < v3 );
      if ( (_DWORD)v7 == (_DWORD)v3 )
      {
        goto LABEL_20;
      }
    }
  }
  return v6;
}
