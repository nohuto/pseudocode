/*
 * XREFs of TcpGetAllInterfaceConnectionOffloadParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllInterfaceConnectionOffloadParameters(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rax

  v1 = *(_DWORD *)(a1 + 32);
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
  else if ( *(_DWORD *)(a1 + 24) >= 8u )
  {
    if ( *(_DWORD *)(a1 + 64) >= 0x10u )
    {
      v3 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 64) = 16;
      *(_DWORD *)v3 = 0;
      *(_DWORD *)(v3 + 4) = 0;
      *(_BYTE *)(v3 + 8) &= 0xF8u;
      *(_DWORD *)(v3 + 12) &= 0xFFFFFFF0;
    }
    return 0LL;
  }
  else
  {
    return 3221225507LL;
  }
}
