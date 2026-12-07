/*
 * XREFs of IpGetAllProxyNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppGetExactProxyNeighbor
 *     IppGetNextInterface
 *     IppGetNextProxyNeighbor
 *     IppGetNextProxyNeighborOnInterface
 */

__int64 __fastcall IpGetAllProxyNeighborParameters(__int64 *a1)
{
  int v1; // edx
  __int64 *v2; // rsi
  _BYTE *v3; // rbp
  __int64 v4; // r9
  int v5; // edx
  __int64 v7; // r14
  __int64 *i; // rdx
  __int64 *NextInterface; // rax
  __int64 *v10; // rbx
  int NextProxyNeighborOnInterface; // edi
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 8);
  v2 = (__int64 *)a1[2];
  v3 = (_BYTE *)a1[5];
  v4 = *a1;
  if ( !v1 )
  {
    return IppGetExactProxyNeighbor(*(_QWORD *)(v4 + 32), (__int64)v2, v3);
  }
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      return IppGetNextProxyNeighbor(*(_QWORD *)(v4 + 32), v2, v3);
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v7 = *(_QWORD *)(v4 + 32);
    for ( i = 0LL; ; i = &v12 )
    {
      NextInterface = IppGetNextInterface(v7, i);
      v10 = NextInterface;
      if ( !NextInterface )
      {
        break;
      }
      v12 = NextInterface[2];
      NextProxyNeighborOnInterface = IppGetNextProxyNeighborOnInterface(NextInterface, 0LL, v2, v3);
      IppDereferenceInterface(v10);
      if ( NextProxyNeighborOnInterface >= 0 )
      {
        return (unsigned int)NextProxyNeighborOnInterface;
      }
    }
    return (unsigned int)-2147483622;
  }
}
