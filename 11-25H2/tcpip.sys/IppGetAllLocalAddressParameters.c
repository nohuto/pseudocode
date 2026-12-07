/*
 * XREFs of IppGetAllLocalAddressParameters
 * Callers:
 *     IpGetAllLocalAnycastAddressParameters
 *     IpGetAllLocalMulticastAddressParameters
 *     IpGetAllLocalUnicastAddressParameters
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceEx
 *     IppFindInterfaceForThread
 *     IppGetAddressSet
 *     IppGetNextAddress
 *     IppGetNextInterfaceForThread
 *     IppGetThreadCompartmentInfo
 *     memmove
 *     memset
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, PVOID **a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rax
  PVOID **v7; // rbp
  __int64 v8; // r15
  int v9; // ecx
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbp
  void *v12; // r14
  PVOID *AddressOnInterface; // rax
  PVOID *v14; // rdi
  int v15; // ebx
  int v17; // ecx
  volatile signed __int64 *InterfaceForThread; // rax
  volatile signed __int64 *v19; // rdi
  PVOID **AddressSet; // rax
  volatile signed __int32 *v21; // rcx
  int NextAddress; // eax
  volatile signed __int64 *NextInterfaceForThread; // rax
  PVOID **v24; // rax
  volatile signed __int32 *v25; // rcx
  PVOID *v26; // [rsp+20h] [rbp-68h] BYREF
  PVOID **v27; // [rsp+28h] [rbp-60h]
  __int128 v28; // [rsp+30h] [rbp-58h] BYREF
  __int64 v29; // [rsp+40h] [rbp-48h]

  v3 = (_QWORD *)a1[2];
  v26 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v5 = *a1;
  v27 = a3;
  v7 = a3;
  v8 = *(_QWORD *)(v5 + 32);
  IppGetThreadCompartmentInfo(v8, (__int64)&v28);
  v9 = *((_DWORD *)a1 + 8);
  if ( v9 )
  {
    v17 = v9 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v3, 0, *((unsigned int *)a1 + 6));
    }
    v15 = -1073741275;
    InterfaceForThread = IppFindInterfaceForThread(v8, &v28, 0, v3);
    v19 = InterfaceForThread;
    if ( !InterfaceForThread )
    {
      goto LABEL_21;
    }
    AddressSet = (PVOID **)IppGetAddressSet((__int64)InterfaceForThread, a2);
    NextAddress = IppGetNextAddress(v21, v3 + 1, AddressSet, &v26);
    while ( 1 )
    {
      v15 = NextAddress;
      IppDereferenceInterface((PVOID)v19);
LABEL_21:
      if ( v15 >= 0 )
      {
        break;
      }
      NextInterfaceForThread = IppGetNextInterfaceForThread(v8, (__int64)&v28, v3);
      v19 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
      {
        v15 = -2147483622;
        break;
      }
      v24 = (PVOID **)IppGetAddressSet((__int64)NextInterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v25, 0LL, v24, &v26);
      *v3 = *((_QWORD *)v19 + 2);
    }
    v14 = v26;
    v12 = v3 + 1;
  }
  else
  {
    v10 = (volatile signed __int32 *)IppFindInterfaceForThread(v8, &v28, 1u, v3);
    v11 = v10;
    if ( !v10 )
    {
      return 3221226021LL;
    }
    v12 = v3 + 1;
    AddressOnInterface = IppFindAddressOnInterfaceEx(v10, (UCHAR *)v3 + 8);
    v14 = AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *((_DWORD *)AddressOnInterface + 6) == a2 )
      {
        v15 = 0;
      }
      else
      {
        v15 = -1073741275;
        IppDereferenceLocalAddress((__int64)AddressOnInterface);
        v14 = 0LL;
      }
    }
    else
    {
      v15 = -1073741275;
    }
    IppDereferenceInterface((PVOID)v11);
    v7 = v27;
  }
  if ( v15 < 0 )
  {
    return (unsigned int)v15;
  }
  if ( *((_DWORD *)a1 + 8) )
  {
    *v3 = *((_QWORD *)v14[1] + 2);
    memmove(v12, *(const void **)v14[2], *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  }
  *v7 = v14;
  return 0LL;
}
