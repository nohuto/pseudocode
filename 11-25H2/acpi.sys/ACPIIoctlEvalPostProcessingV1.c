/*
 * XREFs of ACPIIoctlEvalPostProcessingV1
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlAsyncEvalControlMethodCompletion
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 */

__int64 __fastcall ACPIIoctlEvalPostProcessingV1(_IRP *a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  unsigned int Length; // edi
  int v8; // eax
  unsigned int v9; // edx
  _IRP *MasterIrp; // rcx
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( !Length || (v12 = 0, v13 = 0, (int)ACPIIoctlCalculateOutputBufferSizeV1(a2, &v12, &v13, a3, 1) < 0) )
  {
    a1->IoStatus.Information = 0LL;
    return 0LL;
  }
  v8 = v12 + 12;
  v9 = v12 + 12;
  if ( (unsigned int)(v12 + 12) < 0x14 )
  {
    v8 = 20;
    v9 = 20;
  }
  if ( Length >= 0x14 )
  {
    MasterIrp = a1->AssociatedIrp.MasterIrp;
    *(_DWORD *)&MasterIrp->AllocationProcessorNumber = v8;
    v3 = (__int64)&MasterIrp->MdlAddress + 4;
    LODWORD(MasterIrp->MdlAddress) = v13;
    *(_DWORD *)&MasterIrp->Type = 1114596673;
  }
  if ( v9 <= Length )
  {
    a1->IoStatus.Information = v9;
    if ( (int)ACPIIoctlCalculateOutputBufferV1(a2, v3, a3, 1) < 0 )
    {
      a1->IoStatus.Information = 0LL;
    }
    return 0LL;
  }
  a1->IoStatus.Information = 20LL;
  return 2147483653LL;
}
