/*
 * XREFs of Endpoint_SendClearStallTransfer
 * Callers:
 *     Endpoint_OnCancelEndpointConfigureCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_ddq
 */

int __fastcall Endpoint_SendClearStallTransfer(unsigned __int8 *Context)
{
  __int64 v1; // rbx
  PIRP v3; // rbp
  char v4; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IO_STACK_LOCATION *v6; // rcx
  _DEVICE_OBJECT *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  _UNKNOWN **v12; // rax
  _IO_STACK_LOCATION *v13; // rax
  __int64 InvokeOnError; // [rsp+28h] [rbp-60h]
  __int64 InvokeOnCancel; // [rsp+30h] [rbp-58h]
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
  PIRP v18; // [rsp+50h] [rbp-38h]

  v1 = *((_QWORD *)Context + 37);
  v17 = 0LL;
  v18 = 0LL;
  v3 = *(PIRP *)v1;
  IoReuseIrp(*(PIRP *)v1, 0);
  v4 = *(_BYTE *)(v1 + 136) & 0xFE;
  *(_BYTE *)(v1 + 137) = 1;
  *(_BYTE *)(v1 + 136) = v4 & 0x1D | 2;
  *(_WORD *)(v1 + 138) = 0;
  *(_WORD *)(v1 + 140) = Context[106];
  *(_WORD *)(v1 + 142) = 0;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_WORD *)(v1 + 8) = 136;
  *(_WORD *)(v1 + 10) = 50;
  *(_QWORD *)(v1 + 40) = 24LL;
  *(_DWORD *)(v1 + 64) = 5000;
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  memset(&CurrentStackLocation[-1], 0, sizeof(_IO_STACK_LOCATION));
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = v1 + 8;
  --v3->CurrentLocation;
  v6 = v3->Tail.Overlay.CurrentStackLocation;
  v3->Tail.Overlay.CurrentStackLocation = v6 - 1;
  *(_OWORD *)&v6[-2].MajorFunction = *(_OWORD *)&v6[-1].MajorFunction;
  *(_OWORD *)&v6[-2].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v6[-1].Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&v6[-2].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v6[-1].Parameters.ReadWriteConfig.Length;
  v6[-2].FileObject = v6[-1].FileObject;
  v6[-2].Control = 0;
  v7 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
                           WdfDriverGlobals,
                           **(_QWORD **)Context);
  if ( IoSetCompletionRoutineEx(v7, v3, Endpoint_ClearStallTransferCompletion, Context, 1u, 1u, 1u) < 0 )
  {
    v13 = v3->Tail.Overlay.CurrentStackLocation;
    v13[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Endpoint_ClearStallTransferCompletion;
    v13[-1].Context = Context;
    v13[-1].Control = -32;
  }
  --v3->CurrentLocation;
  --v3->Tail.Overlay.CurrentStackLocation;
  v8 = *((_QWORD *)Context + 2);
  v9 = *(_QWORD *)(v8 + 184);
  if ( v9 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 72LL);
    v17 = 0LL;
    v18 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x34 )
      {
        LODWORD(v17) = -1;
      }
      else
      {
        LODWORD(v17) = *(_DWORD *)(WdfStructures + 416);
      }
    }
    else
    {
      LODWORD(v17) = 24;
    }
    v11 = *((_QWORD *)Context + 37);
    *(_QWORD *)((char *)&v17 + 4) = 3LL;
    v18 = v3;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int128 *))(WdfFunctions_01033 + 1992))(
      WdfDriverGlobals,
      *(_QWORD *)(v11 + 144),
      &v17);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(InvokeOnCancel) = *((_DWORD *)Context + 40);
      LODWORD(InvokeOnError) = *(unsigned __int8 *)(*((_QWORD *)Context + 2) + 143LL);
      WPP_RECORDER_SF_ddq(
        *((PVOID *)Context + 11),
        4u,
        0xDu,
        0x48u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        InvokeOnError,
        InvokeOnCancel,
        *(_QWORD *)(*((_QWORD *)Context + 37) + 144LL),
        (_QWORD)v17);
    }
    LODWORD(v12) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2248))(
                     WdfDriverGlobals,
                     *(_QWORD *)(*((_QWORD *)Context + 37) + 144LL),
                     v10);
    if ( (int)v12 < 0 )
    {
      LODWORD(v12) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
                       WdfDriverGlobals,
                       *(_QWORD *)(*((_QWORD *)Context + 37) + 144LL),
                       (unsigned int)v12);
    }
  }
  else
  {
    v12 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(InvokeOnCancel) = *((_DWORD *)Context + 40);
      LODWORD(InvokeOnError) = *(unsigned __int8 *)(v8 + 143);
      LODWORD(v12) = WPP_RECORDER_SF_ddq(
                       *((PVOID *)Context + 11),
                       2u,
                       0xDu,
                       0x47u,
                       (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
                       InvokeOnError,
                       InvokeOnCancel,
                       *(_QWORD *)(*((_QWORD *)Context + 37) + 144LL),
                       v17,
                       v18);
    }
  }
  return (int)v12;
}
