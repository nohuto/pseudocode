/*
 * XREFs of IppFillInterfaceInfo @ 0x140107E24
 * Callers:
 *     IppGetInterfaceList @ 0x140107D74 (IppGetInterfaceList.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

PVOID *__fastcall IppFillInterfaceInfo(__int64 a1, void **a2, _DWORD *a3)
{
  PVOID *result; // rax
  PVOID *v7; // rsi
  IN_ADDR *v8; // rbx
  _OWORD v9[2]; // [rsp+20h] [rbp-68h] BYREF

  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v9);
    v7 = result;
    if ( !result )
      break;
    if ( *((int *)result + 8) >= 3 )
    {
      if ( *a3 < 0x4Cu )
        return (PVOID *)3221225507LL;
      v8 = (IN_ADDR *)*a2;
      memset(*a2, 0, 0x4CuLL);
      v8[1].S_un.S_un_w.s_w1 = 2;
      v8[2] = **(IN_ADDR **)*(v7 - 7);
      v8[13].S_un.S_un_w.s_w1 = 2;
      v8[14].S_un.S_addr = _byteswap_ulong(~(0xFFFFFFFFuLL >> *((_DWORD *)v7 + 29)));
      switch ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL) )
      {
        case 1:
          v8->S_un.S_addr = 4;
          break;
        case 2:
          v8->S_un.S_addr = 2;
          v8[7].S_un.S_un_w.s_w1 = 2;
          v8[8] = in4addr_broadcast;
          break;
        case 3:
          v8->S_un.S_addr = 8;
          break;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
        v8->S_un.S_addr |= 0x10u;
      if ( *(_DWORD *)(a1 + 40) )
        v8->S_un.S_addr |= 1u;
      *a2 = (char *)*a2 + 76;
      *a3 -= 76;
    }
  }
  return result;
}
