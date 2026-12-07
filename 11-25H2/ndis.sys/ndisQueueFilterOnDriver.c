/*
 * XREFs of ?ndisQueueFilterOnDriver@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisQueueFilterOnDriver(struct _NDIS_FILTER_BLOCK *a1, struct _NDIS_FILTER_DRIVER_BLOCK *a2)
{
  unsigned __int8 v4; // bl
  KIRQL v5; // al
  KIRQL v6; // r14
  char v8[4]; // [rsp+38h] [rbp-30h]

  v4 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x2Bu,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1,
      a2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v5 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
  v6 = v5;
  if ( a2->Ref.Closing )
  {
    KeReleaseSpinLock(&a2->Ref.SpinLock, v5);
    v4 = 0;
  }
  else
  {
    KeAcquireSpinLockAtDpcLevel(&a2->Lock);
    a1->NextFilter = a2->FilterQueue;
    a2->FilterQueue = a1;
    KeReleaseSpinLockFromDpcLevel(&a2->Lock);
    KeReleaseSpinLock(&a2->Ref.SpinLock, v6);
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v4;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x2Cu,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1,
      a2,
      *(_DWORD *)v8);
  }
  return v4;
}
