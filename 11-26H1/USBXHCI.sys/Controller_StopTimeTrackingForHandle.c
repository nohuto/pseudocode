/*
 * XREFs of Controller_StopTimeTrackingForHandle
 * Callers:
 *     Controller_EvtDeviceFileClose
 *     Controller_UcxEvtStopTrackingForTimeSync
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsHandlePresentInCollectionLocked
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     McTemplateK0pptqqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qq
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_StopTimeTrackingForHandle(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int v4; // r15d
  __int64 v6; // rbp
  __int64 v7; // rcx
  unsigned int *v8; // rbx
  int Ulong; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  char v12; // cl
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rcx
  char v17[8]; // [rsp+28h] [rbp-60h]
  char v18[8]; // [rsp+30h] [rbp-58h]

  v4 = a3;
  DynamicLock_Acquire(*(_QWORD *)(a1 + 1240));
  if ( Controller_IsHandlePresentInCollectionLocked(*(_QWORD *)(a1 + 1256), a2) )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           a2,
           off_140070298);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 128))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1256),
      a2);
    *(_BYTE *)(v6 + 48) = 0;
    if ( !(*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 112))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1256)) )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01033 + 1144))(
        WdfDriverGlobals,
        **(_QWORD **)(*(_QWORD *)(a1 + 128) + 40LL),
        Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
        a1 + 1232);
      v7 = *(_QWORD *)(a1 + 88);
      v8 = *(unsigned int **)(v7 + 32);
      Ulong = XilRegister_ReadUlong(v7, v8);
      XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v8, Ulong & 0xFFFFFBFF);
      *(_BYTE *)(a1 + 1232) = 0;
    }
    v10 = 0;
  }
  else
  {
    v6 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0x15Eu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        a2,
        *(_QWORD *)(a1 + 1256));
    }
    v10 = -1073741811;
  }
  DynamicLock_Release(*(_QWORD *)(a1 + 1240));
  if ( v6 )
  {
    v12 = *(_BYTE *)(v6 + 60);
    v13 = *(unsigned int *)(v6 + 52);
    v14 = *(_DWORD *)(v6 + 56);
  }
  else
  {
    v12 = 0;
    v13 = 0LL;
    v14 = 0;
  }
  ++*(_DWORD *)(a1 + 1388);
  *(_DWORD *)(a1 + 1392) += v13;
  *(_DWORD *)(a1 + 1396) += v14;
  if ( (unk_140070E71 & 0x10) != 0 )
  {
    v15 = (unsigned int)v12;
    *(_DWORD *)v18 = v15;
    *(_DWORD *)v17 = v4;
    McTemplateK0pptqqqq_EtwWriteTransfer(
      v15,
      v11,
      v13,
      *(_QWORD *)(a1 + 8),
      a2,
      *(_QWORD *)v17,
      *(_QWORD *)v18,
      v10,
      v13,
      v14);
  }
  return v10;
}
