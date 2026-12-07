/*
 * XREFs of USBDeviceGetControllerInfo
 * Callers:
 *     <none>
 * Callees:
 *     USBDeviceIsBehindHub
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBDeviceGetControllerInfo(int a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  char v7; // di
  int IsBehindHub; // ebx
  char v9; // dl
  char v10; // dl
  int v11; // ebp
  char v12; // dl
  __int64 v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+80h] [rbp+8h] BYREF

  v7 = 1;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v14,
        9u,
        0xCu,
        &WPP_095d95ce0f0432d0db0279138e88c492_Traceguids);
    }
    if ( *a4 )
    {
      if ( *a4 < 4u )
      {
        *a4 = 0;
        IsBehindHub = -1073741811;
        goto LABEL_24;
      }
      v15 = 0;
      IsBehindHub = USBDeviceIsBehindHub(a2, &v15);
      if ( IsBehindHub < 0 )
      {
        goto LABEL_24;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v10 = 0;
      }
      v11 = v15;
      if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v10,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v14,
          9u,
          0xDu,
          &WPP_095d95ce0f0432d0db0279138e88c492_Traceguids);
      }
      *a3 = v11;
    }
    else
    {
      IsBehindHub = -1073741789;
    }
    *a4 = 4;
    goto LABEL_24;
  }
  IsBehindHub = -1073741811;
  *a4 = 0;
LABEL_24:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v12 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v12,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      v14,
      9u,
      0xEu,
      &WPP_095d95ce0f0432d0db0279138e88c492_Traceguids);
  }
  return (unsigned int)IsBehindHub;
}
