/*
 * XREFs of ACPIIoctlEnumChildren
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 *     ACPIProcessorDeviceControl
 *     ACPIThermalDeviceControl
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlEnumChildrenPopulateOutputBuffer
 *     AMLIFindNameSpaceObject
 *     FreeDataBuffs
 *     memmove
 */

__int64 __fastcall ACPIIoctlEnumChildren(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  bool v4; // cf
  int v5; // ebx
  unsigned int Length; // r13d
  _IRP *MasterIrp; // r15
  int v8; // eax
  int v9; // ebx
  int MdlAddress; // ecx
  SIZE_T MdlAddress_low; // rdi
  char *Pool2; // rax
  char *v13; // rsi
  char *v14; // rax
  PVOID *v15; // rdi
  PVOID v16; // rax
  __int64 v17; // rcx
  unsigned int v19; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v20; // [rsp+70h] [rbp+18h]

  a2->IoStatus.Information = 0LL;
  v4 = a3->Parameters.Create.Options < 0x10;
  v19 = 0;
  if ( v4 )
  {
    v5 = -1073741820;
    goto LABEL_33;
  }
  Length = a3->Parameters.Read.Length;
  if ( Length < 0x14 )
  {
    v5 = -1073741789;
    goto LABEL_33;
  }
  v20 = *(__int64 **)(ACPIInternalGetDeviceExtension(a1) + 760);
  if ( !v20 )
  {
    v5 = -1073741810;
    goto LABEL_33;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 1214866753 )
  {
    v5 = -1073741585;
    goto LABEL_33;
  }
  v8 = *(_DWORD *)&MasterIrp->AllocationProcessorNumber;
  v9 = v8 & 1;
  if ( (v8 & 1) != 0 && (v8 & 2) != 0
    || (v8 & 7) == 0
    || (MdlAddress = (int)MasterIrp->MdlAddress, (v8 & 4) != 0) && !MdlAddress )
  {
    v5 = -1072431089;
    goto LABEL_33;
  }
  if ( MdlAddress )
  {
    MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, MdlAddress_low, 'RpcA');
    v13 = Pool2;
    if ( !Pool2 )
    {
LABEL_16:
      v5 = -1073741670;
      goto LABEL_33;
    }
    memmove(Pool2, (char *)&MasterIrp->MdlAddress + 4, MdlAddress_low);
    _strupr(v13);
  }
  else
  {
    v14 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2uLL, 'RpcA');
    v13 = v14;
    if ( !v14 )
    {
      goto LABEL_16;
    }
    *v14 = 0;
    v9 |= 2u;
  }
  v15 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
  if ( v15 )
  {
    v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
    v15[1] = v16;
    if ( v16 )
    {
      v5 = AMLIFindNameSpaceObject(v20, (__int64)v15, v9, v13);
      if ( v5 >= 0 )
      {
        v5 = ACPIIoctlEnumChildrenPopulateOutputBuffer(MasterIrp, Length, (int *)&v19, (__int64)v15);
        a2->IoStatus.Information = v19;
      }
    }
    else
    {
      v5 = -1073741670;
    }
  }
  else
  {
    v5 = -1073741670;
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'RpcA');
  }
  if ( v15 )
  {
    v17 = (__int64)v15[1];
    if ( v17 )
    {
      dword_14008BD48 = 0;
      pszDest[0] = 0;
      FreeDataBuffs(v17, 1uLL);
      ExFreePoolWithTag(v15[1], 'RpcA');
      v15[1] = 0LL;
    }
    dword_14008BD48 = 0;
    pszDest[0] = 0;
    FreeDataBuffs((__int64)v15, 1uLL);
    ExFreePoolWithTag(v15, 'RpcA');
  }
LABEL_33:
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v5;
}
