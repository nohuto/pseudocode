/*
 * XREFs of TcpSetAllSecurityParameters @ 0x14014BE40
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppSetAllParameters @ 0x140153868 (TcpMppSetAllParameters.c)
 *     TcpSecuritySetAllParameters @ 0x14015413C (TcpSecuritySetAllParameters.c)
 */

__int64 __fastcall TcpSetAllSecurityParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  __int64 v3; // rdx
  unsigned int v4; // r11d
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 && (v2 = v1 - 2) != 0 )
  {
    v3 = (unsigned int)(v2 - 1);
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        v8 = 1;
        v7 = 0x200000000LL;
        LOBYTE(v3) = 1;
        TcpMppSetAllParameters(&v7, v3);
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      return (unsigned int)-1073741822;
    }
  }
  else if ( *(_DWORD *)(a1 + 40) >= 0xCu && (v5 = *(_QWORD *)(a1 + 32)) != 0 )
  {
    return (unsigned int)TcpSecuritySetAllParameters(v5, 0LL);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v4;
}
