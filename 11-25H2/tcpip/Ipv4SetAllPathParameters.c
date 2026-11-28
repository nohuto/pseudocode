/*
 * XREFs of Ipv4SetAllPathParameters @ 0x140192DA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x140020800 (IppAddOrRemoveBandwidthListeners.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppFindInterfaceByLuid @ 0x14004E480 (IppFindInterfaceByLuid.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppFindAddressOnInterface @ 0x140051898 (IppFindAddressOnInterface.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceForThread @ 0x1400D5BC0 (IppFindInterfaceForThread.c)
 *     IppFlushPaths @ 0x140179784 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv4SetAllPathParameters(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r14
  __int64 v3; // r15
  const void *v4; // r13
  int *v5; // r12
  __int64 v6; // rbp
  volatile signed __int64 *v7; // rdi
  unsigned int v8; // ebx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  __int64 result; // rax
  void *v15; // r14
  volatile signed __int64 *InterfaceByLuid; // rax
  unsigned int v17; // eax
  volatile signed __int64 *InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v21; // eax
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v5 = *(int **)(a1 + 32);
  v6 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  v8 = 0;
  if ( v1 )
  {
    v10 = v1 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 )
      {
        if ( *(_DWORD *)(a1 + 24) == 24 && *(_DWORD *)(a1 + 40) == 8 )
        {
          InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1u, (_QWORD *)(v3 + 8));
          v7 = InterfaceForThread;
          if ( !InterfaceForThread )
            return (unsigned int)-1073741275;
          if ( *(_DWORD *)v3 && *(_DWORD *)v3 != **(_DWORD **)InterfaceForThread
            || (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, v3 + 20),
                (v6 = AddressOnInterface) == 0)
            || *(_DWORD *)(AddressOnInterface + 24) != 1 )
          {
            v8 = -1073741275;
LABEL_35:
            IppDereferenceInterface((PVOID)v7);
LABEL_36:
            if ( v6 )
              IppDereferenceLocalAddress(v6);
            return v8;
          }
          ScopeId = IppGetScopeId(v7, (IN_ADDR *)(v3 + 16));
          v21 = IppFindOrCreatePath(*v7, v3 + 16, ScopeId, (__int64)v7, v6, &v22);
          v2 = v22;
          v8 = v21;
          if ( v21 >= 0 )
            v8 = IppAddOrRemoveBandwidthListeners(v22, v22 + 160, *v5, v5[1]);
        }
        else
        {
          v8 = -1073741811;
        }
        if ( v2 )
          IppDereferencePath(v2);
LABEL_34:
        if ( !v7 )
          goto LABEL_36;
        goto LABEL_35;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( (unsigned int)(v13 - 2) >= 2 )
            return 3221225485LL;
          return 3221225474LL;
        }
        if ( *(_DWORD *)(a1 + 24) >= 8u )
        {
          result = (__int64)IppFindCompartmentById((__int64)&Ipv4Global, *(_DWORD *)v3);
          v15 = (void *)result;
          if ( !result )
            return result;
          if ( (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)result, 0LL, 1u) )
          {
            if ( *(_DWORD *)(a1 + 24) < 0x10u
              || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v3 + 8)),
                  (v7 = InterfaceByLuid) != 0LL)
              && *(void **)InterfaceByLuid == v15 )
            {
              v17 = *(_DWORD *)(a1 + 24);
              if ( v17 >= 0x14 )
                v4 = (const void *)(v3 + 16);
              if ( v17 < 0x18 || (v6 = IppFindAddressOnInterface((__int64)v7, v3 + 20)) != 0 )
                IppFlushPaths((__int64)v15, (__int64)v7, v4, v6, 0);
            }
          }
          IppDereferenceCompartment(v15);
          goto LABEL_34;
        }
      }
    }
  }
  return 3221225474LL;
}
