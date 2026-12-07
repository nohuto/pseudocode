/*
 * XREFs of ?ndisQueueMiniportOnDriver@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisQueueMiniportOnDriver(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_M_DRIVER_BLOCK *a2)
{
  unsigned __int8 v4; // bl
  KIRQL v5; // al
  _REFERENCE_EX *p_Ref; // rcx
  char v8[4]; // [rsp+38h] [rbp-20h]

  v4 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x13u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      a1,
      a2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v5 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
  p_Ref = &a2->Ref;
  if ( a2->Ref.Closing )
  {
    KeReleaseSpinLock(&p_Ref->SpinLock, v5);
    v4 = 0;
  }
  else
  {
    a1->NextMiniport = a2->MiniportQueue;
    a2->MiniportQueue = a1;
    KeReleaseSpinLock(&p_Ref->SpinLock, v5);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v4;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x14u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      a1,
      a2,
      *(_DWORD *)v8);
  }
  return v4;
}
