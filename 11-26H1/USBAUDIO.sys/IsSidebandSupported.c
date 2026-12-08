/*
 * XREFs of IsSidebandSupported
 * Callers:
 *     DeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     IsClassDriverOnly
 *     IsSupportedSidebandTopology
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall IsSidebandSupported(struct _KSDEVICE *a1, _DWORD *a2)
{
  char *Context; // rdi
  __int64 v4; // rax
  _DWORD *v6; // r15
  unsigned int v7; // r12d
  char v8; // bl
  char v9; // dl
  int v10; // ebp
  int v11; // eax
  int v12; // r14d
  bool v13; // zf
  char v14; // dl
  char v15; // dl
  char v16; // dl
  __int64 v18; // [rsp+20h] [rbp-68h]

  Context = (char *)a1->Context;
  v4 = pExtBusDeviceDispatchTable;
  *a2 = 0;
  v6 = Context + 868;
  v7 = (*(__int64 (__fastcall **)(struct _KSDEVICE *, char *))(v4 + 40))(a1, Context + 868);
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v18,
      9u,
      0x13u,
      (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
  }
  v10 = IsClassDriverOnly((__int64)a1);
  v11 = IsSupportedSidebandTopology((struct _KSFILTER_DESCRIPTOR *)(Context + 128));
  v12 = v11;
  if ( (unsigned int)(*v6 - 1) <= 1 && !*((_DWORD *)Context + 252) && v10 && v11 )
  {
    *a2 = 1;
  }
  else
  {
    v13 = *((_DWORD *)Context + 252) == 0;
    *a2 = 0;
    if ( !v13 )
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v18,
          9u,
          0x14u,
          (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
      }
    }
    if ( !v10 )
    {
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v18,
          9u,
          0x15u,
          (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
      }
    }
    if ( !v12 )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v18,
          9u,
          0x16u,
          (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
      }
    }
    if ( !*v6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v8 = 0;
      }
      if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v18,
          9u,
          0x17u,
          (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
      }
    }
    *v6 = 0;
  }
  return v7;
}
