/*
 * XREFs of ACPIIoctlGetDeviceSpecificData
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

__int64 __fastcall ACPIIoctlGetDeviceSpecificData(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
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
  __int64 i; // rsi
  __int64 v14; // r15
  __int64 v15; // rdx
  _DWORD *v16; // r15
  __int64 j; // rsi
  __int64 v18; // rbx
  unsigned int v19; // eax
  HANDLE hHeap; // [rsp+58h] [rbp+10h] BYREF

  Options = a3->Parameters.Create.Options;
  Length = a3->Parameters.Read.Length;
  hHeap = 0LL;
  a2->IoStatus.Information = 0LL;
  if ( Options >= 0x1C )
  {
    if ( Length - 1 > 0x12 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( *(_DWORD *)&MasterIrp->Type == 1214866753 )
      {
        DeviceExtension = ACPIInternalGetDeviceExtension(a1);
        v9 = *(_QWORD **)(DeviceExtension + 760);
        if ( v9 )
        {
          v10 = 0LL;
          v6 = AMLIGetNameSpaceObject("_DSD", *(__int64 **)(DeviceExtension + 760), &hHeap, 1);
          if ( v6 >= 0 )
          {
            v6 = AMLIIsObjectInGivenScope((__int64)hHeap, v9);
            if ( v6 >= 0 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'RpcA');
              v10 = (__int64)Pool2;
              if ( Pool2 )
              {
                v6 = AMLIEvalNameSpaceObject((__int64 *)hHeap, (__int64)Pool2, 0, 0LL);
                if ( v6 >= 0 )
                {
                  if ( *(_WORD *)(v10 + 2) == 4 )
                  {
                    v12 = *(_DWORD **)(v10 + 32);
                    for ( i = 0LL; ; i = (unsigned int)(i + 2) )
                    {
                      v14 = (unsigned int)(i + 1);
                      if ( (unsigned int)v14 >= *v12 )
                      {
                        break;
                      }
                      if ( HIWORD(v12[10 * i + 2]) == 3
                        && v12[10 * i + 8] == 16
                        && RtlCompareMemory(
                             &MasterIrp->AllocationProcessorNumber,
                             *(const void **)&v12[10 * i + 10],
                             0x10uLL) == 16 )
                      {
                        if ( MasterIrp->Reserved2 )
                        {
                          if ( HIWORD(v12[10 * v14 + 2]) == 4 )
                          {
                            v16 = *(_DWORD **)&v12[10 * v14 + 10];
                            for ( j = 0LL; (unsigned int)j < *v16; j = (unsigned int)(j + 1) )
                            {
                              if ( HIWORD(v16[10 * j + 2]) == 4 )
                              {
                                v18 = *(_QWORD *)&v16[10 * j + 10];
                                if ( *(_DWORD *)v18 > 1u && *(_WORD *)(v18 + 10) == 2 )
                                {
                                  v19 = *(_DWORD *)(v18 + 32);
                                  if ( MasterIrp->Reserved2 == v19
                                    && MasterIrp->Reserved2 == RtlCompareMemory(
                                                                 &MasterIrp->AssociatedIrp,
                                                                 *(const void **)(v18 + 40),
                                                                 v19) )
                                  {
                                    v15 = v18 + 48;
                                    goto LABEL_33;
                                  }
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          v15 = (__int64)&v12[10 * v14 + 2];
LABEL_33:
                          if ( v15 )
                          {
                            v6 = ACPIIoctlEvalPostProcessingV1(a2, v15, 1);
                            goto LABEL_36;
                          }
                        }
                        break;
                      }
                    }
                  }
                  v6 = -1073741275;
LABEL_36:
                  dword_14008BD48 = 0;
                  pszDest[0] = 0;
                  FreeDataBuffs(v10, 1uLL);
                }
              }
              else
              {
                v6 = -1073741670;
              }
            }
          }
          if ( hHeap )
          {
            AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
          }
          if ( v10 )
          {
            ExFreePoolWithTag((PVOID)v10, 'RpcA');
          }
        }
        else
        {
          v6 = -1073741810;
        }
      }
      else
      {
        v6 = -1073741585;
      }
    }
    else
    {
      v6 = -1073741789;
    }
  }
  else
  {
    v6 = -1073741820;
  }
  a2->IoStatus.Status = v6;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}
