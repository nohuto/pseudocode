/*
 * XREFs of GetNextSuffixFromOption
 * Callers:
 *     Ipv6pUpdateDNSSL
 * Callees:
 *     memmove
 */

__int64 __fastcall GetNextSuffixFromOption(_BYTE *a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  unsigned int v9; // esi
  size_t v10; // rdx
  _BYTE *v11; // r14
  unsigned int v12; // esi
  int v13; // r12d
  unsigned int i; // ecx
  size_t v15; // rbx

  v4 = 0;
  *a4 = 0;
  v9 = a2;
  if ( a2 < 3 )
  {
    return (unsigned int)-1073741306;
  }
  while ( v9 > 1 )
  {
    v10 = (unsigned __int8)*a1;
    if ( !(_BYTE)v10 )
    {
      goto LABEL_15;
    }
    v11 = a1 + 1;
    v12 = v9 - 1;
    if ( (unsigned __int8)v10 > 0x3Fu )
    {
      return (unsigned int)-1073741285;
    }
    v13 = v10;
    if ( (unsigned int)v10 >= v12 || a2 + (_DWORD)v10 - v12 > 0x100 )
    {
      return (unsigned int)-1073741285;
    }
    for ( i = 0; i < (unsigned int)v10; ++i )
    {
      if ( !v11[i] )
      {
        return (unsigned int)-1073741285;
      }
    }
    v15 = v10;
    memmove(a3, v11, v10);
    a3 += v15;
    a1 = &v11[v15];
    v9 = v12 - v13;
    if ( v9 && *a1 )
    {
      *a3++ = 46;
    }
  }
  if ( !v9 )
  {
    return (unsigned int)-1073741285;
  }
LABEL_15:
  if ( *a1 )
  {
    return (unsigned int)-1073741285;
  }
  *a3 = 0;
  do
  {
    if ( *a1 )
    {
      break;
    }
    ++a1;
    --v9;
  }
  while ( v9 );
  *a4 = a2 - v9;
  return v4;
}
