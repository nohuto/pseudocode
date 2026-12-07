/*
 * XREFs of TcpGetAllSecurityParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllSecurityParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r8d
  _OWORD *v4; // rax
  __int64 v5; // r9

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return 3221225474LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 0xA || (unsigned int)(*(_DWORD *)(a1 + 64) - 1) <= 0x2E )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      v4 = *(_OWORD **)(a1 + 56);
      v5 = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 48) = 12;
      *(_DWORD *)(a1 + 64) = 48;
      if ( v4 )
      {
        *v4 = SecurityRod;
        v4[1] = xmmword_1402336F0;
        v4[2] = xmmword_140233700;
      }
      if ( v5 )
      {
        *(_BYTE *)v5 = 0;
        *(_DWORD *)(v5 + 4) = _InterlockedExchangeAdd(&dword_140232B50, 0) != 0;
        *(_DWORD *)(v5 + 8) = _InterlockedExchangeAdd(&dword_140232B54, 0) != 0;
      }
    }
    return v2;
  }
}
