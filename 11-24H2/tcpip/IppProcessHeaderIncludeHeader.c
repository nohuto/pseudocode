/*
 * XREFs of IppProcessHeaderIncludeHeader @ 0x1400502F0
 * Callers:
 *     IppProcessRawData @ 0x14004FAC0 (IppProcessRawData.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppFindCompartmentById @ 0x1400507F0 (IppFindCompartmentById.c)
 *     IppFindAddressInScopeEx @ 0x140050DC0 (IppFindAddressInScopeEx.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppCopyNetBufferListInfo @ 0x1400D14E8 (IppCopyNetBufferListInfo.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D6980 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppProcessHeaderIncludeHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  unsigned int v6; // ebp
  __int64 v7; // rcx
  volatile signed __int64 *CompartmentById; // rdi
  __int64 v10; // r10
  int NextHopAtDpc; // r12d
  volatile signed __int64 *v12; // rbx
  __int64 v13; // r15
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(__int64); // rdx
  int v16; // eax
  __int64 AddressInScope; // rax
  __int64 LocalAddress; // r10
  __int64 v19; // rax
  int v21; // eax
  unsigned int v22; // eax
  KIRQL v23; // bl
  _DWORD *v24; // r9
  bool v25; // zf
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // [rsp+30h] [rbp-88h]
  int v32; // [rsp+38h] [rbp-80h]
  __int64 v33; // [rsp+40h] [rbp-78h]
  int v34; // [rsp+48h] [rbp-70h]
  int v35; // [rsp+50h] [rbp-68h]
  IN6_ADDR *v36; // [rsp+68h] [rbp-50h]
  __int64 v37; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v38; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+18h] BYREF
  _DWORD *v40; // [rsp+D8h] [rbp+20h] BYREF

  v5 = *(unsigned int *)(a3 + 44);
  v6 = 0;
  v7 = *(_QWORD *)(a3 + 8);
  v37 = 0LL;
  NetioAdvanceNetBufferList(v7, v5);
  CompartmentById = *(volatile signed __int64 **)(a2 + 152);
  if ( CompartmentById )
  {
    if ( _InterlockedIncrement64(CompartmentById + 4) <= 1 )
      __fastfail(0xEu);
LABEL_5:
    v10 = *(_QWORD *)(a2 + 112);
    NextHopAtDpc = 0;
    v12 = CompartmentById;
    v36 = *(IN6_ADDR **)(a2 + 144);
    v40 = 0LL;
    if ( v10 )
    {
      if ( *(_DWORD *)(v10 + 24) != 1 || *(int *)(v10 + 104) >= 3 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 32), 1);
LABEL_19:
        v19 = *(_QWORD *)(a3 + 216);
        CompartmentById = v12;
        *(_BYTE *)(a3 + 184) |= 0x40u;
        *(_QWORD *)(a3 + 224) = LocalAddress;
        *(_QWORD *)(a2 + 40) = v19;
        *(_QWORD *)(a2 + 112) = *(_QWORD *)(a3 + 224);
        if ( (*(_BYTE *)(a3 + 185) & 8) == 0 )
          goto LABEL_20;
        v26 = *(unsigned __int16 *)(a2 + 56);
        if ( (unsigned int)v26 <= 0x29 )
        {
          v29 = 0x20000000050LL;
          if ( _bittest64(&v29, v26) )
            goto LABEL_37;
        }
        if ( (int *)a1 == &Ipv4Global )
        {
          if ( (_DWORD)v26 == 17 )
          {
            v6 = 8;
          }
          else
          {
            if ( (_DWORD)v26 != 1 )
              goto LABEL_35;
            v6 = 4;
          }
          NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v6);
        }
LABEL_35:
        v27 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
        v28 = v27;
        if ( v27 )
        {
          if ( v6 )
          {
            NextHopAtDpc = NetioRetreatNetBufferList(v27, v6, *(unsigned int *)(a3 + 44));
            if ( NextHopAtDpc < 0 )
            {
              if ( byte_1402339C3 < 0 )
                McTemplateK0z_EtwWriteTransfer(
                  (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)&TCPIP_MEMORY_FAILURES,
                  v30,
                  L"retreat partial transport header (IPNG)");
              NetioDereferenceNetBufferList(v28, 0LL);
              CompartmentById = v12;
              goto LABEL_20;
            }
            NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v6, 0LL);
            RtlCopyMdlToMdl(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 8LL),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL),
              *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(v28 + 8) + 16LL),
              v6,
              &v37,
              v31,
              v32,
              v33,
              v34,
              v35);
          }
          IppCopyNetBufferListInfo(v28, *(_QWORD *)(a3 + 8));
          NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
          *(_QWORD *)(a3 + 8) = v28;
          CompartmentById = v12;
LABEL_20:
          IppDereferenceCompartment((PVOID)CompartmentById);
          return (unsigned int)NextHopAtDpc;
        }
        CompartmentById = v12;
LABEL_37:
        NextHopAtDpc = -1073741285;
        goto LABEL_20;
      }
      goto LABEL_22;
    }
    v13 = *(_QWORD *)(a2 + 128);
    if ( !v13 )
    {
LABEL_22:
      v22 = *(_DWORD *)(a2 + 120);
      LODWORD(v39) = 0;
      v38 = v22;
      if ( !IppCanonicalizeScopeId((__int64)CompartmentById, v36, (int *)&v38) )
      {
        NextHopAtDpc = -1073741305;
        goto LABEL_20;
      }
      v23 = KfRaiseIrql(2u);
      NextHopAtDpc = IppFindNextHopAtDpc(
                       (__int64)CompartmentById,
                       v36->u.Byte,
                       0LL,
                       0LL,
                       v38,
                       0xFFFFFFFF,
                       0,
                       0LL,
                       (__int64 *)&v40,
                       (char *)&v39,
                       0LL);
      KeLowerIrql(v23);
      if ( NextHopAtDpc < 0 )
        goto LABEL_37;
      v24 = v40;
      if ( !v40 )
        goto LABEL_37;
      *(_BYTE *)(a3 + 184) |= 0x80u;
      v25 = (*(_BYTE *)(a3 + 185) & 8) == 0;
      *(_QWORD *)(a3 + 216) = v24;
      if ( !v25 && (*v24 != 1634496585 || v24[6] != 4) )
        goto LABEL_37;
      LOBYTE(v35) = 0;
      LOBYTE(v34) = 0;
      v33 = 0LL;
      v32 = 8 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
      v31 = -1;
      LocalAddress = IppCreateLocalAddress(a1, *(_QWORD *)(a2 + 128), 1LL);
      if ( !LocalAddress )
        goto LABEL_37;
      goto LABEL_18;
    }
    v14 = *(_DWORD *)(a2 + 120);
    v39 = *((_QWORD *)CompartmentById + 5);
    v15 = *(__int64 (__fastcall **)(__int64))(v39 + 168);
    v38 = v14 >> 28;
    if ( v14 >> 28 )
    {
      v21 = v15(v13);
      if ( v38 != v21 )
        goto LABEL_22;
    }
    else
    {
      v14 = v14 & 0xFFFFFFF | ((unsigned int)v15(v13) << 28);
    }
    if ( (v14 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v14 & 0xFFFFFFF) != 0 )
        goto LABEL_22;
      v16 = *(_DWORD *)CompartmentById ^ v14;
    }
    else
    {
      if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v39 + 28), v13) )
        goto LABEL_13;
      if ( (v14 & 0xFFFFFFF) != 0 )
        goto LABEL_22;
      v16 = *((_DWORD *)CompartmentById + 7) ^ v14;
    }
    v14 ^= v16 & 0xFFFFFFF;
LABEL_13:
    AddressInScope = IppFindAddressInScopeEx(CompartmentById, v14, *(_QWORD *)(a2 + 128));
    LocalAddress = AddressInScope;
    if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInScope);
      LocalAddress = 0LL;
    }
    if ( LocalAddress )
    {
LABEL_18:
      v12 = CompartmentById;
      goto LABEL_19;
    }
    goto LABEL_22;
  }
  CompartmentById = (volatile signed __int64 *)IppFindCompartmentById(a1, *(unsigned int *)(a2 + 160));
  if ( CompartmentById )
    goto LABEL_5;
  return 3221226011LL;
}
