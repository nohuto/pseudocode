/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1401143E8 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x140197158 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     HasPrefix @ 0x14000E5C0 (HasPrefix.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x14004B994 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E210 (IppEnumerateAdaptiveTableEntry.c)
 *     IppFindOrCreateLocalAddress @ 0x1400979CC (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x140098DE0 (CopyPrefix.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DA51C (IppCreateLocalTemporaryAddress.c)
 *     IN6_IS_ADDR_SITELOCAL @ 0x1400E7C20 (IN6_IS_ADDR_SITELOCAL.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        _BYTE *a1,
        IN6_ADDR *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7,
        unsigned int a8)
{
  void *v8; // r12
  _BYTE *v9; // r13
  unsigned __int8 v13; // si
  char v14; // r14
  __int64 v15; // r11
  int LocalTemporaryAddress; // eax
  __int64 v17; // rsi
  __int64 v18; // r11
  int v19; // ecx
  int v20; // r9d
  __int64 v23; // [rsp+78h] [rbp-59h] BYREF
  __int64 v24; // [rsp+80h] [rbp-51h] BYREF
  __int64 v25; // [rsp+88h] [rbp-49h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-41h] BYREF
  _OWORD v27[2]; // [rsp+A0h] [rbp-31h] BYREF

  v8 = a7;
  v9 = a1 + 592;
  Src[0] = a7;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v13 = a3;
  v14 = 1;
  memset(v27, 0, sizeof(v27));
  v15 = IppEnumerateAdaptiveTableEntry(a1 + 592, v27);
  LOBYTE(LocalTemporaryAddress) = 0;
  if ( !v15 )
  {
LABEL_13:
    if ( a4 )
    {
      LocalTemporaryAddress = (*(__int64 (__fastcall **)(_BYTE *, IN6_ADDR *, _QWORD, _QWORD, unsigned int, unsigned int, void *, __int64 *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 144LL))(
                                a1,
                                a2,
                                v13,
                                0LL,
                                a4,
                                a5,
                                v8,
                                &v23);
      if ( LocalTemporaryAddress >= 0 )
      {
        IppDereferenceLocalAddress(v23);
        if ( (a1[392] & 2) != 0 )
        {
          *(_OWORD *)Src = 0LL;
          CopyPrefix(Src, a2, v13, 16LL);
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      (unsigned int)Src,
                      2,
                      (_DWORD)a1,
                      68,
                      -1,
                      -1,
                      8
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                      0,
                      0LL,
                      0,
                      0LL,
                      (__int64)&v24) >= 0 )
            IppDereferenceLocalAddress(v24);
        }
        LOBYTE(LocalTemporaryAddress) = IN6_IS_ADDR_SITELOCAL(a2);
        if ( !(_BYTE)LocalTemporaryAddress )
        {
          LocalTemporaryAddress = IppCreateLocalTemporaryAddress(v19, (_DWORD)a1, v23, v20, (__int64)&v25);
          if ( LocalTemporaryAddress >= 0 )
            LOBYTE(LocalTemporaryAddress) = IppDereferenceLocalAddress(v25);
        }
      }
    }
    return LocalTemporaryAddress;
  }
  do
  {
    v17 = v15 - 72;
    v23 = v15 - 72;
    if ( *(_DWORD *)(v15 + 32) )
    {
      if ( HasPrefix(**(char ***)(v15 - 56), (char *)a2, a3) && (*(_DWORD *)(v18 - 12) & 0xF0) == 0x40 )
      {
        Ipv6pUpdateLifetimeForAutoConfiguredAddress(v17, a4, a5, a6, a8);
        if ( *(_DWORD *)(v23 + 172) )
        {
          memmove(
            (void *)(v23 + 204),
            Src[0],
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
          if ( *(_BYTE *)(v23 + 60) == 68 )
            v14 = 0;
        }
      }
    }
    v15 = IppEnumerateAdaptiveTableEntry(v9, v27);
    LOBYTE(LocalTemporaryAddress) = 0;
  }
  while ( v15 );
  if ( v14 )
  {
    v13 = a3;
    v8 = Src[0];
    goto LABEL_13;
  }
  return LocalTemporaryAddress;
}
