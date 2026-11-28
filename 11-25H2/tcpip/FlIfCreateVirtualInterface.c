/*
 * XREFs of FlIfCreateVirtualInterface @ 0x14019C9E0
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1400FEC3C (FlpProcessIsolationConfiguration.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E820 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlIfpAllocateVirtualInterface @ 0x14019E208 (FlIfpAllocateVirtualInterface.c)
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x14019E4C8 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     FlIfpGenerateVirtualInterfaceAlias @ 0x14019E4FC (FlIfpGenerateVirtualInterfaceAlias.c)
 *     FlIfpRegisterNdisInterface @ 0x14019E678 (FlIfpRegisterNdisInterface.c)
 *     FlIfpReleaseIsolationModeReference @ 0x14019E804 (FlIfpReleaseIsolationModeReference.c)
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer @ 0x14019F28C (McTemplateK0xqjqqqqxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall FlIfCreateVirtualInterface(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        unsigned __int16 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int16 a11,
        _QWORD *a12,
        _DWORD *a13,
        _DWORD *a14)
{
  unsigned int v17; // r15d
  char v18; // r12
  NDIS_STATUS VirtualInterfaceAlias; // edi
  __int64 VirtualInterfaceUnderLock; // rax
  int v21; // r10d
  __int64 VirtualInterface; // rbx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // ecx
  __int64 v26; // rax
  unsigned int v27; // ebx
  int Parameter; // eax
  __int64 v29; // r8
  const wchar_t *v30; // r9
  __int64 v31; // rax
  int v32; // r8d
  NET_IFINDEX v33; // ecx
  __int64 v34; // rcx
  _QWORD *v35; // rax
  char v37; // [rsp+60h] [rbp-A0h]
  unsigned int pNetLuidIndex; // [rsp+68h] [rbp-98h] BYREF
  int v40; // [rsp+6Ch] [rbp-94h]
  int v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43; // [rsp+80h] [rbp-80h]
  _QWORD *v44; // [rsp+88h] [rbp-78h]
  __int64 v45; // [rsp+90h] [rbp-70h]
  _QWORD *v46; // [rsp+98h] [rbp-68h]
  _DWORD *v47; // [rsp+A0h] [rbp-60h]
  __int128 v48; // [rsp+A8h] [rbp-58h]
  __int128 v49; // [rsp+B8h] [rbp-48h]
  __int128 v50; // [rsp+C8h] [rbp-38h]
  __int64 v51; // [rsp+D8h] [rbp-28h] BYREF
  int v52; // [rsp+E0h] [rbp-20h]
  int v53; // [rsp+E4h] [rbp-1Ch]
  _QWORD v54[30]; // [rsp+F0h] [rbp-10h] BYREF

  v40 = a5;
  v45 = a6;
  v43 = a9;
  v17 = a4;
  v46 = a12;
  v47 = a13;
  v44 = a2;
  *(_QWORD *)&v49 = 0LL;
  DWORD2(v49) = 0;
  v41 = a3;
  v50 = 0LL;
  v48 = 0LL;
  memset(v54, 0, sizeof(v54));
  v42 = 0LL;
  v18 = 0;
  pNetLuidIndex = 0;
  v37 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( (*(_DWORD *)(a1 + 196) & 8) != 0 )
  {
    VirtualInterfaceAlias = -1073741275;
    *a14 = 10;
    goto LABEL_64;
  }
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(_QWORD *)(a1 + 1088), a3);
  VirtualInterface = VirtualInterfaceUnderLock;
  if ( VirtualInterfaceUnderLock )
  {
    v23 = *(_QWORD *)(VirtualInterfaceUnderLock + 24) - *a2;
    if ( !v23 )
      v23 = *(_QWORD *)(VirtualInterfaceUnderLock + 32) - a2[1];
    if ( v23 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 11;
      goto LABEL_64;
    }
    if ( *(_DWORD *)(VirtualInterfaceUnderLock + 60) != v17 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 12;
      goto LABEL_64;
    }
    if ( *(_DWORD *)(VirtualInterfaceUnderLock + 64) != v40 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 21;
      goto LABEL_64;
    }
    if ( a11 == 2 && *(_QWORD *)(VirtualInterfaceUnderLock + 624)
      || a11 == 23 && *(_QWORD *)(VirtualInterfaceUnderLock + 632) )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 13;
      goto LABEL_64;
    }
  }
  if ( v17 )
  {
    v24 = *(_DWORD *)(a1 + 944);
    if ( v24 && v24 != v17 )
    {
      VirtualInterfaceAlias = -1073700861;
      *a14 = 14;
      goto LABEL_49;
    }
    v25 = *(_DWORD *)(a1 + 948);
    *(_DWORD *)(a1 + 948) = v25 + 1;
    if ( !v25 )
      *(_DWORD *)(a1 + 944) = v17;
  }
  VirtualInterfaceAlias = 0;
  v37 = 1;
  if ( !VirtualInterface )
  {
    v26 = *(_QWORD *)(a1 + 1088);
    v27 = v41;
    v53 = 0;
    v51 = v26;
    v52 = v41;
    Parameter = NsiGetParameter(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v51, 16, 0, &v42, v21, v21);
    VirtualInterfaceAlias = Parameter;
    if ( Parameter == -1073741275 )
    {
      VirtualInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
      if ( VirtualInterfaceAlias < 0 )
      {
        *a14 = 1;
        VirtualInterfaceAlias = -1073741670;
        if ( byte_1402338A3 >= 0 )
        {
LABEL_63:
          FlIfpReleaseIsolationModeReference(a1, v17);
LABEL_64:
          if ( pNetLuidIndex )
            NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
          goto LABEL_71;
        }
        v30 = L"NDIS luid index (FLNG)";
LABEL_28:
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v29,
          v30);
        goto LABEL_63;
      }
      v31 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
      v42 = v31;
    }
    else
    {
      if ( Parameter < 0 )
      {
        *a14 = 15;
        goto LABEL_63;
      }
      v31 = v42;
    }
    VirtualInterface = FlIfpAllocateVirtualInterface(*(_QWORD *)(a1 + 1088), v44, v43, v27, v31, v17, v40);
    if ( !VirtualInterface )
    {
      *a14 = 1;
      VirtualInterfaceAlias = -1073741670;
      if ( byte_1402338A3 >= 0 )
        goto LABEL_63;
      v30 = L"virtual interface (FLNG)";
      goto LABEL_28;
    }
    v18 = 1;
  }
  ExAcquirePushLockExclusiveEx(VirtualInterface + 616, 0LL);
  if ( a11 == 2 )
    *(_QWORD *)(VirtualInterface + 624) = a1;
  else
    *(_QWORD *)(VirtualInterface + 632) = a1;
  ExReleasePushLockExclusiveEx(VirtualInterface + 616, 0LL);
  if ( !*(_DWORD *)(VirtualInterface + 80) )
  {
    VirtualInterfaceAlias = FlIfpGenerateVirtualInterfaceAlias(VirtualInterface, v45, a7);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 16;
LABEL_48:
      v17 = a4;
LABEL_49:
      if ( VirtualInterface )
      {
        if ( v18 )
        {
          v33 = *(_DWORD *)(VirtualInterface + 80);
          if ( v33 )
          {
            NdisIfDeregisterInterface(v33);
            *(_DWORD *)(VirtualInterface + 80) = 0;
            *(_DWORD *)(VirtualInterface + 68) = 0;
          }
        }
        if ( v37 )
        {
          ExAcquirePushLockExclusiveEx(VirtualInterface + 616, 0LL);
          if ( a11 == 2 )
            *(_QWORD *)(VirtualInterface + 624) = 0LL;
          else
            *(_QWORD *)(VirtualInterface + 632) = 0LL;
          ExReleasePushLockExclusiveEx(VirtualInterface + 616, 0LL);
        }
        if ( v18 )
        {
          v34 = *(_QWORD *)VirtualInterface;
          if ( *(_QWORD *)(*(_QWORD *)VirtualInterface + 8LL) != VirtualInterface
            || (v35 = *(_QWORD **)(VirtualInterface + 8), *v35 != VirtualInterface) )
          {
            __fastfail(3u);
          }
          *v35 = v34;
          *(_QWORD *)(v34 + 8) = v35;
          ExFreePoolWithTag((PVOID)VirtualInterface, 0);
        }
      }
      if ( !v37 )
        goto LABEL_64;
      goto LABEL_63;
    }
    *(_DWORD *)(VirtualInterface + 68) = a8;
    VirtualInterfaceAlias = FlIfpRegisterNdisInterface((NDIS_HANDLE)VirtualInterface);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 17;
      goto LABEL_48;
    }
  }
  if ( v18 )
  {
    *(_QWORD *)&v50 = *(_QWORD *)(VirtualInterface + 16);
    *((_QWORD *)&v50 + 1) = *(unsigned int *)(VirtualInterface + 56);
    v49 = 0LL;
    *(_QWORD *)&v48 = 2097536LL;
    *((_QWORD *)&v48 + 1) = *(_QWORD *)(VirtualInterface + 72);
    v49 = *(_OWORD *)(VirtualInterface + 24);
    VirtualInterfaceAlias = NsiSetAllParameters(0LL, 2LL, &NPI_MS_NDIS_MODULEID);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 18;
      goto LABEL_48;
    }
    memset(v54, 255, sizeof(v54));
    v54[4] = 0LL;
    LODWORD(v54[5]) = 0;
    LODWORD(v54[15]) = 0;
    LODWORD(v54[27]) = 0;
    NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV4_MODULEID);
    NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV6_MODULEID);
  }
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0xqjqqqqxq_EtwWriteTransfer(
      VirtualInterface + 24,
      (unsigned int)&FL_VIRTUAL_INTERFACE_CREATION,
      v32,
      *(_QWORD *)(a1 + 1088),
      a11,
      VirtualInterface + 24,
      *(_DWORD *)(VirtualInterface + 68),
      *(_DWORD *)(VirtualInterface + 60),
      *(_DWORD *)(VirtualInterface + 56),
      *(_DWORD *)(VirtualInterface + 64),
      *(_QWORD *)(VirtualInterface + 72),
      *(_DWORD *)(VirtualInterface + 80));
  *v46 = *(_QWORD *)(VirtualInterface + 72);
  *v47 = *(_DWORD *)(VirtualInterface + 80);
LABEL_71:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)VirtualInterfaceAlias;
}
