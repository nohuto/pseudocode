/*
 * XREFs of USBHwSetTransportResources
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBHwSetTransportResources(int a1, _QWORD *a2, int *a3, int a4)
{
  __int64 v7; // rbp
  PKSDEVICE Device; // rax
  char v9; // di
  char v10; // dl
  unsigned int v11; // ebx
  int v12; // esi
  _DWORD *Context; // r14
  char v14; // dl
  char v15; // dl
  char v16; // dl
  char v17; // dl
  int v18; // eax
  char v19; // dl
  __int64 v21; // [rsp+20h] [rbp-78h]

  v7 = *(_QWORD *)(a2[2] + 144LL);
  Device = KsGetDevice(a2);
  v9 = 1;
  if ( Device )
  {
    if ( a1 != 2 )
    {
      v12 = 0;
      if ( a1 == 4 )
      {
        goto LABEL_14;
      }
      if ( a1 == 8 )
      {
        v12 = 1;
LABEL_14:
        Context = Device->Context;
        if ( a1 == 4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v14 = 0;
          }
          if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v14,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v21,
              9u,
              0x16u,
              (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v15 = 0;
          }
          if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v21,
              9u,
              0x17u,
              (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
          }
        }
        if ( Context[217] == 2 )
        {
          if ( a4 == 4 )
          {
            v18 = *a3;
            v11 = 0;
            if ( v12 )
            {
              *(_DWORD *)(v7 + 228) = v18;
            }
            else
            {
              *(_DWORD *)(v7 + 224) = v18;
            }
            goto LABEL_50;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v17 = 0;
          }
          if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v17,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v21,
              9u,
              0x19u,
              (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v16 = 0;
          }
          if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v21,
              9u,
              0x18u,
              (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
          }
        }
        v11 = -1073741811;
        goto LABEL_50;
      }
    }
    v11 = -1073741811;
    goto LABEL_50;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v10 = 0;
  }
  if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      9u,
      0x15u,
      (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
  }
  v11 = -1073741437;
LABEL_50:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v19 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v19 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v19,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      9u,
      0x1Eu,
      (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
  }
  return v11;
}
