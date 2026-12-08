/*
 * XREFs of ACPIIoctlGetDeviceSpecificDataNonPaged
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlEvalPostProcessingV1
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNameSpaceObject
 *     AMLIIsObjectInGivenScope
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIIoctlGetDeviceSpecificDataNonPaged(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int Options; // eax
  unsigned int Length; // edx
  int v6; // ebx
  _IRP *MasterIrp; // r14
  __int64 DeviceExtension; // rax
  _QWORD *v9; // rsi
  __int64 v10; // rdi
  PVOID Pool2; // rax
  _DWORD *v12; // rbx
  __int64 v13; // rsi
  int v14; // eax
  __int64 v16; // rdx
  _DWORD *v17; // rsi
  __int64 v18; // r15
  __int64 v19; // rbx
  unsigned int v20; // eax
  HANDLE hHeap; // [rsp+58h] [rbp+10h] BYREF

  Options = a3->Parameters.Create.Options;
  Length = a3->Parameters.Read.Length;
  hHeap = 0LL;
  a2->IoStatus.Information = 0LL;
  if ( Options < 0x1C )
  {
    v6 = -1073741820;
    goto LABEL_27;
  }
  if ( Length - 1 <= 0x12 )
  {
    v6 = -1073741789;
    goto LABEL_27;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 1214866753 )
  {
    v6 = -1073741585;
    goto LABEL_27;
  }
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v9 = *(_QWORD **)(DeviceExtension + 760);
  if ( !v9 )
  {
    v6 = -1073741810;
    goto LABEL_27;
  }
  v10 = 0LL;
  v6 = AMLIGetNameSpaceObject("_DSD", *(__int64 **)(DeviceExtension + 760), &hHeap, 1);
  if ( v6 >= 0 )
  {
    v6 = AMLIIsObjectInGivenScope((__int64)hHeap, v9);
    if ( v6 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
      v10 = (__int64)Pool2;
      if ( !Pool2 )
      {
        v6 = -1073741670;
        goto LABEL_23;
      }
      v6 = AMLIEvalNameSpaceObject((__int64 *)hHeap, (__int64)Pool2, 0, 0LL);
      if ( v6 < 0 )
      {
        goto LABEL_23;
      }
      if ( *(_WORD *)(v10 + 2) != 4 )
      {
        goto LABEL_21;
      }
      v12 = *(_DWORD **)(v10 + 32);
      if ( *v12 <= 1u )
      {
        goto LABEL_21;
      }
      v13 = 0LL;
      while ( HIWORD(v12[10 * v13 + 2]) != 3
           || v12[10 * v13 + 8] != 16
           || RtlCompareMemory(&MasterIrp->AllocationProcessorNumber, *(const void **)&v12[10 * v13 + 10], 0x10uLL) != 16 )
      {
        v14 = v13;
        v13 = (unsigned int)(v13 + 2);
        if ( (unsigned int)(v14 + 3) >= *v12 )
        {
          goto LABEL_21;
        }
      }
      if ( MasterIrp->Reserved2 )
      {
        if ( HIWORD(v12[10 * (unsigned int)(v13 + 1) + 2]) != 4 )
        {
          goto LABEL_21;
        }
        v17 = *(_DWORD **)&v12[10 * (unsigned int)(v13 + 1) + 10];
        if ( !*v17 )
        {
          goto LABEL_21;
        }
        v18 = 0LL;
        while ( 1 )
        {
          if ( HIWORD(v17[10 * v18 + 2]) == 4 )
          {
            v19 = *(_QWORD *)&v17[10 * v18 + 10];
            if ( *(_DWORD *)v19 > 1u && *(_WORD *)(v19 + 10) == 2 )
            {
              v20 = *(_DWORD *)(v19 + 32);
              if ( MasterIrp->Reserved2 == v20
                && MasterIrp->Reserved2 == RtlCompareMemory(&MasterIrp->AssociatedIrp, *(const void **)(v19 + 40), v20) )
              {
                break;
              }
            }
          }
          v18 = (unsigned int)(v18 + 1);
          if ( (unsigned int)v18 >= *v17 )
          {
            goto LABEL_21;
          }
        }
        v16 = v19 + 48;
      }
      else
      {
        v16 = (__int64)&v12[10 * (unsigned int)(v13 + 1) + 2];
      }
      if ( v16 )
      {
        v6 = ACPIIoctlEvalPostProcessingV1(a2, v16, 1);
        goto LABEL_22;
      }
LABEL_21:
      v6 = -1073741275;
LABEL_22:
      dword_14008BD48 = 0;
      pszDest[0] = 0;
      FreeDataBuffs(v10, 1uLL);
    }
  }
LABEL_23:
  if ( hHeap )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
  }
  if ( v10 )
  {
    ExFreePoolWithTag((PVOID)v10, 'RpcA');
  }
LABEL_27:
  a2->IoStatus.Status = v6;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}
