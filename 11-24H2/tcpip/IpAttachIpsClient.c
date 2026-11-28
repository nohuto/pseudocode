/*
 * XREFs of IpAttachIpsClient @ 0x140181280
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x14009E66C (IppUpdateIpsServiceChainsForClient.c)
 *     WPP_SF_S @ 0x14012DBA4 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     TcpipUpdateUroDisabledMask @ 0x140156DE4 (TcpipUpdateUroDisabledMask.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1401830D8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     WPP_SF_Sd @ 0x14018370C (WPP_SF_Sd_ea_14018370C.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IpAttachIpsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 *v7; // r15
  __int64 v8; // rsi
  __int64 Pool2; // rax
  __int64 v13; // r8
  _QWORD *v14; // rdi
  unsigned int v15; // ebx
  unsigned __int16 v16; // cx
  char v17; // al
  char v18; // al
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  __int64 v20; // r8
  const wchar_t *v21; // r9
  NDIS_HANDLE v22; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v25; // rcx
  struct _IO_WORKITEM *v26; // rcx
  void *v27; // rcx
  struct _NDIS_GENERIC_OBJECT *v28; // rcx
  int v29; // r8d
  _QWORD *v30; // rax
  __int64 v31; // rdx
  unsigned int v32; // ecx
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+38h] [rbp-60h] BYREF
  int v35; // [rsp+48h] [rbp-50h]

  v7 = (__int64 *)(a2 - 19544);
  v8 = *(_QWORD *)(a3 + 32);
  v35 = 0;
  Parameters = 0LL;
  if ( v8 && *(_WORD *)v8 >= 2u )
  {
    Pool2 = ExAllocatePool2(64LL, 136LL, 1666404425LL);
    v14 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      v15 = -1073741670;
      if ( byte_1402339C3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v13,
          L"IPS client (IPNG)");
      return v15;
    }
    *(_QWORD *)(Pool2 + 8) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    *(_DWORD *)(Pool2 + 24) = 1666404425;
    *(_QWORD *)(Pool2 + 16) = v7;
    *(_QWORD *)(Pool2 + 80) = a5;
    *(_QWORD *)(Pool2 + 88) = a4;
    *(_QWORD *)(Pool2 + 112) = a1;
    *(_WORD *)(Pool2 + 60) = *(_WORD *)v8;
    *(_OWORD *)(Pool2 + 28) = *(_OWORD *)(v8 + 4);
    *(_OWORD *)(Pool2 + 44) = *(_OWORD *)(v8 + 20);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
        (const wchar_t *)(Pool2 + 28));
    }
    v16 = *((_WORD *)v14 + 30);
    *((_BYTE *)v14 + 62) = *(_BYTE *)(v8 + 38);
    if ( v16 < 3u )
      v17 = 0;
    else
      v17 = *(_BYTE *)(v8 + 39);
    *((_BYTE *)v14 + 63) = v17;
    if ( v16 < 4u )
      v18 = 0;
    else
      v18 = *(_BYTE *)(v8 + 48);
    *((_BYTE *)v14 + 64) = v18;
    *((_BYTE *)v14 + 65) = *(_BYTE *)(v8 + 49);
    v14[16] = *(_QWORD *)(v8 + 40);
    GenericObject = NdisAllocateGenericObject(0LL, 0x6E535049u, 0);
    v14[12] = GenericObject;
    if ( !GenericObject )
    {
      v15 = -1073741670;
      if ( byte_1402339C3 < 0 )
      {
        v21 = L"IPS client ndis pool (IPNG)";
LABEL_28:
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v20,
          v21);
        goto LABEL_29;
      }
      goto LABEL_29;
    }
    Parameters.Header = (NDIS_OBJECT_HEADER)1311104;
    Parameters.fAllocateNetBuffer = 1;
    Parameters.ContextSize = *(_WORD *)(v8 + 36);
    Parameters.PoolTag = 1850953801;
    Parameters.ProtocolId = 2;
    v22 = NdisAllocateNetBufferListPool((NDIS_HANDLE)v14[12], &Parameters);
    v14[13] = v22;
    if ( !v22 )
    {
      v15 = -1073741670;
      if ( byte_1402339C3 < 0 )
      {
        v21 = L"IPS client NBL pool (IPNG)";
        goto LABEL_28;
      }
LABEL_29:
      v25 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v14[9];
      if ( v25 )
        ExFreeCacheAwareRundownProtection(v25);
      v26 = (struct _IO_WORKITEM *)v14[15];
      if ( v26 )
        IoFreeWorkItem(v26);
      v27 = (void *)v14[13];
      if ( v27 )
        NdisFreeNetBufferListPool(v27);
      v28 = (struct _NDIS_GENERIC_OBJECT *)v14[12];
      if ( v28 )
        NdisFreeGenericObject(v28);
      ExFreePoolWithTag(v14, 0);
      return v15;
    }
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    v14[15] = WorkItem;
    if ( !WorkItem )
    {
      v15 = -1073741670;
      if ( byte_1402339C3 < 0 )
      {
        v21 = L"IPS client workitem (IPNG)";
        goto LABEL_28;
      }
      goto LABEL_29;
    }
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x63535049u);
    v14[9] = CacheAwareRundownProtection;
    if ( !CacheAwareRundownProtection )
    {
      v15 = -1073741670;
      if ( byte_1402339C3 < 0 )
      {
        v21 = L"IPS client rundown object (IPNG)";
        goto LABEL_28;
      }
      goto LABEL_29;
    }
    *a6 = v14;
    *a7 = *(_QWORD *)(a2 + 80);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(a2 + 88, 0LL);
    v30 = (_QWORD *)(a2 + 96);
    v31 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(v31 + 8) != a2 + 96 )
      __fastfail(3u);
    *v14 = v31;
    v14[1] = v30;
    *(_QWORD *)(v31 + 8) = v14;
    *v30 = v14;
    ++*(_DWORD *)(a2 + 112);
    if ( *((_BYTE *)v14 + 64) )
      goto LABEL_51;
    v29 = *(_DWORD *)(a2 + 120) + 1;
    *(_DWORD *)(a2 + 120) = v29;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v29, (_DWORD)v14 + 28, v29);
    }
    if ( *(_DWORD *)(a2 + 120) != 1 )
      goto LABEL_51;
    IppIpsNotifyNlClientsOnAllInterfaces(v14);
    if ( v7 == (__int64 *)&Ipv4Global )
    {
      v32 = 4;
    }
    else
    {
      if ( v7 != &Ipv6Global )
      {
LABEL_51:
        if ( !*((_BYTE *)v14 + 63) )
        {
          v29 = *(_DWORD *)(a2 + 116) + 1;
          *(_DWORD *)(a2 + 116) = v29;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
          {
            WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v29, (_DWORD)v14 + 28, v29);
          }
          if ( *(_DWORD *)(a2 + 116) == 1 )
          {
            IppIpsNotifyNlClientsOnAllInterfaces(v14);
            if ( v7 == (__int64 *)&Ipv4Global )
            {
              _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 4u);
            }
            else if ( v7 == &Ipv6Global )
            {
              _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 5u);
            }
          }
        }
        IppUpdateIpsServiceChainsForClient((__int64)v14, 1, v29);
        ExReleasePushLockExclusiveEx(a2 + 88, 0LL);
        KeLeaveCriticalRegion();
        v15 = 0;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
            (const wchar_t *)v14 + 14);
        }
        return v15;
      }
      v32 = 5;
    }
    TcpipUpdateUroDisabledMask(v32, 1);
    goto LABEL_51;
  }
  v15 = -1073741811;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      -1073741811);
  }
  return v15;
}
