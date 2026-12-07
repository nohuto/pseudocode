/*
 * XREFs of ?NdisPDBMAddMemberToDomain@@YAJPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@PEBU_NDIS_PD_BM_DOMAIN_MEMBER_PARAMETERS@@PEAPEAUNDIS_PD_BM_DOMAIN_MEMBER_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GPD_BM_DOMAIN_MEMBER@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall NdisPDBMAddMemberToDomain(
        PULONG_PTR PushLock,
        const struct _NDIS_PD_BM_DOMAIN_MEMBER_PARAMETERS *a2,
        struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **a3)
{
  void *MiniportAdapterContext; // r14
  __int64 v7; // rbp
  struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ *PoolWithTag; // rax
  struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ *v9; // rbx
  int v10; // ebp
  PULONG_PTR v12; // rdi
  char v13; // al
  struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **v14; // rax
  unsigned int v15; // eax
  _DEVICE_OBJECT *v16; // rcx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  struct _DMA_ADAPTER *v18; // r13
  _DMA_OPERATIONS *DmaOperations; // r12
  unsigned __int16 v20; // r9
  __int64 v21; // rax
  ULONG NumberOfMapRegisters[4]; // [rsp+40h] [rbp-98h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+50h] [rbp-88h] BYREF

  MiniportAdapterContext = a2->MiniportAdapterContext;
  *a3 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  if ( a2->Header.Type != 0x80 || a2->Header.Revision != 1 || a2->Header.Size < 0x10u || a2->Flags )
  {
    v10 = -1073741811;
    goto LABEL_7;
  }
  v7 = *((_QWORD *)MiniportAdapterContext + 686);
  PoolWithTag = (struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 'mADN');
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v10 = -1073741670;
    goto LABEL_7;
  }
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  v12 = PushLock + 1;
  *((_QWORD *)PoolWithTag + 3) = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
  *(_QWORD *)PoolWithTag = 0LL;
  if ( (PULONG_PTR)*v12 == v12 )
  {
    v13 = *(_BYTE *)(v7 + 14);
    *((_BYTE *)PushLock + 25) = v13;
    goto LABEL_11;
  }
  if ( *((_BYTE *)PushLock + 24) )
  {
    v10 = -1073741808;
LABEL_37:
    PD_BM_DOMAIN_MEMBER::`scalar deleting destructor'((PD_BM_DOMAIN_MEMBER *)v9);
    goto LABEL_7;
  }
  v13 = *((_BYTE *)PushLock + 25);
  if ( v13 != *(_BYTE *)(v7 + 14) )
  {
    v10 = -1073740007;
    goto LABEL_37;
  }
LABEL_11:
  if ( !v13 )
  {
    v15 = *(_DWORD *)(v7 + 20);
    v16 = (_DEVICE_OBJECT *)*((_QWORD *)MiniportAdapterContext + 479);
    NumberOfMapRegisters[0] = 0;
    memset(&DeviceDescription, 0, sizeof(DeviceDescription));
    DeviceDescription.Version = 3;
    *(_WORD *)&DeviceDescription.Master = 257;
    DeviceDescription.InterfaceType = InterfaceTypeUndefined;
    DeviceDescription.MaximumLength = 0x20000;
    DeviceDescription.DmaAddressWidth = v15;
    DmaAdapter = IoGetDmaAdapter(v16, &DeviceDescription, NumberOfMapRegisters);
    v18 = DmaAdapter;
    if ( !DmaAdapter )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x1Du,
          0xAu,
          (LPGUID)&WPP_e0652908d45f33601c5352be0dbf7fc0_Traceguids,
          MiniportAdapterContext);
      }
      v10 = -1073741823;
      goto LABEL_37;
    }
    if ( !*((_BYTE *)PushLock + 24) )
    {
      DmaOperations = DmaAdapter->DmaOperations;
      v10 = DmaOperations->LeaveDmaDomain(DmaAdapter);
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = 11;
LABEL_35:
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x1Du,
            v20,
            (LPGUID)&WPP_e0652908d45f33601c5352be0dbf7fc0_Traceguids,
            MiniportAdapterContext,
            v10);
          goto LABEL_36;
        }
        goto LABEL_36;
      }
      if ( (PULONG_PTR)*v12 == v12 )
      {
        v10 = DmaOperations->JoinDmaDomain(v18, (void *)-1LL);
        if ( v10 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v20 = 12;
            goto LABEL_35;
          }
LABEL_36:
          v18->DmaOperations->PutDmaAdapter(v18);
          goto LABEL_37;
        }
      }
      else
      {
        v21 = (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)(*v12 + 24) + 8LL) + 264LL))();
        v10 = DmaOperations->JoinDmaDomain(v18, (void *)v21);
        if ( v10 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v20 = 13;
            goto LABEL_35;
          }
          goto LABEL_36;
        }
      }
    }
    *((_QWORD *)v9 + 3) = v18;
    v10 = 0;
    goto LABEL_13;
  }
  v10 = 0;
LABEL_13:
  v14 = (struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **)PushLock[2];
  if ( *v14 != (struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ *)v12 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v9 = v12;
  *((_QWORD *)v9 + 1) = v14;
  *v14 = v9;
  PushLock[2] = (unsigned __int64)v9;
  *((_QWORD *)v9 + 2) = PushLock;
  *a3 = v9;
LABEL_7:
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
