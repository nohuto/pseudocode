/*
 * XREFs of Ipv6SetAllSlaacSecretKeyParameters @ 0x140197CE0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateAllProtocolCompartments @ 0x14017EC84 (IppUpdateAllProtocolCompartments.c)
 */

__int64 __fastcall Ipv6SetAllSlaacSecretKeyParameters(__int64 a1)
{
  unsigned int v1; // ebx
  __int128 *v2; // rax
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) )
  {
    return (unsigned int)-1073741637;
  }
  else
  {
    v2 = *(__int128 **)(a1 + 32);
    if ( v2 )
    {
      xmmword_1402260DC = *v2;
      if ( dword_1402260D4 == 2 )
        IppUpdateAllProtocolCompartments((__int64)&Ipv6Global, -1, 0xFFFFFFFF, -1, -1, v4, v5, 255, 255, 255, 2);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v1;
}
