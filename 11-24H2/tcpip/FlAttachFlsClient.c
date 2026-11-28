/*
 * XREFs of FlAttachFlsClient @ 0x1401A0380
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpInitializeDatapathContexts @ 0x1401A1FF8 (FlpInitializeDatapathContexts.c)
 *     McTemplateK0zqqqqq_EtwWriteTransfer @ 0x1401A2D98 (McTemplateK0zqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall FlAttachFlsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 v7; // r10
  __int64 v8; // rdi
  char v9; // bp
  unsigned __int16 *v11; // rsi
  int v13; // ebx
  __int64 Pool2; // rax
  const wchar_t *v15; // r9
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  NDIS_HANDLE v17; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 *v20; // rax
  __int64 v21; // rdx
  int v22; // edx
  const WCHAR *v23; // r9
  int v24; // ecx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v25; // rcx
  struct _IO_WORKITEM *v26; // rcx
  void *v27; // rcx
  struct _NDIS_GENERIC_OBJECT *v28; // rcx
  __int64 v30; // [rsp+50h] [rbp-68h]
  struct _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+60h] [rbp-58h] BYREF
  int v33; // [rsp+70h] [rbp-48h]

  v7 = a2 - 664;
  v8 = 0LL;
  v9 = 0;
  v30 = a2 - 664;
  *a6 = 0LL;
  *a7 = 0LL;
  v11 = *(unsigned __int16 **)(a3 + 32);
  v33 = 0;
  Parameters = 0LL;
  if ( !v11 )
  {
    v13 = -1073741811;
    v9 = 1;
    goto LABEL_34;
  }
  if ( !a5 )
  {
    v13 = -1073741581;
    v9 = 2;
    goto LABEL_34;
  }
  if ( *v11 != 3 )
  {
    v13 = -1073741811;
    v9 = 3;
    goto LABEL_34;
  }
  if ( v11[1] != 38 )
  {
    v13 = -1073741811;
    v9 = 4;
    goto LABEL_34;
  }
  Pool2 = ExAllocatePool2(64LL, 120LL, 1666403398LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    *(_QWORD *)(Pool2 + 72) = a5;
    *(_QWORD *)(Pool2 + 56) = a2 - 664;
    *(_QWORD *)(Pool2 + 104) = a1;
    *(_DWORD *)(Pool2 + 16) = 1666403398;
    *(_QWORD *)(Pool2 + 80) = a4;
    *(_DWORD *)(Pool2 + 52) = *v11;
    *(_OWORD *)(Pool2 + 20) = *(_OWORD *)(v11 + 2);
    *(_OWORD *)(Pool2 + 36) = *(_OWORD *)(v11 + 10);
    GenericObject = NdisAllocateGenericObject(0LL, 0x6E534C46u, 0);
    *(_QWORD *)(v8 + 88) = GenericObject;
    if ( !GenericObject )
    {
      v13 = -1073741670;
      if ( byte_1402339C3 >= 0 )
        goto LABEL_33;
      v15 = L"FLS client ndis pool (FLNG)";
      goto LABEL_12;
    }
    Parameters.Header = (NDIS_OBJECT_HEADER)1311104;
    Parameters.fAllocateNetBuffer = 1;
    Parameters.ContextSize = v11[18];
    Parameters.PoolTag = 1850952774;
    Parameters.ProtocolId = 2;
    v17 = NdisAllocateNetBufferListPool(*(NDIS_HANDLE *)(v8 + 88), &Parameters);
    *(_QWORD *)(v8 + 96) = v17;
    if ( !v17 )
    {
      v13 = -1073741670;
      if ( byte_1402339C3 >= 0 )
        goto LABEL_33;
      v15 = L"FLS client NBL pool (FLNG)";
      goto LABEL_12;
    }
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    *(_QWORD *)(v8 + 112) = WorkItem;
    if ( !WorkItem )
    {
      v13 = -1073741670;
      if ( byte_1402339C3 >= 0 )
        goto LABEL_33;
      v15 = L"FLS client workitem (FLNG)";
      goto LABEL_12;
    }
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72534C46u);
    *(_QWORD *)(v8 + 64) = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(a2 + 88, 0LL);
      if ( *(_DWORD *)(a2 + 112) )
      {
        v13 = -1073741637;
        v9 = 5;
      }
      else
      {
        v13 = FlpInitializeDatapathContexts(a2);
        if ( v13 >= 0 )
        {
          ++*(_DWORD *)(a2 + 112);
          v20 = (__int64 *)(a2 + 96);
          v21 = *(_QWORD *)(a2 + 96);
          if ( *(_QWORD *)(v21 + 8) != a2 + 96 )
            __fastfail(3u);
          *(_QWORD *)v8 = v21;
          *(_QWORD *)(v8 + 8) = v20;
          *(_QWORD *)(v21 + 8) = v8;
          *v20 = v8;
        }
        else
        {
          v9 = 15;
        }
      }
      ExReleasePushLockExclusiveEx(a2 + 88, 0LL);
      KeLeaveCriticalRegion();
      *a6 = v8;
      *a7 = *(_QWORD *)(a2 + 80);
      goto LABEL_33;
    }
    v13 = -1073741670;
    if ( byte_1402339C3 < 0 )
    {
      v15 = L"FLS client rundown object (FLNG)";
      goto LABEL_12;
    }
  }
  else
  {
    v13 = -1073741670;
    if ( byte_1402339C3 < 0 )
    {
      v15 = L"FLS client (FL)";
LABEL_12:
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        a3,
        v15);
    }
  }
LABEL_33:
  v7 = v30;
LABEL_34:
  if ( (byte_1402339D0 & 8) != 0 )
  {
    if ( v11 )
    {
      v22 = v11[18];
      LODWORD(v23) = (_DWORD)v11 + 4;
      v24 = *v11;
    }
    else
    {
      v22 = 0;
      v23 = L"Unknown";
      v24 = 0;
    }
    McTemplateK0zqqqqq_EtwWriteTransfer(v24, v22, a3, (_DWORD)v23, *(_WORD *)(v7 + 92), v24, v22, v9, v13);
  }
  if ( v13 < 0 && v8 )
  {
    v25 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 64);
    if ( v25 )
    {
      ExFreeCacheAwareRundownProtection(v25);
      *(_QWORD *)(v8 + 64) = 0LL;
    }
    v26 = *(struct _IO_WORKITEM **)(v8 + 112);
    if ( v26 )
    {
      IoFreeWorkItem(v26);
      *(_QWORD *)(v8 + 112) = 0LL;
    }
    v27 = *(void **)(v8 + 96);
    if ( v27 )
    {
      NdisFreeNetBufferListPool(v27);
      *(_QWORD *)(v8 + 96) = 0LL;
    }
    v28 = *(struct _NDIS_GENERIC_OBJECT **)(v8 + 88);
    if ( v28 )
    {
      NdisFreeGenericObject(v28);
      *(_QWORD *)(v8 + 88) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v8, 0);
  }
  return (unsigned int)v13;
}
