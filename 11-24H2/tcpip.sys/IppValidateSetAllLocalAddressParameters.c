/*
 * XREFs of IppValidateSetAllLocalAddressParameters
 * Callers:
 *     IppSetAllLocalAddressParameters
 * Callees:
 *     _guard_dispatch_icall
 *     CreateBroadcastAddress
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateLocalAddress
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterfaceEx
 *     IppFindInterfaceForThread
 *     IppGetScopeId
 *     memcmp
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(
        __int64 a1,
        int a2,
        volatile signed __int64 *InterfaceForThread)
{
  unsigned __int8 *v3; // rdi
  __int64 v4; // r13
  unsigned int v5; // ebx
  __int64 v9; // rbp
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // r9d
  _BYTE *AddressOnInterface; // rcx
  int v14; // eax
  __int64 v16; // rax
  unsigned int v17; // r9d
  __int64 v18; // r10
  PVOID *AddressInScope; // rax
  int v20; // r9d
  int v21; // ecx
  int v22; // ecx
  char v23; // r8
  unsigned int v24; // ecx
  unsigned int v25; // r15d
  char v26; // [rsp+A0h] [rbp+8h]
  int Buf2; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned __int8 *)&IpDefaultLocalUnicastAddressRw;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    return 3221225485LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64))(v9 + 176))(v4 + 8) != 1 )
  {
    return 3221225485LL;
  }
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v3 = *(unsigned __int8 **)(a1 + 32);
    if ( *((_DWORD *)v3 + 1) < *(_DWORD *)v3 )
    {
      return 3221225485LL;
    }
    v10 = *((_DWORD *)v3 + 3);
    v11 = *((_DWORD *)v3 + 2);
    if ( (v11 != 16) != (v10 != 16) )
    {
      return 3221225485LL;
    }
    if ( v11 > 16 )
    {
      return 3221225485LL;
    }
    if ( v10 > 16 )
    {
      return 3221225485LL;
    }
    v12 = v3[16];
    if ( (_BYTE)v12 != 0xFF && v12 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) )
    {
      return 3221225485LL;
    }
    if ( v11 == 4 && v10 == 5 )
    {
      return 3221225485LL;
    }
  }
  if ( InterfaceForThread )
  {
    v26 = 0;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread(v9, 0LL, 1u, (_QWORD *)v4);
    if ( !InterfaceForThread )
    {
      return 3221226021LL;
    }
    v26 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx((volatile signed __int32 *)InterfaceForThread, (UCHAR *)(v4 + 8));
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
    && (v24 = v3[16], (_BYTE)v24 != 0xFF)
    && (v25 = *(unsigned __int16 *)(v16 + 6), v24 != 8 * v25)
    && (CreateBroadcastAddress((char *)(v4 + 8), v24, 4u, *((_BYTE *)InterfaceForThread + 393) >> 7, (__int64)&Buf2),
        !memcmp((const void *)(v4 + 8), &Buf2, v25))
    || (IppGetScopeId(InterfaceForThread, (IN_ADDR *)(v4 + 8)),
        INET_IS_ADDR_LOOPBACK(*(_WORD *)(*(_QWORD *)(*InterfaceForThread + 40) + 28LL), (const void *)(v4 + 8)))
    && (v17 & 0xFFFFFFF) != *(_DWORD *)(v18 + 28) )
  {
    v5 = -1073741811;
    goto LABEL_20;
  }
  AddressInScope = IppFindAddressInScopeEx(v18, v17, (UCHAR *)(v4 + 8));
  if ( AddressInScope )
  {
    AddressOnInterface = AddressInScope;
    goto LABEL_50;
  }
  if ( v3[16] == 0xFF )
  {
    v20 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  }
  else
  {
    v20 = v3[16];
  }
  v21 = *((_DWORD *)v3 + 2);
  if ( v21 == 16 )
  {
    LOBYTE(v22) = 17;
  }
  else
  {
    v22 = *((_DWORD *)v3 + 3) | (16 * v21);
  }
  v23 = 0;
  if ( v3[25] != 0xFF )
  {
    v23 = v3[25];
  }
  AddressOnInterface = IppCreateLocalAddress(
                         v9,
                         (IN_ADDR *)(v4 + 8),
                         a2,
                         InterfaceForThread,
                         v22,
                         *(_DWORD *)v3,
                         *((_DWORD *)v3 + 1),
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
  {
    IppDereferenceInterface((PVOID)InterfaceForThread);
  }
  return v5;
}
