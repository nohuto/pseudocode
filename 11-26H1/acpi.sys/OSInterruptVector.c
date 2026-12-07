/*
 * XREFs of OSInterruptVector
 * Callers:
 *     ACPIInterruptInitialize
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     AcpiIrqLibSetupSciInterrupt
 *     memset
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall OSInterruptVector(ULONG_PTR BugCheckParameter3)
{
  __int64 DeviceExtension; // rbx
  int v3; // eax
  unsigned int v4; // edi
  NTSTATUS v6; // eax
  unsigned __int32 v7; // ebx
  char v8[4]; // [rsp+28h] [rbp-60h]
  char v9[4]; // [rsp+28h] [rbp-60h]
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+30h] [rbp-58h] BYREF

  memset(&Parameters, 0, 0x4CuLL);
  DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
  KeInitializeDpc(
    (PRKDPC)(DeviceExtension + 96),
    (PKDEFERRED_ROUTINE)ACPIInterruptServiceRoutineDPC,
    (PVOID)DeviceExtension);
  v3 = AcpiIrqLibSetupSciInterrupt(
         *(_WORD *)(*((_QWORD *)AcpiInformation + 1) + 46LL),
         *(_DEVICE_OBJECT **)(DeviceExtension + 784));
  v4 = v3;
  if ( v3 >= 0 )
  {
    Parameters.Version = 2;
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(DeviceExtension + 80);
    Parameters.FullySpecified.PhysicalDeviceObject = *(PDEVICE_OBJECT *)(DeviceExtension + 784);
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)ACPIInterruptServiceRoutine;
    *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceExtension;
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
    v6 = IoConnectInterruptEx(&Parameters);
    v7 = v6;
    if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = v6;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xBu,
        (LPGUID)&WPP_4c655a2938a836836194307c42e4bf2d_Traceguids,
        *(_DWORD *)v9);
    }
    return v7;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = v3;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xAu,
        (LPGUID)&WPP_4c655a2938a836836194307c42e4bf2d_Traceguids,
        *(_DWORD *)v8);
    }
    return v4;
  }
}
