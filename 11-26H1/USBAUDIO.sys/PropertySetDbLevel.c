/*
 * XREFs of PropertySetDbLevel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeviceRequestPowerUp
 *     QueuePropertyRequest
 *     WPP_RECORDER_AND_TRACE_SF__guid_dd
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

__int64 __fastcall PropertySetDbLevel(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  int Flink; // r12d
  PKSFILTER FilterFromIrp; // rdi
  int v7; // esi
  char v8; // bp
  char v9; // dl
  __int64 v10; // r9
  const KSFILTER_DESCRIPTOR *Descriptor; // rax
  struct _KSDEVICE *Context; // r10
  __int64 v13; // r15
  __int64 v14; // r14
  char v15; // dl
  __int64 v17; // rdi
  int v18; // ebx
  _LIST_ENTRY *v19; // r9
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+38h] [rbp-80h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+60h] [rbp-58h]
  unsigned int v24; // [rsp+C0h] [rbp+8h]
  unsigned int v25; // [rsp+C8h] [rbp+10h] BYREF
  _LIST_ENTRY *v26; // [rsp+D0h] [rbp+18h]
  struct _KSDEVICE *v27; // [rsp+D8h] [rbp+20h]

  v26 = a3;
  Flink = (int)a3->Flink;
  v24 = *(_DWORD *)(a2 + 32);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v25 = 0;
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  v7 = -1073741811;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF__guid_dd(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      v21,
      0x13u,
      v22,
      a2);
  }
  if ( FilterFromIrp )
  {
    v10 = *(unsigned int *)(a2 + 24);
    Descriptor = FilterFromIrp->Descriptor;
    Context = (struct _KSDEVICE *)FilterFromIrp->Context;
    v27 = Context;
    v13 = (__int64)&Descriptor->NodeDescriptors[7 * v10];
    v14 = *(_QWORD *)(v13 + 128);
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v15,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v20,
        0xAu,
        0x14u,
        (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
      Context = v27;
    }
    if ( *((_DWORD *)Context->Context + 134) == 1 )
    {
      if ( v24 < *(_DWORD *)(v13 + 92) )
      {
        v17 = 32LL * v24;
        v18 = *(_DWORD *)(v17 + v14 + 28);
        if ( Flink <= v18 )
        {
          v18 = Flink;
          if ( Flink < *(_DWORD *)(v17 + v14 + 24) )
          {
            v18 = *(_DWORD *)(v17 + v14 + 24);
          }
        }
        v19 = v26;
        LODWORD(v26->Flink) = v18;
        v7 = (*(__int64 (__fastcall **)(struct _KSDEVICE *, __int64, _QWORD, _LIST_ENTRY *, unsigned int, int, unsigned int *))(v13 + 136))(
               Context,
               v13,
               CurrentStackLocation->Parameters.Read.Length,
               v19,
               v24,
               1,
               &v25);
        if ( v7 >= 0 )
        {
          *(_DWORD *)(v17 + v14 + 12) = v18;
          Irp->IoStatus.Information = v25;
          return (unsigned int)v7;
        }
      }
    }
    else if ( DeviceRequestPowerUp(Context) < 0 )
    {
      v7 = -1073741661;
    }
    else
    {
      v7 = QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, v26, (_LIST_ENTRY *)PropertySetDbLevel);
      if ( v7 >= 0 )
      {
        return (unsigned int)v7;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v8 = 0;
  }
  if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      0xAu,
      0x15u,
      (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
  }
  return (unsigned int)v7;
}
