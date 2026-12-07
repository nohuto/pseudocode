/*
 * XREFs of NdisCoDeleteVc
 * Callers:
 *     NdisMCmDeleteVc
 * Callees:
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qLLqL
 */

NDIS_STATUS __stdcall NdisCoDeleteVc(NDIS_HANDLE NdisVcHandle)
{
  __int64 v1; // r8
  __int64 v2; // r9
  KIRQL v4; // r14
  _DWORD *v5; // rax
  NDIS_STATUS v6; // ebx
  PVOID *v7; // rsi
  _WORD *v8; // r12
  char *v9; // r13
  __int64 v10; // rcx
  char *v11; // rsi
  NDIS_HANDLE *v12; // rdx
  NDIS_HANDLE *v13; // rax
  KSPIN_LOCK *v14; // rcx
  void (__fastcall *v15)(_QWORD); // rax
  NDIS_HANDLE *v16; // rdx
  NDIS_HANDLE *v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  NDIS_HANDLE *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v26[8]; // [rsp+28h] [rbp-60h]
  NTSTATUS v27; // [rsp+90h] [rbp+8h]
  PVOID WnodeEventItem; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLqL(
      WPP_GLOBAL_Control->AutoLogContext,
      **((unsigned int **)NdisVcHandle + 1),
      v1,
      v2,
      MessageGuid,
      (char)NdisVcHandle);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  v5 = (_DWORD *)*((_QWORD *)NdisVcHandle + 1);
  if ( (*v5 & 3) != 0 )
  {
    v6 = 65539;
LABEL_7:
    KeReleaseSpinLock((PKSPIN_LOCK)NdisVcHandle + 2, v4);
    goto LABEL_33;
  }
  if ( (*v5 & 4) != 0 )
  {
    v6 = -1073676286;
    goto LABEL_7;
  }
  *((_DWORD *)NdisVcHandle + 1) |= 0x80000000;
  if ( *((_DWORD *)NdisVcHandle + 22) && *((_QWORD *)NdisVcHandle + 27) )
  {
    *v5 |= 8u;
  }
  v7 = (PVOID *)((char *)NdisVcHandle + 304);
  v6 = 0;
  if ( *((_QWORD *)NdisVcHandle + 38) )
  {
    WnodeEventItem = 0LL;
    v8 = (char *)NdisVcHandle + 296;
    ndisSetupWmiNode(
      *((struct _NDIS_MINIPORT_BLOCK **)NdisVcHandle + 24),
      (const struct _UNICODE_STRING *)((char *)NdisVcHandle + 296),
      0,
      (__int128 *)&GUID_NDIS_NOTIFY_VC_REMOVAL,
      (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
    v9 = (char *)NdisVcHandle + 192;
    if ( WnodeEventItem )
    {
      v27 = IoWMIWriteEvent(WnodeEventItem);
      v10 = (unsigned int)v27;
      if ( v27 < 0 )
      {
        v11 = (char *)NdisVcHandle + 192;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v26 = v27;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x12u,
            0x14u,
            (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
            *(_QWORD *)v26);
          v10 = (unsigned int)v27;
          v11 = (char *)NdisVcHandle + 192;
        }
        if ( (byte_140120101 & 0x10) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            v10,
            &IoWMIWriteEventFailed,
            (const GUID *)(*((_QWORD *)NdisVcHandle + 24) + 4008LL),
            v10,
            1,
            0);
          v9 = v11;
        }
        ExFreePoolWithTag(WnodeEventItem, 0);
        v7 = (PVOID *)((char *)NdisVcHandle + 304);
        v8 = (char *)NdisVcHandle + 296;
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)v9 + 1344LL));
    v12 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 40);
    if ( v12[1] != (char *)NdisVcHandle + 320 )
    {
      goto LABEL_36;
    }
    v13 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 41);
    if ( *v13 != (char *)NdisVcHandle + 320 )
    {
      goto LABEL_36;
    }
    *v13 = v12;
    v12[1] = v13;
    if ( v13 != v12 )
    {
      v7 = (PVOID *)((char *)NdisVcHandle + 304);
      v8 = (char *)NdisVcHandle + 296;
    }
    --*(_WORD *)(*(_QWORD *)v9 + 1384LL);
    ExFreePoolWithTag(*v7, 0);
    v14 = (KSPIN_LOCK *)(*(_QWORD *)v9 + 1344LL);
    *v7 = 0LL;
    *((_WORD *)NdisVcHandle + 149) = 0;
    *v8 = 0;
    KeReleaseSpinLockFromDpcLevel(v14);
  }
  v15 = (void (__fastcall *)(_QWORD))*((_QWORD *)NdisVcHandle + 12);
  if ( v15 )
  {
    v15(*((_QWORD *)NdisVcHandle + 13));
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 10) + 232LL));
  v16 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 4);
  if ( v16[1] != (char *)NdisVcHandle + 32 )
  {
    goto LABEL_36;
  }
  v17 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 5);
  if ( *v17 != (char *)NdisVcHandle + 32 )
  {
    goto LABEL_36;
  }
  *v17 = v16;
  v16[1] = v17;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 10) + 232LL));
  v18 = *((_QWORD *)NdisVcHandle + 17);
  if ( v18 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v18 + 232));
    v19 = (_QWORD *)*((_QWORD *)NdisVcHandle + 19);
    if ( (NDIS_HANDLE)v19[1] == (char *)NdisVcHandle + 152 )
    {
      v20 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 20);
      if ( *v20 == (char *)NdisVcHandle + 152 )
      {
        *v20 = v19;
        v19[1] = v20;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 17) + 232LL));
        goto LABEL_32;
      }
    }
LABEL_36:
    __fastfail(3u);
  }
LABEL_32:
  KeReleaseSpinLock((PKSPIN_LOCK)NdisVcHandle + 2, v4);
  ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v21, v22, v23);
LABEL_33:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v26 = v6;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x15u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      *(_QWORD *)v26);
  }
  return v6;
}
