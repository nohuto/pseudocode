/*
 * XREFs of ACPIIoctlAsyncEvalControlMethod
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 *     ACPIProcessorDeviceControl
 *     ACPIThermalDeviceControl
 * Callees:
 *     AcpiIoctlCleanupArgumentObjects
 *     ACPIIoctlEvalPostProcessingV1
 *     ACPIIoctlEvalPostProcessingV2
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV1Ex
 *     ACPIIoctlEvalPreProcessingV2
 *     ACPIIoctlEvalPreProcessingV2Ex
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIIoctlAsyncEvalControlMethod(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3, __int64 a4)
{
  unsigned int LowPart; // r14d
  __int64 *v5; // r13
  void *v6; // r15
  PVOID v7; // rdi
  unsigned int v8; // r12d
  int v10; // eax
  int v11; // ebx
  __int64 result; // rax
  unsigned int v13; // r14d
  char v14; // r8
  int v15; // eax
  unsigned int v16; // r14d
  unsigned int v17; // r14d
  char v18; // r8
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+50h] BYREF
  PVOID P; // [rsp+A8h] [rbp+58h] BYREF

  LowPart = a3->Parameters.Read.ByteOffset.LowPart;
  v5 = 0LL;
  v6 = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0;
  P = 0LL;
  LODWORD(v21) = 0;
  switch ( LowPart )
  {
    case 0x32C000u:
      v10 = ACPIIoctlEvalPreProcessingV1(
              a1,
              (__int64)a2,
              (__int64)a3,
              a4,
              (volatile signed __int32 **)&v19,
              (__int64)&P,
              &v20,
              (unsigned int *)&v21);
      break;
    case 0x32C01Cu:
      v10 = ACPIIoctlEvalPreProcessingV1Ex(a1, a2, (__int64)a3, a4, &v19, &P, &v20, &v21);
      break;
    case 0x32C040u:
      v10 = ACPIIoctlEvalPreProcessingV2(
              a1,
              (__int64)a2,
              (__int64)a3,
              a4,
              (volatile signed __int32 **)&v19,
              (__int64)&P,
              &v20,
              (unsigned int *)&v21);
      break;
    case 0x32C048u:
      v10 = ACPIIoctlEvalPreProcessingV2Ex(a1, a2, (__int64)a3, a4, &v19, &P, &v20, &v21);
      break;
    default:
      goto LABEL_9;
  }
  v7 = P;
  v11 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_18;
  }
  v5 = (__int64 *)v19;
  v6 = (void *)v20;
  v8 = v21;
LABEL_9:
  v11 = AMLIAsyncEvalObject(v5, (__int64)v7, v8, (__int64)v6, ACPIIoctlAsyncEvalControlMethodCompletion, (__int64)a2);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v5);
  if ( v6 )
  {
    AcpiIoctlCleanupArgumentObjects((__int64)v6, v8);
    ExFreePoolWithTag(v6, 'ApcA');
  }
  result = 259LL;
  if ( v11 != 259 )
  {
    if ( v11 >= 0 )
    {
      v13 = LowPart - 3325952;
      if ( v13 )
      {
        v16 = v13 - 28;
        if ( v16 )
        {
          v17 = v16 - 36;
          if ( v17 )
          {
            if ( v17 != 8 )
            {
              goto LABEL_17;
            }
            v18 = 1;
          }
          else
          {
            v18 = 0;
          }
          v15 = ACPIIoctlEvalPostProcessingV2(a2, (__int64)v7, v18);
LABEL_16:
          v11 = v15;
LABEL_17:
          dword_14008BD48 = 0;
          pszDest[0] = 0;
          FreeDataBuffs((__int64)v7, 1uLL);
          goto LABEL_18;
        }
        v14 = 1;
      }
      else
      {
        v14 = 0;
      }
      v15 = ACPIIoctlEvalPostProcessingV1(a2, (__int64)v7, v14);
      goto LABEL_16;
    }
LABEL_18:
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'RpcA');
    }
    a2->IoStatus.Status = v11;
    IofCompleteRequest(a2, 0);
    return (unsigned int)v11;
  }
  return result;
}
