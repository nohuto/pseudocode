/*
 * XREFs of FlAttachFlsClient
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FlpInitializeDatapathContexts
 *     McTemplateK0z_EtwWriteTransfer
 *     McTemplateK0zqqqqq_EtwWriteTransfer
 */

__int64 __fastcall FlAttachFlsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // r10
  void *v8; // rdi
  char v9; // bp
  unsigned __int16 *v11; // rsi
  int v13; // ebx
  char *Pool2; // rax
  const wchar_t *v15; // r9
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  NDIS_HANDLE v17; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  const wchar_t *v23; // r9
  __int64 v24; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v25; // rcx
  _IO_WORKITEM *v26; // rcx
  void *v27; // rcx
  _NDIS_GENERIC_OBJECT *v28; // rcx
  __int64 v30; // [rsp+50h] [rbp-68h]
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+60h] [rbp-58h] BYREF

  v7 = a2 - 664;
  v8 = 0LL;
  v9 = 0;
  v30 = a2 - 664;
  *a6 = 0LL;
  *a7 = 0LL;
  v11 = *(unsigned __int16 **)(a3 + 32);
  memset(&Parameters, 0, sizeof(Parameters));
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
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'cSLF');
  v8 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 1) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    *((_QWORD *)Pool2 + 9) = a5;
    *((_QWORD *)Pool2 + 7) = a2 - 664;
    *((_QWORD *)Pool2 + 13) = a1;
    *((_DWORD *)Pool2 + 4) = 1666403398;
    *((_QWORD *)Pool2 + 10) = a4;
    *((_DWORD *)Pool2 + 13) = *v11;
    *(_OWORD *)(Pool2 + 20) = *(_OWORD *)(v11 + 2);
    *(_OWORD *)(Pool2 + 36) = *(_OWORD *)(v11 + 10);
    GenericObject = NdisAllocateGenericObject(0LL, 'nSLF', 0);
    *((_QWORD *)v8 + 11) = GenericObject;
    if ( !GenericObject )
    {
      v13 = -1073741670;
      if ( unk_1402339C3 >= 0 )
      {
        goto LABEL_33;
      }
      v15 = L"FLS client ndis pool (FLNG)";
      goto LABEL_12;
    }
    Parameters.Header = (NDIS_OBJECT_HEADER)1311104;
    Parameters.fAllocateNetBuffer = 1;
    Parameters.ContextSize = v11[18];
    Parameters.PoolTag = 1850952774;
    Parameters.ProtocolId = 2;
    v17 = NdisAllocateNetBufferListPool(*((NDIS_HANDLE *)v8 + 11), &Parameters);
    *((_QWORD *)v8 + 12) = v17;
    if ( !v17 )
    {
      v13 = -1073741670;
      if ( unk_1402339C3 >= 0 )
      {
        goto LABEL_33;
      }
      v15 = L"FLS client NBL pool (FLNG)";
      goto LABEL_12;
    }
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    *((_QWORD *)v8 + 14) = WorkItem;
    if ( !WorkItem )
    {
      v13 = -1073741670;
      if ( unk_1402339C3 >= 0 )
      {
        goto LABEL_33;
      }
      v15 = L"FLS client workitem (FLNG)";
      goto LABEL_12;
    }
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'rSLF');
    *((_QWORD *)v8 + 8) = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 88), 0);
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
          v20 = (_QWORD *)(a2 + 96);
          v21 = *(_QWORD *)(a2 + 96);
          if ( *(_QWORD *)(v21 + 8) != a2 + 96 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v8 = v21;
          *((_QWORD *)v8 + 1) = v20;
          *(_QWORD *)(v21 + 8) = v8;
          *v20 = v8;
        }
        else
        {
          v9 = 15;
        }
      }
      ExReleasePushLockExclusiveEx((PULONG_PTR)(a2 + 88), 0);
      KeLeaveCriticalRegion();
      *a6 = v8;
      *a7 = *(_QWORD *)(a2 + 80);
      goto LABEL_33;
    }
    v13 = -1073741670;
    if ( unk_1402339C3 < 0 )
    {
      v15 = L"FLS client rundown object (FLNG)";
      goto LABEL_12;
    }
  }
  else
  {
    v13 = -1073741670;
    if ( unk_1402339C3 < 0 )
    {
      v15 = L"FLS client (FL)";
LABEL_12:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v15);
    }
  }
LABEL_33:
  v7 = v30;
LABEL_34:
  if ( (unk_1402339D0 & 8) != 0 )
  {
    if ( v11 )
    {
      v22 = v11[18];
      v23 = v11 + 2;
      v24 = *v11;
    }
    else
    {
      v22 = 0LL;
      v23 = L"Unknown";
      v24 = 0LL;
    }
    McTemplateK0zqqqqq_EtwWriteTransfer(v24, v22, a3, v23, *(_WORD *)(v7 + 92), v24, v22, v9, v13);
  }
  if ( v13 < 0 && v8 )
  {
    v25 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v8 + 8);
    if ( v25 )
    {
      ExFreeCacheAwareRundownProtection(v25);
      *((_QWORD *)v8 + 8) = 0LL;
    }
    v26 = (_IO_WORKITEM *)*((_QWORD *)v8 + 14);
    if ( v26 )
    {
      IoFreeWorkItem(v26);
      *((_QWORD *)v8 + 14) = 0LL;
    }
    v27 = (void *)*((_QWORD *)v8 + 12);
    if ( v27 )
    {
      NdisFreeNetBufferListPool(v27);
      *((_QWORD *)v8 + 12) = 0LL;
    }
    v28 = (_NDIS_GENERIC_OBJECT *)*((_QWORD *)v8 + 11);
    if ( v28 )
    {
      NdisFreeGenericObject(v28);
      *((_QWORD *)v8 + 11) = 0LL;
    }
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v13;
}
