/*
 * XREFs of Ipv6pNotifyRouteChange @ 0x140119B90
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1401B78C0 (memset.c)
 */

_UNKNOWN **__fastcall Ipv6pNotifyRouteChange(__int64 a1, __int64 a2, _QWORD *a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v5; // rbx
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  unsigned __int16 v8; // ax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  unsigned __int16 v10; // [rsp+30h] [rbp+8h] BYREF
  _OWORD *v11; // [rsp+48h] [rbp+20h] BYREF

  result = &retaddr;
  v11 = 0LL;
  v10 = 0;
  if ( *(char *)(a1 + 28) < 0 )
  {
    v5 = a3 + 1;
    *a3 = a1;
    memset(a3 + 1, 0, 0x48uLL);
    PtGetKey(a1, &v11, &v10);
    *(_DWORD *)v5 = ***(_DWORD ***)(a1 + 56);
    v6 = v11;
    *(_OWORD *)((char *)v5 + 4) = *v11;
    v7 = v6[1];
    v8 = v10;
    *(_OWORD *)((char *)v5 + 22) = v7;
    if ( v8 > 0x80u )
    {
      *((_BYTE *)v5 + 20) = 0x80;
      v10 = v8 - 128;
      *((_BYTE *)v5 + 38) = v8 + 0x80;
    }
    else
    {
      *((_BYTE *)v5 + 20) = v8;
      *((_BYTE *)v5 + 38) = 0;
    }
    *(_OWORD *)(v5 + 7) = *(_OWORD *)(a1 + 192);
    result = *(_UNKNOWN ***)(a1 + 56);
    v5[5] = result[2];
    if ( (*(_BYTE *)(a1 + 28) & 1) == 0 && (result = *(_UNKNOWN ***)(a1 + 160)) != 0LL )
    {
      result = (_UNKNOWN **)result[2];
      v5[6] = result[2];
    }
    else
    {
      v5[6] = 0LL;
    }
  }
  else
  {
    __int2c();
  }
  return result;
}
