/*
 * XREFs of Ipv4pNotifyRouteChange
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall Ipv4pNotifyRouteChange(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  _DWORD *v6; // rcx
  unsigned __int16 v7; // ax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  unsigned __int16 v9; // [rsp+30h] [rbp+8h] BYREF
  _DWORD *v10; // [rsp+48h] [rbp+20h] BYREF

  result = &retaddr;
  v10 = 0LL;
  v9 = 0;
  if ( *(char *)(a1 + 28) < 0 )
  {
    *(_QWORD *)a3 = a1;
    *(_OWORD *)(a3 + 8) = 0LL;
    *(_OWORD *)(a3 + 24) = 0LL;
    *(_OWORD *)(a3 + 40) = 0LL;
    PtGetKey(a1, (__int64)&v10, (__int64)&v9);
    v6 = v10;
    *(_DWORD *)(a3 + 8) = ***(_DWORD ***)(a1 + 56);
    *(_DWORD *)(a3 + 12) = *v6;
    *(_DWORD *)(a3 + 20) = v6[1];
    v7 = v9;
    if ( v9 > 0x20u )
    {
      *(_BYTE *)(a3 + 16) = 32;
      v9 = v7 - 32;
      *(_BYTE *)(a3 + 24) = v7 - 32;
    }
    else
    {
      *(_BYTE *)(a3 + 16) = v9;
      *(_BYTE *)(a3 + 24) = 0;
    }
    *(_DWORD *)(a3 + 48) = *(_DWORD *)(a1 + 192);
    result = *(_UNKNOWN ***)(a1 + 56);
    *(_QWORD *)(a3 + 32) = result[2];
    if ( (*(_BYTE *)(a1 + 28) & 1) == 0 && (result = *(_UNKNOWN ***)(a1 + 160)) != 0LL )
    {
      result = (_UNKNOWN **)result[2];
      *(_QWORD *)(a3 + 40) = result[2];
    }
    else
    {
      *(_QWORD *)(a3 + 40) = 0LL;
    }
  }
  else
  {
    __int2c();
  }
  return result;
}
