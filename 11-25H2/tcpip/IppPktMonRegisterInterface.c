/*
 * XREFs of IppPktMonRegisterInterface @ 0x140114BB8
 * Callers:
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     IppPktMonRegisterProtocol @ 0x140177EC0 (IppPktMonRegisterProtocol.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x14004AF5C (IppGetNextAddress.c)
 *     PktMonClientComponentRegisterEx @ 0x14011507C (PktMonClientComponentRegisterEx.c)
 *     PktMonClientComponentUnregister @ 0x140115574 (PktMonClientComponentUnregister.c)
 *     PktMonClientSetCompProperty @ 0x140136988 (PktMonClientSetCompProperty.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppPktMonRegisterInterface(KSPIN_LOCK *a1)
{
  KSPIN_LOCK v1; // r9
  void *v2; // rsi
  _QWORD *v4; // r8
  size_t v5; // r12
  int v6; // ecx
  int v7; // edi
  int v8; // ecx
  __int64 v9; // rdx
  _BYTE *i; // rdx
  __int64 v11; // r13
  __int64 v13; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-81h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-71h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-61h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-51h] BYREF
  __int128 v18; // [rsp+90h] [rbp-41h] BYREF
  int v19; // [rsp+A0h] [rbp-31h]
  _OWORD v20[2]; // [rsp+A8h] [rbp-29h] BYREF
  wchar_t v21; // [rsp+C8h] [rbp-9h]
  _OWORD v22[2]; // [rsp+D0h] [rbp-1h] BYREF
  wchar_t v23; // [rsp+F0h] [rbp+1Fh]

  v1 = *a1;
  v2 = a1 + 128;
  v4 = v14;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40) + 16LL) + 6LL);
  v19 = *(_DWORD *)L"s";
  v16[1] = &v18;
  v21 = aTcpIpv4L3L4[16];
  v15[1] = v20;
  v18 = *(_OWORD *)L"tcpip.sys";
  v23 = aTcpIpv6L3L4[16];
  v14[1] = v22;
  v20[1] = *(_OWORD *)L" - L3/L4";
  v16[0] = 1310738LL;
  v15[0] = 2228256LL;
  v20[0] = *(_OWORD *)L"TCP/IPv4 - L3/L4";
  v14[0] = 2228256LL;
  v22[1] = *(_OWORD *)L" - L3/L4";
  v22[0] = *(_OWORD *)L"TCP/IPv6 - L3/L4";
  v6 = (_DWORD)a1 + 1024;
  if ( *(int **)(v1 + 40) == &Ipv4Global )
    v4 = v15;
  v7 = PktMonClientComponentRegisterEx(v6, (unsigned int)v16, (_DWORD)v4, 11, 3);
  if ( v7 < 0 )
    goto LABEL_18;
  v7 = PktMonClientSetCompProperty(v2, 14LL, a1 + 1, 4LL);
  if ( v7 < 0 )
    goto LABEL_18;
  v7 = PktMonClientSetCompProperty(v2, 17LL, *a1, 4LL);
  if ( v7 < 0 )
    goto LABEL_18;
  v8 = *((_DWORD *)a1 + 252);
  if ( (unsigned int)(v8 - 1) <= 1 )
  {
    v9 = 15LL;
LABEL_10:
    v7 = PktMonClientSetCompProperty(v2, v9, a1 + 126, 4LL);
    if ( v7 >= 0 )
      goto LABEL_11;
LABEL_18:
    PktMonClientComponentUnregister(v2);
    return (unsigned int)v7;
  }
  if ( v8 == 3 )
  {
    v9 = 16LL;
    goto LABEL_10;
  }
LABEL_11:
  v13 = 0LL;
  if ( a1 != (KSPIN_LOCK *)-592LL && *((_DWORD *)a1 + 152) )
  {
    for ( i = 0LL; (int)IppGetNextAddress(a1, i, (__int64)(a1 + 74), &v13) >= 0; i = v17 )
    {
      v11 = v13;
      v7 = PktMonClientSetCompProperty(v2, 13LL, **(_QWORD **)(v13 + 16), (unsigned __int16)v5);
      if ( v7 < 0 )
      {
        IppDereferenceLocalAddress(v11);
        goto LABEL_18;
      }
      memset(v17, 0, v5);
      memmove(v17, **(const void ***)(v11 + 16), v5);
      IppDereferenceLocalAddress(v11);
    }
  }
  return (unsigned int)v7;
}
