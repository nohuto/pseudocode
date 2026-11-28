/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1400D55C0
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1400D3EEC (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppFindAddressInScopeEx @ 0x140050E60 (IppFindAddressInScopeEx.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1400518D0 (IppFindAddressOnInterfaceEx.c)
 *     CreateBroadcastAddress @ 0x140098B8C (CreateBroadcastAddress.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D38A0 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindInterfaceForThread @ 0x1400D5BC0 (IppFindInterfaceForThread.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(__int64 a1, unsigned int a2, __int64 InterfaceForThread)
{
  unsigned int *v3; // rdi
  IN_ADDR *v4; // r13
  unsigned int v5; // ebx
  __int64 v9; // rbp
  __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // r9d
  _BYTE *AddressOnInterface; // rcx
  int v14; // eax
  __int64 v16; // rax
  unsigned int v17; // r9d
  __int64 v18; // r10
  __int64 AddressInScope; // rax
  int v20; // r9d
  unsigned int v21; // ecx
  int v22; // ecx
  char v23; // r8
  unsigned int v24; // ecx
  unsigned int v25; // r15d
  char v26; // [rsp+A0h] [rbp+8h]
  int Buf2; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned int *)&IpDefaultLocalUnicastAddressRw;
  v4 = *(IN_ADDR **)(a1 + 16);
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(unsigned int (__fastcall **)(IN_ADDR *))(v9 + 176))(v4 + 2) != 1 )
    return 3221225485LL;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v3 = *(unsigned int **)(a1 + 32);
    if ( v3[1] < *v3 )
      return 3221225485LL;
    v10 = v3[3];
    v11 = v3[2];
    if ( (v11 != 16) != ((_DWORD)v10 != 16) )
      return 3221225485LL;
    if ( v11 > 16 )
      return 3221225485LL;
    if ( (int)v10 > 16 )
      return 3221225485LL;
    v12 = *((unsigned __int8 *)v3 + 16);
    if ( (_BYTE)v12 != 0xFF && v12 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) )
      return 3221225485LL;
    if ( v11 == 4 && (_DWORD)v10 == 5 )
      return 3221225485LL;
  }
  if ( InterfaceForThread )
  {
    v26 = 0;
  }
  else
  {
    LOBYTE(v10) = 1;
    InterfaceForThread = IppFindInterfaceForThread(v9, 0LL, v10, v4);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v26 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx(
                         (volatile signed __int32 *)InterfaceForThread,
                         &v4[2].S_un.S_un_b.s_b1);
  v14 = *(_DWORD *)(a1 + 48);
  if ( AddressOnInterface )
  {
    if ( v14 != 1 && *((_DWORD *)AddressOnInterface + 6) == a2 )
    {
      if ( (AddressOnInterface[56] & 0x40) != 0 )
      {
        v5 = -1073741790;
        goto LABEL_20;
      }
      goto LABEL_19;
    }
LABEL_50:
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    v5 = -1073741270;
    goto LABEL_20;
  }
  if ( (unsigned int)(v14 - 1) > 1
    || (Buf2 = 0, a2 == 1)
    && (v16 = *(_QWORD *)(v9 + 16), *(_WORD *)(v16 + 4) == 2)
    && (v24 = *((unsigned __int8 *)v3 + 16), (_BYTE)v24 != 0xFF)
    && (v25 = *(unsigned __int16 *)(v16 + 6), v24 != 8 * v25)
    && (CreateBroadcastAddress((char *)&v4[2], v24, 4u, *(_BYTE *)(InterfaceForThread + 393) >> 7, (__int64)&Buf2),
        !memcmp(&v4[2], &Buf2, v25))
    || (IppGetScopeId((_DWORD *)InterfaceForThread, v4 + 2),
        INET_IS_ADDR_LOOPBACK(*(_WORD *)(*(_QWORD *)(*(_QWORD *)InterfaceForThread + 40LL) + 28LL), (__int64)&v4[2]))
    && (v17 & 0xFFFFFFF) != *(_DWORD *)(v18 + 28) )
  {
    v5 = -1073741811;
    goto LABEL_20;
  }
  AddressInScope = IppFindAddressInScopeEx(v18, v17, &v4[2].S_un.S_un_b.s_b1);
  if ( AddressInScope )
  {
    AddressOnInterface = (_BYTE *)AddressInScope;
    goto LABEL_50;
  }
  if ( *((_BYTE *)v3 + 16) == 0xFF )
    v20 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  else
    v20 = *((unsigned __int8 *)v3 + 16);
  v21 = v3[2];
  if ( v21 == 16 )
    LOBYTE(v22) = 17;
  else
    v22 = v3[3] | (16 * v21);
  v23 = 0;
  if ( *((_BYTE *)v3 + 25) != 0xFF )
    v23 = *((_BYTE *)v3 + 25);
  AddressOnInterface = IppCreateLocalAddress(
                         v9,
                         v4 + 2,
                         a2,
                         (_QWORD *)InterfaceForThread,
                         v22,
                         *v3,
                         v3[1],
                         v20,
                         0LL,
                         1,
                         v23);
  if ( !AddressOnInterface )
  {
    v5 = -1073741670;
    goto LABEL_20;
  }
LABEL_19:
  *(_QWORD *)(a1 + 56) = AddressOnInterface;
LABEL_20:
  if ( v26 )
    IppDereferenceInterface((PVOID)InterfaceForThread);
  return v5;
}
