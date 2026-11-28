/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1400DF304
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1400DED10 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppRouteToDestination @ 0x140017BD0 (IppRouteToDestination.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppFindInterfaceByLuid @ 0x14004E3E0 (IppFindInterfaceByLuid.c)
 *     IppFindAddressInScope @ 0x140050D90 (IppFindAddressInScope.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectStartNeighborDiscovery @ 0x14006C2C4 (IppInspectStartNeighborDiscovery.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IpNlpReferenceNextHop @ 0x1400ABB30 (IpNlpReferenceNextHop.c)
 *     IppGetNextCompartment @ 0x1400DFE00 (IppGetNextCompartment.c)
 *     IppInsertDiscoveryContext @ 0x140185708 (IppInsertDiscoveryContext.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v6; // r13
  __int64 v7; // rsi
  volatile signed __int64 *InterfaceByLuid; // r12
  __int64 v9; // rdi
  __int64 v10; // rax
  IN_ADDR *v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
  int AllParameters; // eax
  int started; // ebx
  __int64 NextHopFromPath; // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 AddressInScope; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  _QWORD *Pool2; // r14
  __int64 v26; // rax
  __int64 v27; // rbx
  KIRQL v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // [rsp+60h] [rbp-A0h]
  char v33; // [rsp+61h] [rbp-9Fh]
  char v34; // [rsp+62h] [rbp-9Eh]
  unsigned int v35; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v36; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+6Ch] [rbp-94h]
  __int64 v38; // [rsp+70h] [rbp-90h]
  PVOID NextCompartment; // [rsp+78h] [rbp-88h]
  PVOID Context; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  _QWORD v46[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v47[608]; // [rsp+130h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v45 = a3;
  v38 = a2;
  v34 = 0;
  v33 = 0;
  LOBYTE(v37) = 0;
  v6 = 0LL;
  v41 = 0LL;
  v7 = 0LL;
  Context = 0LL;
  InterfaceByLuid = 0LL;
  v42 = 0LL;
  memset(v47, 0, 0x258uLL);
  v43 = 0LL;
  v36 = 0;
  v35 = 0;
  v44 = 0LL;
  v32 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    *(_QWORD *)(v9 + 8) = 0LL;
    NextCompartment = (PVOID)IppGetNextCompartment(a2, 0LL, 0LL);
    if ( !NextCompartment )
    {
      started = -1073741275;
      *(_DWORD *)v9 = -1073741275;
      return (unsigned int)started;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v36 = *(_DWORD *)(v3 + 24);
      v10 = 8LL;
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
        goto LABEL_32;
      v10 = 4LL;
    }
    v11 = (IN_ADDR *)(v10 + v3);
    if ( IppCanonicalizeScopeId((__int64)NextCompartment, (const IN6_ADDR *)(v10 + v3), (int *)&v36)
      && (*(unsigned int (__fastcall **)(IN_ADDR *))(v38 + 176))(v11) )
    {
      if ( *(_WORD *)(v3 + 128) == 23 )
      {
        v35 = *(_DWORD *)(v3 + 152);
        v12 = 136LL;
      }
      else
      {
        v12 = 132LL;
      }
      v13 = v12 + v3;
      if ( (*(unsigned int (__fastcall **)(__int64))(v38 + 176))(v12 + v3) )
      {
        if ( IppCanonicalizeScopeId((__int64)NextCompartment, (const IN6_ADDR *)v13, (int *)&v35)
          && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
        {
          AddressInScope = IppFindAddressInScope((__int64)NextCompartment, v35, v13);
          v44 = AddressInScope;
          if ( AddressInScope )
          {
            v32 = 1;
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              started = -1073741811;
              *(_DWORD *)v9 = -1073741811;
              goto LABEL_60;
            }
            InterfaceByLuid = *(volatile signed __int64 **)(AddressInScope + 8);
            if ( _InterlockedIncrement64(InterfaceByLuid + 19) <= 1 )
              __fastfail(0xEu);
            goto LABEL_14;
          }
          v19 = -1073741275;
LABEL_33:
          started = v19;
          *(_DWORD *)v9 = v19;
LABEL_26:
          IppDereferenceCompartment(NextCompartment);
          return (unsigned int)started;
        }
      }
      else
      {
        memset(v46, 0, sizeof(v46));
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v18 = *(_QWORD *)v13 - v46[0];
          if ( *(_QWORD *)v13 == v46[0] )
            v18 = *(_QWORD *)(v13 + 8) - v46[1];
          if ( !v18 )
          {
LABEL_13:
            if ( !*(_QWORD *)(v3 + 256) || (InterfaceByLuid = IppFindInterfaceByLuid(v38, (_QWORD *)(v3 + 256))) != 0LL )
            {
LABEL_14:
              AllParameters = IppRouteToDestination(
                                (__int64)NextCompartment,
                                v11,
                                v36,
                                (__int64)InterfaceByLuid,
                                0LL,
                                (__int64)&v41);
              v6 = v41;
              started = AllParameters;
              if ( AllParameters < 0 )
                goto LABEL_17;
              v34 = 1;
              NextHopFromPath = IppGetNextHopFromPath(v41);
              v7 = NextHopFromPath;
              if ( !NextHopFromPath )
              {
                AllParameters = -1073741275;
                started = -1073741275;
                goto LABEL_17;
              }
              v33 = 1;
              v42 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
              AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v42, 8, 0LL, 0, 0LL, 0, v47, 600);
              started = AllParameters;
              if ( AllParameters )
              {
LABEL_17:
                *(_DWORD *)v9 = AllParameters;
                goto LABEL_18;
              }
              if ( v47[552] )
              {
                *(_DWORD *)v9 = 0;
                *(_QWORD *)(v9 + 8) = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
                goto LABEL_18;
              }
              v20 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 48LL);
              if ( *(_DWORD *)(v20 + 12) == 131 && *(int *)(v20 + 16) <= 2 )
              {
                started = -1073741637;
LABEL_69:
                *(_DWORD *)v9 = started;
                goto LABEL_18;
              }
              if ( !*(_BYTE *)(v3 + 276) )
              {
                started = 0;
                *(_DWORD *)v9 = -1073741608;
                goto LABEL_18;
              }
              started = IppInspectQueryRealNextHopInterfaceInternal((char *)v7, v6, &Context, &v43, 1);
              v21 = (unsigned __int8)v37;
              if ( Context )
                v21 = 1;
              v37 = v21;
              if ( started == -1073741802 )
              {
                v23 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 48LL);
                if ( *(_DWORD *)(v23 + 12) != 131 || *(_DWORD *)(v23 + 16) != 14 )
                  goto LABEL_18;
                Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1735290953LL);
                if ( !Pool2 )
                {
                  if ( byte_1402339C3 < 0 )
                    McTemplateK0z_EtwWriteTransfer(
                      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                      (__int64)&TCPIP_MEMORY_FAILURES,
                      v24,
                      L"discovery context (IPNG)");
                  started = -1073741670;
                  goto LABEL_69;
                }
                IpNlpReferenceNextHop((unsigned int *)v7);
                Pool2[2] = v7;
                IppReferencePath((__int64)v6);
                v26 = v45;
                v27 = v38;
                Pool2[3] = v6;
                Pool2[4] = v26;
                v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v27 + 22824));
                IppInsertDiscoveryContext(v27 + 22712, v29, Pool2);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v27 + 22824));
                started = IppInspectStartNeighborDiscovery(v7, v30, v31);
                if ( started == 259 )
                {
                  *(_DWORD *)v9 = 259;
                  started = 0;
                }
                KeLowerIrql(v28);
              }
              else if ( started == -1073676247 )
              {
                started = -1073741252;
                goto LABEL_18;
              }
              if ( started >= 0 )
                *(_QWORD *)(v9 + 8) = v43;
LABEL_18:
              if ( !v32 )
              {
LABEL_19:
                if ( InterfaceByLuid )
                  IppDereferenceInterface((PVOID)InterfaceByLuid);
                if ( (_BYTE)v37 )
                  IppDereferenceInterface(Context);
                if ( v33 )
                {
                  if ( *(_DWORD *)v7 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v7);
                  }
                  else if ( *(_DWORD *)v7 == 1701736521 )
                  {
                    IppDereferenceNeighbor((volatile signed __int64 *)v7);
                  }
                }
                if ( v34 )
                  IppDereferencePath((__int64)v6);
                goto LABEL_26;
              }
LABEL_60:
              IppDereferenceLocalAddress(v44);
              goto LABEL_19;
            }
          }
        }
        else if ( *(_DWORD *)v13 == LODWORD(v46[0]) )
        {
          goto LABEL_13;
        }
      }
    }
LABEL_32:
    v19 = -1073741811;
    goto LABEL_33;
  }
  return 3221225485LL;
}
