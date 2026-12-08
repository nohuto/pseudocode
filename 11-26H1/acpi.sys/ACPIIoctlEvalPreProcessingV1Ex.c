/*
 * XREFs of ACPIIoctlEvalPreProcessingV1Ex
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     AcpiIoctlArgumentToPackageObjV1
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     AMLIIsObjectInGivenScope
 *     memmove
 */

__int64 ACPIIoctlEvalPreProcessingV1Ex(ULONG_PTR a1, _IRP *a2, __int64 a3, ...)
{
  int v3; // r9d
  unsigned int v4; // eax
  _IRP *MasterIrp; // rsi
  __int64 *v6; // rbp
  _WORD *v7; // rdi
  PVOID Pool2; // r14
  int v9; // eax
  volatile signed __int32 *v10; // r12
  int v11; // ebx
  int v12; // eax
  unsigned int Information; // ebp
  __int64 Information_low; // rax
  _WORD *v16; // rsi
  __int64 i; // r15
  __int16 v18; // cx
  __int64 v19; // r9
  __int64 v20; // rax
  unsigned __int64 *p_Information; // rcx
  HANDLE hHeap; // [rsp+78h] [rbp+20h] BYREF
  volatile signed __int32 **v23; // [rsp+80h] [rbp+28h]
  _QWORD *v24; // [rsp+88h] [rbp+30h]
  _QWORD *v25; // [rsp+90h] [rbp+38h]
  unsigned int *v26; // [rsp+98h] [rbp+40h]
  va_list va1; // [rsp+A0h] [rbp+48h] BYREF
  va_list hHeapa; // [rsp+78h] [rbp+20h]

  va_start(va1, a3);
  va_start(hHeapa, a3);
  hHeap = va_arg(va1, HANDLE);
  v23 = va_arg(va1, volatile signed __int32 **);
  v24 = va_arg(va1, _QWORD *);
  v25 = va_arg(va1, _QWORD *);
  v26 = va_arg(va1, unsigned int *);
  v3 = *(_DWORD *)(a3 + 8);
  hHeap = 0LL;
  v4 = *(_DWORD *)(a3 + 16);
  a2->IoStatus.Information = 0LL;
  if ( v4 < 0x104 )
  {
    return 3221225476LL;
  }
  if ( (unsigned int)(v3 - 1) <= 0x12 )
  {
    return 3221225507LL;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v6 = *(__int64 **)(ACPIInternalGetDeviceExtension(a1) + 760);
  if ( !v6 )
  {
    return 3221225486LL;
  }
  v7 = 0LL;
  Pool2 = 0LL;
  _strupr((char *)&MasterIrp->AllocationProcessorNumber);
  v9 = AMLIGetNameSpaceObject(&MasterIrp->AllocationProcessorNumber, v6, (HANDLE *)hHeapa, 1);
  v10 = (volatile signed __int32 *)hHeap;
  v11 = v9;
  if ( v9 >= 0 )
  {
    v11 = AMLIIsObjectInGivenScope((__int64)hHeap, v6);
    if ( v11 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
      if ( Pool2 )
      {
        v12 = *(_DWORD *)&MasterIrp->Type;
        Information = 0;
        if ( *(_DWORD *)&MasterIrp->Type == 1097426241 )
        {
LABEL_8:
          *v23 = v10;
          *v24 = Pool2;
          *v25 = v7;
          *v26 = Information;
          return 0LL;
        }
        if ( v12 == 1164535105 || v12 == 1147757889 )
        {
          v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ApcA');
          if ( v7 )
          {
            p_Information = &MasterIrp[1].IoStatus.Information;
            Information = 1;
            if ( *(_DWORD *)&MasterIrp->Type == 1147757889 )
            {
              v7[1] = 1;
              *((_QWORD *)v7 + 2) = *p_Information;
            }
            else
            {
              v7[1] = 2;
              *((_DWORD *)v7 + 6) = HIDWORD(MasterIrp[1].IoStatus.Pointer);
              *((_QWORD *)v7 + 4) = p_Information;
            }
            goto LABEL_8;
          }
        }
        else
        {
          if ( v12 != 1181312321 )
          {
            v11 = -1073741585;
            goto LABEL_31;
          }
          Information_low = LODWORD(MasterIrp[1].IoStatus.Information);
          if ( !(_DWORD)Information_low )
          {
            goto LABEL_8;
          }
          Information = MasterIrp[1].IoStatus.Information;
          v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * Information_low, 'ApcA');
          if ( v7 )
          {
            v16 = (_WORD *)&MasterIrp[1].IoStatus.Information + 2;
            for ( i = 0LL; ; i = (unsigned int)(i + 1) )
            {
              if ( (unsigned int)i >= Information )
              {
                goto LABEL_8;
              }
              if ( *v16 == 4 )
              {
                v18 = 4;
              }
              else
              {
                v18 = *v16 + 1;
              }
              v19 = 5 * i;
              v7[20 * i + 1] = v18;
              if ( *v16 )
              {
                if ( *v16 == 1 || *v16 == 2 )
                {
                  goto LABEL_21;
                }
                if ( *v16 != 4 )
                {
                  v7[20 * i + 1] = 3;
LABEL_21:
                  *(_DWORD *)&v7[20 * i + 12] = (unsigned __int16)v16[1];
                  *(_QWORD *)&v7[20 * i + 16] = (unsigned __int64)(v16 + 2) & -(__int64)(v16[1] != 0);
                  goto LABEL_22;
                }
                v11 = AcpiIoctlArgumentToPackageObjV1(
                        v16,
                        1LL,
                        1,
                        (unsigned int *)&v7[4 * v19 + 12],
                        (PVOID *)&v7[20 * i + 16]);
                if ( v11 < 0 )
                {
                  goto LABEL_31;
                }
              }
              else
              {
                *(_QWORD *)&v7[20 * i + 8] = 0LL;
                memmove(&v7[4 * v19 + 8], v16 + 2, (unsigned __int16)v16[1]);
              }
LABEL_22:
              v20 = (unsigned __int16)v16[1];
              if ( (unsigned __int16)v20 < 4u )
              {
                v20 = 4LL;
              }
              v16 = (_WORD *)((char *)v16 + v20 + 4);
            }
          }
        }
      }
      v11 = -1073741670;
    }
  }
LABEL_31:
  if ( v10 )
  {
    AMLIDereferenceHandleEx(v10);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'RpcA');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'RpcA');
  }
  return (unsigned int)v11;
}
