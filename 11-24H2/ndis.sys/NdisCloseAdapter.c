/*
 * XREFs of NdisCloseAdapter
 * Callers:
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     NdisCloseAdapterEx
 * Callees:
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisQueueWorkitem@@YAXPEAU_WORK_QUEUE_ITEM@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0jqxz_EtwWriteTransfer
 *     PktMonClientComponentUnregister
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qqZZ
 */

NTSTATUS __fastcall NdisCloseAdapter(NTSTATUS *a1, __int64 a2)
{
  KIRQL v4; // al
  struct _NDIS_OPEN_BLOCK *i; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdx
  NTSTATUS result; // eax
  KIRQL v13; // al
  __int64 v14; // rcx
  char v15[8]; // [rsp+30h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Eu,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      a2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  for ( i = ndisGlobalOpenList; i; i = i->NextGlobalOpen )
  {
    if ( i == (struct _NDIS_OPEN_BLOCK *)a2 )
    {
      break;
    }
  }
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v4);
  if ( i )
  {
    v9 = *(_QWORD *)(a2 + 24);
    v10 = *(_QWORD *)(a2 + 16);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        v8,
        0x1Fu,
        (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
        v10,
        a2,
        (unsigned __int16 *)(v9 + 72),
        *(unsigned __int16 **)(v10 + 3856));
    }
    if ( (byte_140120101 & 2) != 0 )
    {
      McTemplateK0jqxz_EtwWriteTransfer(
        v7,
        v6,
        (const GUID *)(v10 + 4008),
        v10 + 4008,
        *(_DWORD *)(v10 + 4056),
        *(_QWORD *)(v10 + 4024),
        *(const wchar_t **)(v9 + 80));
    }
    PktMonClientComponentUnregister((__int64 *)(a2 + 920));
    if ( *(_BYTE *)(v9 + 56) < 6u )
    {
      if ( !*(_BYTE *)(a2 + 904)
        || *(struct NDIS_BIND_LINK_BASE **)(a2 + 856) != Ndis::BindEngine::GetCurrentLink((Ndis::BindEngine *)(v10 + 5120)) )
      {
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 232));
        *(_DWORD *)(a2 + 224) |= 0x40000000u;
        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 232), v13);
        ndisQueueWorkitem((struct _WORK_QUEUE_ITEM *)(a2 + 864));
LABEL_15:
        result = STATUS_PENDING;
        goto LABEL_16;
      }
LABEL_13:
      *(_BYTE *)(a2 + 904) = 0;
      if ( (*(_DWORD *)(v10 + 124) & 0x2000) != 0 )
      {
        v14 = *(_QWORD *)(v10 + 3984);
        if ( v14 )
        {
          (*(void (__fastcall **)(_QWORD))(v14 + 40))(*(_QWORD *)(v14 + 8));
        }
      }
      ndisCleanUpForProtocol((struct _NDIS_OPEN_BLOCK *)a2, v11);
      ndisMKillOpen((struct _NDIS_OPEN_BLOCK *)a2);
      goto LABEL_15;
    }
    *(_BYTE *)(a2 + 65) = 0;
    if ( *(struct _KTHREAD **)(v9 + 416) == KeGetCurrentThread() )
    {
      goto LABEL_13;
    }
    result = STATUS_UNSUCCESSFUL;
  }
  else
  {
    result = 0;
  }
LABEL_16:
  *a1 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v15 = result;
    return WPP_RECORDER_SF_qL(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             6u,
             0x20u,
             (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
             a2,
             *(_QWORD *)v15);
  }
  return result;
}
