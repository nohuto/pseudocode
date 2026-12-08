/*
 * XREFs of PopNotifyDevice
 * Callers:
 *     PopSleepDeviceList
 *     PopWakeDeviceList
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     PoFxActivateDeviceForSystemTransition
 *     PopAllocateIrp
 *     PopLogNotifyDevice
 *     PopMapInternalActionToIrpAction
 *     PopQueueQuerySetIrp
 */

void __fastcall PopNotifyDevice(__int64 a1, __int64 a2)
{
  char v4; // r8
  __int64 v5; // rdx
  _QWORD *v6; // r10
  ULONG v7; // r14d
  int v8; // ebx
  void *v9; // rdx
  PIRP v10; // rbp
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *v12; // rax
  void *DeviceAttachmentBaseRefWithTag; // rax
  _QWORD *v14; // [rsp+80h] [rbp+8h] BYREF
  PIRP v15; // [rsp+88h] [rbp+10h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  v4 = *(_BYTE *)(a1 + 464) || **(_QWORD **)(a1 + 56) != *(_QWORD *)(a2 + 64);
  v7 = PopMapInternalActionToIrpAction(DWORD2(PopCurrentBroadcast), *(_DWORD *)(a1 + 4), v4);
  if ( v7 == 7 && *v6 == *(_QWORD *)(a2 + 64) && *(_BYTE *)a1 == 2 )
  {
    *v6 = 0LL;
  }
  v8 = *(_DWORD *)(a1 + 4);
  PopAllocateIrp(*(_QWORD **)(a2 + 48), v5, *(_BYTE *)a1, 0, v8, 1, 0, 0LL, 0LL, &v15, &v14);
  v9 = v14;
  v10 = v15;
  v14[27] = a2;
  CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.Create.Options = 0;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = v8;
  CurrentStackLocation[-1].Parameters.Create.EaLength = v7;
  CurrentStackLocation[-1].Parameters.Read.Length = DWORD1(PopCurrentBroadcast);
  v12 = v10->Tail.Overlay.CurrentStackLocation;
  v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopSystemIrpCompletion;
  v12[-1].Context = v9;
  v12[-1].Control = -32;
  if ( (xmmword_140FC7B50 & 0x8000) != 0 )
  {
    PopLogNotifyDevice(*(_QWORD *)(a2 + 48), a2, (__int64)v10);
  }
  if ( (unsigned __int8)(*(_BYTE *)a1 - 2) <= 1u && v8 > 1 )
  {
    DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD *)(a2 + 48), 0x72496F50u);
    PoFxActivateDeviceForSystemTransition((__int64)DeviceAttachmentBaseRefWithTag);
  }
  PopQueueQuerySetIrp(v10);
}
