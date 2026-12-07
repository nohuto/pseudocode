/*
 * XREFs of ACPITableNotifyFreeObject
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildProcessDelayedDependencyExternalTrigger
 *     ACPIBuildProcessNotifyPepDeleteDevice
 *     ACPIInitDereferenceDeviceExtensionLocked
 *     AMLIDereferenceHandleEx
 *     AMLIFinalizeObject
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qqDD
 */

__int64 __fastcall ACPITableNotifyFreeObject(int a1, KIRQL *a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v7; // edi
  char v8; // dl
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rcx
  ULONG_PTR v11; // rdi
  __int64 v12; // rax
  bool v13; // di
  __int64 v14; // rbx
  KIRQL v15; // al
  int BugCheckParameter4; // [rsp+20h] [rbp-38h]

  v4 = a3;
  switch ( a1 )
  {
    case 1:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x16u,
          0xAu,
          (LPGUID)&WPP_b69ad285f7363a9fe4fc640ff5707c54_Traceguids);
      }
      *a2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
      break;
    case 3:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x16u,
          0xBu,
          (LPGUID)&WPP_b69ad285f7363a9fe4fc640ff5707c54_Traceguids);
      }
      KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
      KeReleaseSpinLock(&AcpiPowerLock, *a2);
      break;
    case 6:
      if ( (_DWORD)a3 == 6 || (unsigned int)(a3 - 12) <= 1 )
      {
        v13 = 1;
        v14 = *(_QWORD *)(*(_QWORD *)a2 + 104LL);
        v15 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        if ( v14 )
        {
          v13 = (*(_BYTE *)(v14 + 8) & 0x60) != 0;
        }
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v15);
        if ( v14 && !v13 )
        {
          ACPIBuildProcessNotifyPepDeleteDevice(v14, 1);
        }
      }
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqDD(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, a3, a4, BugCheckParameter4);
      }
      v7 = a1 - 4;
      if ( !v7 )
      {
        KeBugCheckEx(0xA5u, 0x13uLL, (ULONG_PTR)a2, 0LL, 0LL);
      }
      if ( v7 == 1 )
      {
        KeBugCheckEx(0xA5u, 0x13uLL, (ULONG_PTR)a2, 1uLL, 0LL);
      }
      if ( v4 == 11 )
      {
        v8 = 1;
LABEL_10:
        AMLIFinalizeObject((__int64 *)a2, v8);
        return 0LL;
      }
      if ( v4 == 10 )
      {
        v9 = *(_QWORD *)a2;
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a2 + 96LL) + 12LL) == 2 )
        {
          v10 = *(volatile signed __int32 **)(v9 + 104);
          *(_QWORD *)(v9 + 104) = 0LL;
          AMLIDereferenceHandleEx(v10);
        }
      }
      v11 = *(_QWORD *)(*(_QWORD *)a2 + 104LL);
      if ( !v11 )
      {
        v8 = 0;
        goto LABEL_10;
      }
      _InterlockedOr64((volatile signed __int64 *)(v11 + 8), 0x80000000000uLL);
      v12 = *(_QWORD *)(v11 + 792);
      if ( v12 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v12 + 8), 0x40000000000uLL);
      }
      ACPIBuildProcessDelayedDependencyExternalTrigger(v11);
      *(_QWORD *)(*(_QWORD *)a2 + 104LL) = 0LL;
      ACPIInitDereferenceDeviceExtensionLocked(v11);
      break;
  }
  return 0LL;
}
