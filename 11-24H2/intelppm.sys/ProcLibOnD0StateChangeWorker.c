/*
 * XREFs of ProcLibOnD0StateChangeWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_PPC
 *     AcpiEval_TPC
 *     ProcLibCapChange
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

void __fastcall ProcLibOnD0StateChangeWorker(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  _DWORD *DeviceExtension; // rdi
  int v3; // ebx
  int v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+50h] [rbp+8h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  v3 = 0;
  v10 = 0;
  v5 = 0;
  if ( (DeviceExtension[70] & 0x70000000) != 0 )
  {
    v7 = AcpiEval_PPC((__int64)DeviceExtension, (unsigned int *)&v10);
    if ( v7 < 0 )
    {
      if ( v7 == -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0x12u,
            (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x13u,
          (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids,
          v7);
      }
    }
    else
    {
      v5 = v10;
    }
  }
  v6 = DeviceExtension[70];
  v10 = 0;
  if ( (v6 & 0x3000000) != 0 )
  {
    v8 = AcpiEval_TPC((__int64)DeviceExtension, (unsigned int *)&v10);
    if ( v8 < 0 )
    {
      if ( v8 == -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0x14u,
            (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v9) = v8;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x15u,
          (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids,
          v9);
      }
    }
    else
    {
      v3 = v10;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019178,
    0LL);
  if ( v5 != DeviceExtension[116] || v3 != DeviceExtension[128] )
  {
    ProcLibCapChange((__int64)DeviceExtension, v5, v3, 0x64u);
    ((void (__fastcall *)(_DWORD *))qword_1400196B8)(DeviceExtension);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019178);
  IoFreeWorkItem(Context);
}
