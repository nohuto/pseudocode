/*
 * XREFs of FlIfCreateVirtualInterface
 * Callers:
 *     FlpProcessIsolationConfiguration
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     FlIfpAllocateVirtualInterface
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlIfpGenerateVirtualInterfaceAlias
 *     FlIfpRegisterNdisInterface
 *     FlIfpReleaseIsolationModeReference
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall FlIfCreateVirtualInterface(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        const void *a6,
        unsigned __int16 a7,
        int a8,
        _OWORD *a9,
        _OWORD *a10,
        unsigned __int16 a11,
        _QWORD *a12,
        _DWORD *a13,
        _DWORD *a14)
{
  int v17; // r15d
  char v18; // r12
  int VirtualInterfaceAlias; // edi
  PVOID *VirtualInterfaceUnderLock; // rax
  int v21; // r10d
  char *VirtualInterface; // rbx
  char *v23; // rcx
  int v24; // eax
  int v25; // ecx
  __int64 v26; // rax
  unsigned int v27; // ebx
  int Parameter; // eax
  __int64 v29; // r8
  const wchar_t *v30; // r9
  __int64 v31; // rax
  __int64 v32; // r8
  NET_IFINDEX v33; // ecx
  __int64 v34; // rcx
  char **v35; // rax
  __int64 v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+28h] [rbp-D8h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  __int64 v44; // [rsp+38h] [rbp-C8h]
  __int64 v45; // [rsp+40h] [rbp-C0h]
  char v46; // [rsp+60h] [rbp-A0h]
  unsigned int pNetLuidIndex; // [rsp+68h] [rbp-98h] BYREF
  int v49; // [rsp+6Ch] [rbp-94h]
  unsigned int v50; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  _OWORD *v52; // [rsp+80h] [rbp-80h]
  __int128 *v53; // [rsp+88h] [rbp-78h]
  const void *v54; // [rsp+90h] [rbp-70h]
  _QWORD *v55; // [rsp+98h] [rbp-68h]
  _DWORD *v56; // [rsp+A0h] [rbp-60h]
  __int128 v57; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v58; // [rsp+B8h] [rbp-48h]
  __int128 v59; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v61; // [rsp+E0h] [rbp-20h]
  int v62; // [rsp+E4h] [rbp-1Ch]
  _QWORD v63[30]; // [rsp+F0h] [rbp-10h] BYREF

  v49 = a5;
  v54 = a6;
  v52 = a9;
  v17 = a4;
  v55 = a12;
  v56 = a13;
  v53 = (__int128 *)a2;
  *(_QWORD *)&v58 = 0LL;
  DWORD2(v58) = 0;
  v50 = a3;
  v59 = 0LL;
  v57 = 0LL;
  memset(v63, 0, sizeof(v63));
  v51 = 0LL;
  v18 = 0;
  pNetLuidIndex = 0;
  v46 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( (*(_DWORD *)(a1 + 196) & 8) != 0 )
  {
    VirtualInterfaceAlias = -1073741275;
    *a14 = 10;
    goto LABEL_64;
  }
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)(a1 + 1088), a3);
  VirtualInterface = (char *)VirtualInterfaceUnderLock;
  if ( VirtualInterfaceUnderLock )
  {
    v23 = (char *)VirtualInterfaceUnderLock[3] - *(_QWORD *)a2;
    if ( !v23 )
    {
      v23 = (char *)VirtualInterfaceUnderLock[4] - *(_QWORD *)(a2 + 8);
    }
    if ( v23 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 11;
      goto LABEL_64;
    }
    if ( *((_DWORD *)VirtualInterfaceUnderLock + 15) != v17 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 12;
      goto LABEL_64;
    }
    if ( *((_DWORD *)VirtualInterfaceUnderLock + 16) != v49 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 21;
      goto LABEL_64;
    }
    if ( a11 == 2 && VirtualInterfaceUnderLock[78] || a11 == 23 && VirtualInterfaceUnderLock[79] )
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
    {
      *(_DWORD *)(a1 + 944) = v17;
    }
  }
  VirtualInterfaceAlias = 0;
  v46 = 1;
  if ( !VirtualInterface )
  {
    v26 = *(_QWORD *)(a1 + 1088);
    v27 = v50;
    v62 = 0;
    LODWORD(v45) = v21;
    LODWORD(v42) = v21;
    v60 = v26;
    LODWORD(v38) = 0;
    LODWORD(v37) = 16;
    v61 = v50;
    Parameter = NsiGetParameter(
                  0LL,
                  (__int64)&NPI_MS_NDIS_MODULEID,
                  15LL,
                  (__int64)&v60,
                  v37,
                  v38,
                  (__int64)&v51,
                  v42,
                  v45);
    VirtualInterfaceAlias = Parameter;
    if ( Parameter == -1073741275 )
    {
      VirtualInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
      if ( VirtualInterfaceAlias < 0 )
      {
        *a14 = 1;
        VirtualInterfaceAlias = -1073741670;
        if ( unk_1402338A3 >= 0 )
        {
LABEL_63:
          FlIfpReleaseIsolationModeReference(a1, v17);
LABEL_64:
          if ( pNetLuidIndex )
          {
            NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
          }
          goto LABEL_71;
        }
        v30 = L"NDIS luid index (FLNG)";
LABEL_28:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v29, v30);
        goto LABEL_63;
      }
      v31 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
      v51 = v31;
    }
    else
    {
      if ( Parameter < 0 )
      {
        *a14 = 15;
        goto LABEL_63;
      }
      v31 = v51;
    }
    VirtualInterface = FlIfpAllocateVirtualInterface(*(PVOID *)(a1 + 1088), v53, v52, v27, v31, v17, v49);
    if ( !VirtualInterface )
    {
      *a14 = 1;
      VirtualInterfaceAlias = -1073741670;
      if ( unk_1402338A3 >= 0 )
      {
        goto LABEL_63;
      }
      v30 = L"virtual interface (FLNG)";
      goto LABEL_28;
    }
    v18 = 1;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)VirtualInterface + 77, 0);
  if ( a11 == 2 )
  {
    *((_QWORD *)VirtualInterface + 78) = a1;
  }
  else
  {
    *((_QWORD *)VirtualInterface + 79) = a1;
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)VirtualInterface + 77, 0);
  if ( !*((_DWORD *)VirtualInterface + 20) )
  {
    VirtualInterfaceAlias = FlIfpGenerateVirtualInterfaceAlias((__int64)VirtualInterface, v54, a7);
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
          v33 = *((_DWORD *)VirtualInterface + 20);
          if ( v33 )
          {
            NdisIfDeregisterInterface(v33);
            *((_DWORD *)VirtualInterface + 20) = 0;
            *((_DWORD *)VirtualInterface + 17) = 0;
          }
        }
        if ( v46 )
        {
          ExAcquirePushLockExclusiveEx((PULONG_PTR)VirtualInterface + 77, 0);
          if ( a11 == 2 )
          {
            *((_QWORD *)VirtualInterface + 78) = 0LL;
          }
          else
          {
            *((_QWORD *)VirtualInterface + 79) = 0LL;
          }
          ExReleasePushLockExclusiveEx((PULONG_PTR)VirtualInterface + 77, 0);
        }
        if ( v18 )
        {
          v34 = *(_QWORD *)VirtualInterface;
          if ( *(char **)(*(_QWORD *)VirtualInterface + 8LL) != VirtualInterface
            || (v35 = (char **)*((_QWORD *)VirtualInterface + 1), *v35 != VirtualInterface) )
          {
            __fastfail(3u);
          }
          *v35 = (char *)v34;
          *(_QWORD *)(v34 + 8) = v35;
          ExFreePoolWithTag(VirtualInterface, 0);
        }
      }
      if ( !v46 )
      {
        goto LABEL_64;
      }
      goto LABEL_63;
    }
    *((_DWORD *)VirtualInterface + 17) = a8;
    VirtualInterfaceAlias = FlIfpRegisterNdisInterface(VirtualInterface, a10);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 17;
      goto LABEL_48;
    }
  }
  if ( v18 )
  {
    *(_QWORD *)&v59 = *((_QWORD *)VirtualInterface + 2);
    *((_QWORD *)&v59 + 1) = *((unsigned int *)VirtualInterface + 14);
    LODWORD(v42) = 32;
    v58 = 0LL;
    *(_QWORD *)&v57 = 2097536LL;
    *((_QWORD *)&v57 + 1) = *((_QWORD *)VirtualInterface + 9);
    LODWORD(v38) = 16;
    v58 = *(_OWORD *)(VirtualInterface + 24);
    VirtualInterfaceAlias = NsiSetAllParameters(
                              0LL,
                              2LL,
                              (__int64)&NPI_MS_NDIS_MODULEID,
                              15LL,
                              (__int64)&v59,
                              v38,
                              (__int64)&v57,
                              v42);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 18;
      goto LABEL_48;
    }
    memset(v63, 255, sizeof(v63));
    LODWORD(v43) = 240;
    v63[4] = 0LL;
    LODWORD(v63[5]) = 0;
    LODWORD(v63[15]) = 0;
    LODWORD(v63[27]) = 0;
    LODWORD(v39) = 8;
    NsiSetAllParameters(
      0LL,
      1LL,
      (__int64)&NPI_MS_IPV4_MODULEID,
      7LL,
      (__int64)(VirtualInterface + 72),
      v39,
      (__int64)v63,
      v43);
    LODWORD(v44) = 240;
    LODWORD(v40) = 8;
    NsiSetAllParameters(
      0LL,
      1LL,
      (__int64)&NPI_MS_IPV6_MODULEID,
      7LL,
      (__int64)(VirtualInterface + 72),
      v40,
      (__int64)v63,
      v44);
  }
  if ( (unk_1402338A2 & 4) != 0 )
  {
    LODWORD(v45) = *((_DWORD *)VirtualInterface + 14);
    LODWORD(v42) = *((_DWORD *)VirtualInterface + 15);
    LODWORD(v41) = *((_DWORD *)VirtualInterface + 17);
    LODWORD(v37) = a11;
    McTemplateK0xqjqqqqxq_EtwWriteTransfer(
      (__int64)(VirtualInterface + 24),
      &FL_VIRTUAL_INTERFACE_CREATION,
      v32,
      *(_QWORD *)(a1 + 1088),
      v37,
      VirtualInterface + 24,
      v41,
      v42,
      v45,
      *((_DWORD *)VirtualInterface + 16),
      *((_QWORD *)VirtualInterface + 9),
      *((_DWORD *)VirtualInterface + 20));
  }
  *v55 = *((_QWORD *)VirtualInterface + 9);
  *v56 = *((_DWORD *)VirtualInterface + 20);
LABEL_71:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)VirtualInterfaceAlias;
}
