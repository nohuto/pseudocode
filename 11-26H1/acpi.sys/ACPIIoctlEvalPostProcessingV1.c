/*
 * XREFs of ACPIIoctlEvalPostProcessingV1
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlAsyncEvalControlMethodCompletion
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlGetDeviceSpecificDataNonPaged
 * Callees:
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 */

__int64 __fastcall ACPIIoctlEvalPostProcessingV1(_IRP *a1, __int64 a2, char a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Length; // edi
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  _IRP *MasterIrp; // rcx
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v12 = 0;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    goto LABEL_10;
  }
  v13 = 0;
  if ( (int)ACPIIoctlCalculateOutputBufferSizeV1(a2, &v12, &v13, a3, 1) < 0 )
  {
    goto LABEL_10;
  }
  v8 = 0LL;
  v9 = v12 + 12;
  v12 = v9;
  if ( (unsigned int)v9 < 0x14 )
  {
    v9 = 20LL;
    v12 = 20;
  }
  if ( Length >= 0x14 )
  {
    MasterIrp = a1->AssociatedIrp.MasterIrp;
    *(_DWORD *)&MasterIrp->Type = 1114596673;
    v8 = (__int64)&MasterIrp->MdlAddress + 4;
    *(_DWORD *)&MasterIrp->AllocationProcessorNumber = v12;
    LODWORD(MasterIrp->MdlAddress) = v13;
    v9 = v12;
  }
  if ( (unsigned int)v9 <= Length )
  {
    a1->IoStatus.Information = v9;
    if ( (int)ACPIIoctlCalculateOutputBufferV1(a2, v8, a3, 1) >= 0 )
    {
      return 0LL;
    }
LABEL_10:
    a1->IoStatus.Information = 0LL;
    return 0LL;
  }
  a1->IoStatus.Information = 20LL;
  return 2147483653LL;
}
