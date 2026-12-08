/*
 * XREFs of ACPIIoctlAcquireGlobalLock
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIAsyncAcquireGlobalLock
 */

__int64 __fastcall ACPIIoctlAcquireGlobalLock(__int64 a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int Length; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  _IRP *MasterIrp; // rbx
  _MDL *Pool2; // rax

  Length = a3->Parameters.Read.Length;
  a2->IoStatus.Information = 0LL;
  if ( Length < 0x10 )
  {
    v5 = -1073741820;
LABEL_3:
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
    return v5;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 1281843521 )
  {
    v5 = -1073741585;
    goto LABEL_3;
  }
  Pool2 = (_MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'LpcA');
  if ( !Pool2 )
  {
    v5 = -1073741670;
    goto LABEL_3;
  }
  MasterIrp->MdlAddress = Pool2;
  a2->IoStatus.Information = 16LL;
  Pool2->Next = (_MDL *)a2;
  Pool2->Size = 1;
  v5 = ACPIAsyncAcquireGlobalLock((__int64)Pool2);
  result = 259LL;
  if ( v5 != 259 )
  {
    goto LABEL_3;
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  return result;
}
