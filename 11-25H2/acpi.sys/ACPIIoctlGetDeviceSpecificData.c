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
  __int64 v6; // rdi
  int v7; // ebx
  _IRP *MasterIrp; // r13
  __int64 DeviceExtension; // rax
  _QWORD *v10; // rsi
  PVOID Pool2; // rax
  void *v12; // r8
  _DWORD *v13; // rbx
  __int64 i; // rsi
  __int64 v15; // r14
  __int64 Reserved2; // rdx
  __int64 v17; // rdx
  _DWORD *v18; // r14
  __int64 j; // rsi
  __int64 v20; // rbx
  unsigned int v21; // eax
  SIZE_T v22; // rax
  HANDLE hHeap; // [rsp+48h] [rbp+10h] BYREF

  Options = a3->Parameters.Create.Options;
  Length = a3->Parameters.Read.Length;
  v6 = 0LL;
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
        v10 = *(_QWORD **)(DeviceExtension + 760);
        if ( v10 )
        {
          v7 = AMLIGetNameSpaceObject("_DSD", *(__int64 **)(DeviceExtension + 760), &hHeap, 1);
          if ( v7 >= 0 )
          {
            v7 = AMLIIsObjectInGivenScope((__int64)hHeap, v10);
            if ( v7 >= 0 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'RpcA');
              v6 = (__int64)Pool2;
              if ( Pool2 )
              {
                v7 = AMLIEvalNameSpaceObject((__int64 *)hHeap, (__int64)Pool2, 0, 0LL);
                if ( v7 >= 0 )
                {
                  if ( *(_WORD *)(v6 + 2) == 4 )
                  {
                    v13 = *(_DWORD **)(v6 + 32);
                    for ( i = 0LL; ; i = (unsigned int)(i + 2) )
                    {
                      v15 = (unsigned int)(i + 1);
                      if ( (unsigned int)v15 >= *v13 )
                      {
                        break;
                      }
                      if ( HIWORD(v13[10 * i + 2]) == 3
                        && v13[10 * i + 8] == 16
                        && RtlCompareMemory(
                             &MasterIrp->AllocationProcessorNumber,
                             *(const void **)&v13[10 * i + 10],
                             0x10uLL) == 16 )
                      {
                        LODWORD(Reserved2) = MasterIrp->Reserved2;
                        if ( (_DWORD)Reserved2 )
                        {
                          if ( HIWORD(v13[10 * v15 + 2]) == 4 )
                          {
                            v18 = *(_DWORD **)&v13[10 * v15 + 10];
                            for ( j = 0LL; (unsigned int)j < *v18; j = (unsigned int)(j + 1) )
                            {
                              if ( HIWORD(v18[10 * j + 2]) == 4 )
                              {
                                v20 = *(_QWORD *)&v18[10 * j + 10];
                                if ( *(_DWORD *)v20 > 1u && *(_WORD *)(v20 + 10) == 2 )
                                {
                                  v21 = *(_DWORD *)(v20 + 32);
                                  if ( (_DWORD)Reserved2 == v21 )
                                  {
                                    v22 = RtlCompareMemory(&MasterIrp->AssociatedIrp, *(const void **)(v20 + 40), v21);
                                    Reserved2 = MasterIrp->Reserved2;
                                    if ( Reserved2 == v22 )
                                    {
                                      v17 = v20 + 48;
                                      goto LABEL_33;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          v17 = (__int64)&v13[10 * v15 + 2];
LABEL_33:
                          if ( v17 )
                          {
                            v7 = ACPIIoctlEvalPostProcessingV1(a2, v17, 1);
                            goto LABEL_36;
                          }
                        }
                        break;
                      }
                    }
                  }
                  v7 = -1073741275;
LABEL_36:
                  dword_140089668 = 0;
                  pszDest[0] = 0;
                  FreeDataBuffs(v6, 1LL, v12);
                }
              }
              else
              {
                v7 = -1073741670;
              }
            }
          }
          if ( hHeap )
          {
            AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
          }
          if ( v6 )
          {
            ExFreePoolWithTag((PVOID)v6, 'RpcA');
          }
        }
        else
        {
          v7 = -1073741810;
        }
      }
      else
      {
        v7 = -1073741585;
      }
    }
    else
    {
      v7 = -1073741789;
    }
  }
  else
  {
    v7 = -1073741820;
  }
  a2->IoStatus.Status = v7;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v7;
}
