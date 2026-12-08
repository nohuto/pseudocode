/*
 * XREFs of ACPIIoctlEvalPreProcessingV1Ex
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     AcpiIoctlArgumentToPackageObjV1
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     AMLIIsObjectInGivenScope
 *     memmove
 */

__int64 __fastcall ACPIIoctlEvalPreProcessingV1Ex(
        ULONG_PTR a1,
        _IRP *a2,
        _IO_STACK_LOCATION *a3,
        __int64 a4,
        volatile signed __int32 **a5,
        _QWORD *a6,
        _QWORD *a7,
        LUID *a8)
{
  _WORD *v8; // rdi
  unsigned int Options; // eax
  PVOID Pool2; // r14
  unsigned int Length; // r9d
  unsigned int Information; // r12d
  _IRP *MasterIrp; // rsi
  __int64 *v14; // rbp
  int v15; // eax
  volatile signed __int32 *v16; // r15
  int v17; // ebx
  int v18; // eax
  __int64 Information_low; // rax
  _WORD *v21; // rsi
  __int64 i; // rbp
  __int16 v23; // cx
  __int64 v24; // rax
  _QWORD *v25; // rcx
  _WORD *v26; // rax
  unsigned __int64 *p_Information; // rcx
  HANDLE hHeap; // [rsp+78h] [rbp+20h] BYREF

  hHeap = 0LL;
  v8 = 0LL;
  Options = a3->Parameters.Create.Options;
  Pool2 = 0LL;
  Length = a3->Parameters.Read.Length;
  Information = 0;
  a2->IoStatus.Information = 0LL;
  if ( Options < 0x104 )
  {
    return 3221225476LL;
  }
  if ( Length - 1 <= 0x12 )
  {
    return 3221225507LL;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v14 = *(__int64 **)(ACPIInternalGetDeviceExtension(a1) + 760);
  if ( !v14 )
  {
    return 3221225486LL;
  }
  _strupr((char *)&MasterIrp->AllocationProcessorNumber);
  v15 = AMLIGetNameSpaceObject(&MasterIrp->AllocationProcessorNumber, v14, &hHeap, 1);
  v16 = (volatile signed __int32 *)hHeap;
  v17 = v15;
  if ( v15 >= 0 )
  {
    v17 = AMLIIsObjectInGivenScope((__int64)hHeap, v14);
    if ( v17 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
      if ( Pool2 )
      {
        v18 = *(_DWORD *)&MasterIrp->Type;
        if ( *(_DWORD *)&MasterIrp->Type == 1097426241 )
        {
LABEL_8:
          *a5 = v16;
          *a6 = Pool2;
          *a7 = v8;
          a8->LowPart = Information;
          return 0LL;
        }
        if ( v18 == 1164535105 || v18 == 1147757889 )
        {
          Information = 1;
          v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ApcA');
          v8 = v26;
          if ( v26 )
          {
            p_Information = &MasterIrp[1].IoStatus.Information;
            if ( *(_DWORD *)&MasterIrp->Type == 1147757889 )
            {
              v26[1] = 1;
              *((_QWORD *)v26 + 2) = *p_Information;
            }
            else
            {
              v26[1] = 2;
              *((_DWORD *)v26 + 6) = HIDWORD(MasterIrp[1].IoStatus.Pointer);
              *((_QWORD *)v26 + 4) = p_Information;
            }
            goto LABEL_8;
          }
        }
        else
        {
          if ( v18 != 1181312321 )
          {
            v17 = -1073741585;
            goto LABEL_31;
          }
          Information_low = LODWORD(MasterIrp[1].IoStatus.Information);
          if ( !(_DWORD)Information_low )
          {
            goto LABEL_8;
          }
          Information = MasterIrp[1].IoStatus.Information;
          v21 = (_WORD *)&MasterIrp[1].IoStatus.Information + 2;
          v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * Information_low, 'ApcA');
          if ( v8 )
          {
            for ( i = 0LL; ; i = (unsigned int)(i + 1) )
            {
              if ( (unsigned int)i >= Information )
              {
                goto LABEL_8;
              }
              if ( *v21 == 4 )
              {
                v23 = 4;
              }
              else
              {
                v23 = *v21 + 1;
              }
              v8[20 * i + 1] = v23;
              if ( *v21 )
              {
                if ( *v21 == 1 || *v21 == 2 )
                {
                  goto LABEL_21;
                }
                if ( *v21 != 4 )
                {
                  v8[20 * i + 1] = 3;
LABEL_21:
                  *(_DWORD *)&v8[20 * i + 12] = (unsigned __int16)v21[1];
                  *(_QWORD *)&v8[20 * i + 16] = (unsigned __int64)(v21 + 2) & -(__int64)(v21[1] != 0);
                  goto LABEL_22;
                }
                v17 = AcpiIoctlArgumentToPackageObjV1(
                        v21,
                        1LL,
                        1,
                        (unsigned int *)&v8[20 * i + 12],
                        (PVOID *)&v8[20 * i + 16]);
                if ( v17 < 0 )
                {
                  goto LABEL_31;
                }
              }
              else
              {
                v25 = &v8[20 * i + 8];
                *v25 = 0LL;
                memmove(v25, v21 + 2, (unsigned __int16)v21[1]);
              }
LABEL_22:
              v24 = (unsigned __int16)v21[1];
              if ( (unsigned __int16)v24 < 4u )
              {
                v24 = 4LL;
              }
              v21 = (_WORD *)((char *)v21 + v24 + 4);
            }
          }
        }
      }
      v17 = -1073741670;
    }
  }
LABEL_31:
  if ( v16 )
  {
    AMLIDereferenceHandleEx(v16);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'RpcA');
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'RpcA');
  }
  return (unsigned int)v17;
}
