/*
 * XREFs of IppProcessPhysicalInterfaceRequest
 * Callers:
 *     IpGetAllTunnelPhysicalInterface
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     _IppReferencePath
 *     IpNlpReferenceNextHop
 *     IppCanonicalizeScopeId
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindAddressInScope
 *     IppFindInterfaceByLuid
 *     IppGetNextCompartment
 *     IppGetNextHopFromPath
 *     IppInsertDiscoveryContext
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectStartNeighborDiscovery
 *     IppRouteToDestination
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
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
  PVOID *AddressInScope; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  _QWORD *Pool2; // r14
  __int64 v26; // rax
  __int64 v27; // rbx
  KIRQL v28; // r15
  __int64 v29; // rdx
  __int64 v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+50h] [rbp-B0h]
  char v34; // [rsp+60h] [rbp-A0h]
  char v35; // [rsp+61h] [rbp-9Fh]
  char v36; // [rsp+62h] [rbp-9Eh]
  unsigned int v37; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+6Ch] [rbp-94h]
  __int64 v40; // [rsp+70h] [rbp-90h]
  PVOID NextCompartment; // [rsp+78h] [rbp-88h]
  PVOID Context; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v43; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  PVOID *v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  _QWORD v48[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v49[608]; // [rsp+130h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v47 = a3;
  v40 = a2;
  v36 = 0;
  v35 = 0;
  LOBYTE(v39) = 0;
  v6 = 0LL;
  v43 = 0LL;
  v7 = 0LL;
  Context = 0LL;
  InterfaceByLuid = 0LL;
  v44 = 0LL;
  memset(v49, 0, 0x258uLL);
  v45 = 0LL;
  v38 = 0;
  v37 = 0;
  v46 = 0LL;
  v34 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
    {
      return (unsigned int)-1073741306;
    }
    *(_QWORD *)(v9 + 8) = 0LL;
    NextCompartment = IppGetNextCompartment(a2, 0, 0LL);
    if ( !NextCompartment )
    {
      started = -1073741275;
      *(_DWORD *)v9 = -1073741275;
      return (unsigned int)started;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v38 = *(_DWORD *)(v3 + 24);
      v10 = 8LL;
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
      {
        goto LABEL_32;
      }
      v10 = 4LL;
    }
    v11 = (IN_ADDR *)(v10 + v3);
    if ( IppCanonicalizeScopeId((__int64)NextCompartment, (const IN6_ADDR *)(v10 + v3), (int *)&v38)
      && (*(unsigned int (__fastcall **)(IN_ADDR *))(v40 + 176))(v11) )
    {
      if ( *(_WORD *)(v3 + 128) == 23 )
      {
        v37 = *(_DWORD *)(v3 + 152);
        v12 = 136LL;
      }
      else
      {
        v12 = 132LL;
      }
      v13 = v12 + v3;
      if ( (*(unsigned int (__fastcall **)(__int64))(v40 + 176))(v12 + v3) )
      {
        if ( IppCanonicalizeScopeId((__int64)NextCompartment, (const IN6_ADDR *)v13, (int *)&v37)
          && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
        {
          AddressInScope = IppFindAddressInScope((__int64)NextCompartment, v37, (UCHAR *)v13);
          v46 = AddressInScope;
          if ( AddressInScope )
          {
            v34 = 1;
            if ( *((_DWORD *)AddressInScope + 6) != 1 )
            {
              started = -1073741811;
              *(_DWORD *)v9 = -1073741811;
              goto LABEL_60;
            }
            InterfaceByLuid = (volatile signed __int64 *)AddressInScope[1];
            if ( _InterlockedIncrement64(InterfaceByLuid + 19) <= 1 )
            {
              __fastfail(0xEu);
            }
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
        memset(v48, 0, sizeof(v48));
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v18 = *(_QWORD *)v13 - v48[0];
          if ( *(_QWORD *)v13 == v48[0] )
          {
            v18 = *(_QWORD *)(v13 + 8) - v48[1];
          }
          if ( !v18 )
          {
LABEL_13:
            if ( !*(_QWORD *)(v3 + 256) || (InterfaceByLuid = IppFindInterfaceByLuid(v40, (_QWORD *)(v3 + 256))) != 0LL )
            {
LABEL_14:
              AllParameters = IppRouteToDestination(
                                (__int64)NextCompartment,
                                v11,
                                v38,
                                (__int64)InterfaceByLuid,
                                0LL,
                                (__int64)&v43);
              v6 = v43;
              started = AllParameters;
              if ( AllParameters < 0 )
              {
                goto LABEL_17;
              }
              v36 = 1;
              NextHopFromPath = IppGetNextHopFromPath(v43);
              v7 = NextHopFromPath;
              if ( !NextHopFromPath )
              {
                AllParameters = -1073741275;
                started = -1073741275;
                goto LABEL_17;
              }
              LODWORD(v33) = 600;
              v35 = 1;
              LODWORD(v32) = 0;
              LODWORD(v31) = 0;
              v44 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
              LODWORD(v30) = 8;
              AllParameters = NsiGetAllParameters(
                                1LL,
                                (__int64)&NPI_MS_NDIS_MODULEID,
                                0LL,
                                (__int64)&v44,
                                v30,
                                0LL,
                                v31,
                                0LL,
                                v32,
                                (__int64)v49,
                                v33);
              started = AllParameters;
              if ( AllParameters )
              {
LABEL_17:
                *(_DWORD *)v9 = AllParameters;
                goto LABEL_18;
              }
              if ( v49[552] )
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
              started = IppInspectQueryRealNextHopInterfaceInternal((char *)v7, v6, &Context, &v45, 1);
              v21 = (unsigned __int8)v39;
              if ( Context )
              {
                v21 = 1;
              }
              v39 = v21;
              if ( started == -1073741802 )
              {
                v23 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 48LL);
                if ( *(_DWORD *)(v23 + 12) != 131 || *(_DWORD *)(v23 + 16) != 14 )
                {
                  goto LABEL_18;
                }
                Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'gnpI');
                if ( !Pool2 )
                {
                  if ( unk_1402339C3 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v24,
                      L"discovery context (IPNG)");
                  }
                  started = -1073741670;
                  goto LABEL_69;
                }
                IpNlpReferenceNextHop((unsigned int *)v7);
                Pool2[2] = v7;
                IppReferencePath((__int64)v6);
                v26 = v47;
                v27 = v40;
                Pool2[3] = v6;
                Pool2[4] = v26;
                v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v27 + 22824));
                IppInsertDiscoveryContext(v27 + 22712, v29, (__int64)Pool2);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v27 + 22824));
                started = IppInspectStartNeighborDiscovery(v7);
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
              {
                *(_QWORD *)(v9 + 8) = v45;
              }
LABEL_18:
              if ( !v34 )
              {
LABEL_19:
                if ( InterfaceByLuid )
                {
                  IppDereferenceInterface((PVOID)InterfaceByLuid);
                }
                if ( (_BYTE)v39 )
                {
                  IppDereferenceInterface(Context);
                }
                if ( v35 )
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
                if ( v36 )
                {
                  IppDereferencePath((__int64)v6);
                }
                goto LABEL_26;
              }
LABEL_60:
              IppDereferenceLocalAddress((__int64)v46);
              goto LABEL_19;
            }
          }
        }
        else if ( *(_DWORD *)v13 == LODWORD(v48[0]) )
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
