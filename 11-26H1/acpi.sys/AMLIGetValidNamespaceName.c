/*
 * XREFs of AMLIGetValidNamespaceName
 * Callers:
 *     AMLIAddNextNamespaceOverride
 *     AMLIAddNextNamespaceOverrideObject
 *     AMLICreateNativeNamespaceObject
 * Callees:
 *     <none>
 */

__int64 __fastcall AMLIGetValidNamespaceName(__int64 a1, int *a2)
{
  __int64 v2; // r10
  __int64 i; // r9
  __int64 v4; // r11
  __int64 result; // rax
  int v6; // [rsp+18h] [rbp+18h]

  v2 = a1;
  v6 = 1600085855;
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    LOBYTE(a1) = *(_BYTE *)(v2 + i);
    if ( !(_BYTE)a1 )
    {
      break;
    }
    if ( (unsigned __int8)(a1 - 48) > 0x2Fu || (v4 = 0x87FFFFFE03FFLL, !_bittest64(&v4, (unsigned int)(a1 - 48))) )
    {
      if ( (unsigned __int8)(a1 - 97) > 0x19u )
      {
        return 3221225485LL;
      }
    }
    *((_BYTE *)&v6 + i) = a1;
  }
  if ( *(_BYTE *)(i + v2) )
  {
    return 3221225485LL;
  }
  result = 0LL;
  if ( a2 )
  {
    *a2 = v6;
  }
  return result;
}
