/*
 * XREFs of TcpSetDefaultTemplate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetDefaultTemplate(__int64 a1)
{
  int v1; // r8d
  unsigned int v2; // edx
  int v3; // r8d
  int v4; // r8d
  _DWORD *v5; // rax
  __int32 *v6; // r8
  __int32 v8; // eax

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( !v1 || (v3 = v1 - 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 40) - 1) <= 2 || *(_DWORD *)(a1 + 24) < 4u )
    {
      return (unsigned int)-1073741789;
    }
    v5 = *(_DWORD **)(a1 + 16);
    v6 = *(__int32 **)(a1 + 32);
    *(_DWORD *)(a1 + 40) = 4;
    if ( v5 && v6 )
    {
      if ( TcpipIsServerSKU )
      {
        if ( *v5 != 6 )
        {
          return (unsigned int)-1073741811;
        }
      }
      else
      {
        if ( *v5 != 6 )
        {
          return (unsigned int)-1073741811;
        }
        if ( (*v6 & 0xFFFFFFFD) != 0 )
        {
          return 3221225485LL;
        }
      }
      v8 = *v6;
      if ( *v6 < 5 || v8 == 7 )
      {
        TcpSupplementalRos = 1;
        _InterlockedExchange(&TcpGlobalDefaultTemplate, v8);
        return v2;
      }
    }
    return (unsigned int)-1073741811;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return (unsigned int)-1073741822;
  }
  if ( v4 != 1 )
  {
    return (unsigned int)-1073741811;
  }
  TcpSupplementalRos = 0;
  TcpGlobalDefaultTemplate = TcpipIsServerSKU != 0 ? 7 : 0;
  return v2;
}
