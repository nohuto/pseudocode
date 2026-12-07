/*
 * XREFs of ACPIProcessorContainerStartDeviceWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

int __fastcall ACPIProcessorContainerStartDeviceWorker(__int64 a1)
{
  __int64 DeviceExtension; // rax
  _IRP *v3; // rbx
  _QWORD *v4; // rdi
  unsigned __int8 MinorFunction; // si
  KIRQL v6; // r9
  __int64 i; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  _UNKNOWN **v12; // rax
  char *IrpText; // rax
  const char *v14; // r8
  const char *v15; // r10
  char v16; // r11

  DeviceExtension = ACPIInternalGetDeviceExtension(*(_QWORD *)(a1 + 32));
  v3 = *(_IRP **)(a1 + 40);
  v4 = (_QWORD *)DeviceExtension;
  MinorFunction = v3->Tail.Overlay.CurrentStackLocation->MinorFunction;
  v6 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( !AcpiProcessorContainerHierarchyLocked )
  {
    for ( i = v4[99]; i; i = *(_QWORD *)(i + 792) )
    {
      if ( _bittest64((const signed __int64 *)(i + 1008), 0x27u) )
      {
        v8 = *(_QWORD **)(i + 208);
        v9 = v4 + 23;
        if ( *v8 == i + 200 )
        {
          *v9 = i + 200;
          v4[24] = v8;
          *v8 = v9;
          *(_QWORD *)(i + 208) = v9;
          goto LABEL_11;
        }
LABEL_9:
        __fastfail(3u);
      }
    }
    v10 = (_QWORD *)qword_14008C9B8;
    if ( *(__int64 **)qword_14008C9B8 != &AcpiProcessorContainerRootList )
    {
      goto LABEL_9;
    }
    v4[24] = qword_14008C9B8;
    v4[23] = &AcpiProcessorContainerRootList;
    *v10 = v4 + 23;
    qword_14008C9B8 = (__int64)(v4 + 23);
LABEL_11:
    ++AcpiProcessorContainerCount;
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
  v3->IoStatus.Status = 0;
  v3->IoStatus.Information = 0LL;
  IofCompleteRequest(v3, 0);
  v12 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v11, MinorFunction);
    LODWORD(v12) = WPP_RECORDER_SF_qsLqss(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     5u,
                     0xBu,
                     (LPGUID)&WPP_029668765f6d33d913721b2226f68e0b_Traceguids,
                     (char)v3,
                     IrpText,
                     0,
                     v16,
                     v14,
                     v15);
  }
  return (int)v12;
}
