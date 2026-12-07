/*
 * XREFs of AcpiHandleInternalNotify
 * Callers:
 *     AcpiNativeNotifyEventHandler
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIIterateParentNext
 *     AMLIReferenceHandleEx
 *     WPP_RECORDER_SF_qs
 */

void __fastcall AcpiHandleInternalNotify(volatile signed __int32 *hHeap)
{
  volatile signed __int32 *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // si
  __int64 v4; // rcx

  v1 = hHeap;
  v2 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(dword_14008B680) = *(_DWORD *)(*(_QWORD *)hHeap + 40LL);
    byte_14008B684 = 0;
    WPP_RECORDER_SF_qs(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0xAu,
      (GUID *)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
      (char)hHeap,
      (const char *)&dword_14008B680);
  }
  v3 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  AMLIReferenceHandleEx((__int64)v1);
  if ( v1 )
  {
    while ( !v2 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)v1 + 104LL);
      if ( v4 )
      {
        v2 = *(_QWORD *)(*(_QWORD *)v1 + 104LL);
        if ( *(_DWORD *)(v4 + 16) != 1599293264 )
        {
          v2 = 0LL;
        }
      }
      v1 = (volatile signed __int32 *)AMLIIterateParentNext(v1);
      if ( !v1 )
      {
        goto LABEL_11;
      }
    }
    AMLIDereferenceHandleEx(v1);
  }
LABEL_11:
  _InterlockedOr64((volatile signed __int64 *)(v2 + 8), 0x20000000000uLL);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v3);
}
