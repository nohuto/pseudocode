/*
 * XREFs of HalpDispatchPower
 * Callers:
 *     <none>
 * Callees:
 *     HalpDispatchSystemStateTransition
 *     HalpPassIrpFromFdoToPdo
 *     IofCompleteRequest
 */

__int64 __fastcall HalpDispatchPower(__int64 a1, IRP *a2, __int64 a3, __int64 a4)
{
  __int64 CurrentStackLocation; // r8
  unsigned int Status; // ebx
  int v8; // edx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // esi

  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  v8 = *(unsigned __int8 *)(CurrentStackLocation + 1);
  if ( **(_DWORD **)(a1 + 64) != 193 )
  {
    if ( v8 == 2 || v8 == 3 )
    {
      Status = 0;
      a2->IoStatus.Status = 0;
    }
    IofCompleteRequest(a2, 0);
    return Status;
  }
  v10 = (unsigned int)(v8 - 2);
  if ( (unsigned int)v10 >= 2 )
  {
    return (unsigned int)HalpPassIrpFromFdoToPdo(a1, a2);
  }
  if ( *(_DWORD *)(CurrentStackLocation + 16)
    || (v11 = HalpDispatchSystemStateTransition((__int64)a2, v10, CurrentStackLocation, a4), v12 = v11, v11 >= 0) )
  {
    a2->IoStatus.Status = 0;
    return (unsigned int)HalpPassIrpFromFdoToPdo(a1, a2);
  }
  a2->IoStatus.Status = v11;
  IofCompleteRequest(a2, 0);
  return v12;
}
