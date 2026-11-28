/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1400D8A94
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400D89D0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x14017C940 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x14017C980 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x14004AEBC (IppGetNextAddress.c)
 *     IppGetNextInterfaceForThread @ 0x14004D980 (IppGetNextInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14004DFA0 (IppGetThreadCompartmentInfo.c)
 *     IppFindAddressOnInterfaceEx @ 0x140051840 (IppFindAddressOnInterfaceEx.c)
 *     IppGetAddressSet @ 0x140097990 (IppGetAddressSet.c)
 *     IppFindInterfaceForThread @ 0x1400D8CA0 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, __int64 *a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rax
  __int64 *v7; // rbp
  __int64 v8; // r15
  __int64 v9; // r8
  int v10; // ecx
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbp
  void *v13; // r14
  PVOID *AddressOnInterface; // rax
  __int64 v15; // rdi
  int v16; // ebx
  int v18; // ecx
  __int64 InterfaceForThread; // rax
  _QWORD *v20; // rdi
  __int64 AddressSet; // rax
  KSPIN_LOCK *v22; // rcx
  int NextAddress; // eax
  _QWORD *NextInterfaceForThread; // rax
  __int64 v25; // rax
  KSPIN_LOCK *v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-68h] BYREF
  __int64 *v28; // [rsp+28h] [rbp-60h]
  __int128 v29; // [rsp+30h] [rbp-58h] BYREF
  __int64 v30; // [rsp+40h] [rbp-48h]

  v3 = (_QWORD *)a1[2];
  v27 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v5 = *a1;
  v28 = a3;
  v7 = a3;
  v8 = *(_QWORD *)(v5 + 32);
  IppGetThreadCompartmentInfo(v8, (__int64)&v29);
  v10 = *((_DWORD *)a1 + 8);
  if ( v10 )
  {
    v18 = v10 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v3, 0, *((unsigned int *)a1 + 6));
    }
    v16 = -1073741275;
    InterfaceForThread = IppFindInterfaceForThread(v8, &v29, 0LL, v3);
    v20 = (_QWORD *)InterfaceForThread;
    if ( !InterfaceForThread )
      goto LABEL_21;
    AddressSet = IppGetAddressSet(InterfaceForThread, a2);
    NextAddress = IppGetNextAddress(v22, v3 + 1, AddressSet, &v27);
    while ( 1 )
    {
      v16 = NextAddress;
      IppDereferenceInterface(v20);
LABEL_21:
      if ( v16 >= 0 )
        break;
      NextInterfaceForThread = IppGetNextInterfaceForThread(v8, (__int64)&v29, v3);
      v20 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
      {
        v16 = -2147483622;
        break;
      }
      v25 = IppGetAddressSet((__int64)NextInterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v26, 0LL, v25, &v27);
      *v3 = v20[2];
    }
    v15 = v27;
    v13 = v3 + 1;
  }
  else
  {
    LOBYTE(v9) = 1;
    v11 = (volatile signed __int32 *)IppFindInterfaceForThread(v8, &v29, v9, v3);
    v12 = v11;
    if ( !v11 )
      return 3221226021LL;
    v13 = v3 + 1;
    AddressOnInterface = IppFindAddressOnInterfaceEx(v11, (UCHAR *)v3 + 8);
    v15 = (__int64)AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *((_DWORD *)AddressOnInterface + 6) == a2 )
      {
        v16 = 0;
      }
      else
      {
        v16 = -1073741275;
        IppDereferenceLocalAddress((__int64)AddressOnInterface);
        v15 = 0LL;
      }
    }
    else
    {
      v16 = -1073741275;
    }
    IppDereferenceInterface((PVOID)v12);
    v7 = v28;
  }
  if ( v16 < 0 )
    return (unsigned int)v16;
  if ( *((_DWORD *)a1 + 8) )
  {
    *v3 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 16LL);
    memmove(v13, **(const void ***)(v15 + 16), *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  }
  *v7 = v15;
  return 0LL;
}
