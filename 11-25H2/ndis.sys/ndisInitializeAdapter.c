/*
 * XREFs of ?ndisInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEAX@Z
 * Callers:
 *     ?ndisPnPStartDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisCloseULongRef@@YAEPEAU_ULONG_REFERENCE@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMCleanupMiniportBlockOnStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qZddD
 */

__int64 __fastcall ndisInitializeAdapter(
        struct _NDIS_M_DRIVER_BLOCK *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        const struct _UNICODE_STRING *a3,
        void *a4)
{
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  int MessageGuid; // [rsp+20h] [rbp-48h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x23u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a2);
  }
  ndisReferencePackage((struct _PKG_REF *)&dword_140122018);
  v7 = ndisMInitializeAdapter(
         a1,
         a2,
         (struct _NDIS_MINIPORT_BLOCK **)a2->ConfigurationHandle,
         &a2->ExportName.__ptr_.__value_->_UNICODE_STRING,
         a4);
  v10 = 0LL;
  a2->InitTimeMs = 0;
  if ( (ndisFlags & 1) != 0 )
  {
    DbgPrint("NDIS: Init time (%wZ) %ld ms\n", a2->pAdapterInstanceName, 0LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZddD(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      v8,
      v9,
      MessageGuid,
      (char)a2,
      &a2->pAdapterInstanceName->Length);
  }
  if ( v7 )
  {
    ndisCloseULongRef(&a2->Ref.SpinLock);
    ndisMCleanupMiniportBlockOnStop(a2);
  }
  else
  {
    ndisLogMiniportEvent(a2, 0x33u);
  }
  MmUnlockPagableImageSection(qword_140122028);
  _InterlockedDecrement(&dword_140122018);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x25u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a2);
  }
  return v7;
}
