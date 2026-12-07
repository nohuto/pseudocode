/*
 * XREFs of Ipv6SetAllPathParameters
 * Callers:
 *     <none>
 * Callees:
 *     _IppDereferencePath
 *     IppAddOrRemoveBandwidthListeners
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByLuid
 *     IppFindInterfaceForThread
 *     IppFindOrCreatePath
 *     IppFlushPaths
 *     IppGetScopeId
 *     IppIsCompartmentAccessibleByThread
 */

__int64 __fastcall Ipv6SetAllPathParameters(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r14
  __int64 v3; // r15
  const void *v4; // r13
  int *v5; // r12
  PVOID *v6; // rbp
  volatile signed __int32 *v7; // rdi
  unsigned int v8; // ebx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  __int64 result; // rax
  __int64 v15; // r9
  void *v16; // r14
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v18; // eax
  volatile signed __int32 *InterfaceForThread; // rax
  PVOID *AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v22; // eax
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v5 = *(int **)(a1 + 32);
  v6 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v8 = 0;
  if ( v1 )
  {
    v10 = v1 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 )
      {
        if ( *(_DWORD *)(a1 + 24) == 48 && *(_DWORD *)(a1 + 40) == 8 )
        {
          InterfaceForThread = (volatile signed __int32 *)IppFindInterfaceForThread(
                                                            (__int64)&Ipv6Global,
                                                            0LL,
                                                            1u,
                                                            (_QWORD *)(v3 + 8));
          v7 = InterfaceForThread;
          if ( !InterfaceForThread )
          {
            return (unsigned int)-1073741275;
          }
          if ( *(_DWORD *)v3 && *(_DWORD *)v3 != **(_DWORD **)InterfaceForThread
            || (AddressOnInterface = IppFindAddressOnInterface(InterfaceForThread, (UCHAR *)(v3 + 32)),
                (v6 = AddressOnInterface) == 0LL)
            || *((_DWORD *)AddressOnInterface + 6) != 1 )
          {
            v8 = -1073741275;
LABEL_35:
            IppDereferenceInterface((PVOID)v7);
LABEL_36:
            if ( v6 )
            {
              IppDereferenceLocalAddress((__int64)v6);
            }
            return v8;
          }
          ScopeId = IppGetScopeId(v7, (IN_ADDR *)(v3 + 16));
          v22 = IppFindOrCreatePath(*(_QWORD *)v7, (void *)(v3 + 16), ScopeId, (__int64)v7, (__int64)v6, &v23);
          v2 = v23;
          v8 = v22;
          if ( v22 >= 0 )
          {
            v8 = IppAddOrRemoveBandwidthListeners(v23, v23 + 160, *v5, v5[1]);
          }
        }
        else
        {
          v8 = -1073741811;
        }
        if ( v2 )
        {
          IppDereferencePath(v2);
        }
LABEL_34:
        if ( !v7 )
        {
          goto LABEL_36;
        }
        goto LABEL_35;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( (unsigned int)(v13 - 2) >= 2 )
          {
            return 3221225485LL;
          }
          return 3221225474LL;
        }
        if ( *(_DWORD *)(a1 + 24) >= 8u )
        {
          result = (__int64)IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v3);
          v16 = (void *)result;
          if ( !result )
          {
            return result;
          }
          if ( (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)result, 0LL, 1u, v15) )
          {
            if ( *(_DWORD *)(a1 + 24) < 0x10u
              || (InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(
                                                                 (__int64)&Ipv6Global,
                                                                 (_QWORD *)(v3 + 8)),
                  (v7 = InterfaceByLuid) != 0LL)
              && *(void **)InterfaceByLuid == v16 )
            {
              v18 = *(_DWORD *)(a1 + 24);
              if ( v18 >= 0x20 )
              {
                v4 = (const void *)(v3 + 16);
              }
              if ( v18 < 0x30 || (v6 = IppFindAddressOnInterface(v7, (UCHAR *)(v3 + 32))) != 0LL )
              {
                IppFlushPaths((__int64)v16, (__int64)v7, v4, (__int64)v6, 0);
              }
            }
          }
          IppDereferenceCompartment(v16);
          goto LABEL_34;
        }
      }
    }
  }
  return 3221225474LL;
}
