/*
 * XREFs of InetResolveSockAddrToAf @ 0x140022E20
 * Callers:
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400DD400 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x140065454 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

__int64 __fastcall InetResolveSockAddrToAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        bool *a6,
        _BYTE *a7,
        _WORD *a8,
        _QWORD *a9)
{
  __int16 v9; // ax
  ADDRESS_FAMILY sin6_family; // dx
  char v13; // r8
  __int64 v14; // rcx
  _WORD *v15; // r15
  _QWORD *v16; // r14
  __int64 result; // rax
  __int64 v18; // r8
  bool v19; // zf
  __int64 v20; // rax

  v9 = *(_WORD *)(a2 + 24);
  sin6_family = a->sin6_family;
  if ( v9 != a->sin6_family && (sin6_family || a4) )
  {
    v16 = a9;
    result = 3221225991LL;
    goto LABEL_23;
  }
  if ( v9 != 23 || a4 )
  {
    if ( sin6_family == 23 )
      v13 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v13 = a->sin6_flowinfo == 0;
    v14 = a2;
    v15 = a8;
    v16 = a9;
    *a6 = v13;
  }
  else
  {
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v15 = a8;
      *a7 = 1;
      *a8 = 2;
      v16 = a9;
      *a9 = InetFindAndReferenceAf(v18, 2LL);
      v20 = 20LL;
      if ( a->sin6_family != 23 )
        v20 = 16LL;
      *a6 = *(_DWORD *)((char *)&a->sin6_family + v20) == 0;
      v14 = *a9;
      goto LABEL_8;
    }
    v15 = a8;
    v19 = IN6ADDR_ISUNSPECIFIED(a) == 0;
    v14 = a2;
    v16 = a9;
    if ( !v19 )
    {
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_7;
    }
    *a6 = 0;
  }
  *a7 = 0;
  *v15 = *(_WORD *)(a2 + 24);
LABEL_7:
  *v16 = a2;
LABEL_8:
  if ( v14 )
  {
    if ( a3 || !*v15 )
      return 0LL;
    if ( v14 != a2 )
      InetDereferenceAf(v14);
  }
  result = 3221225488LL;
LABEL_23:
  *v16 = 0LL;
  return result;
}
