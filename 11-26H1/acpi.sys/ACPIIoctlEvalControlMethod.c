/*
 * XREFs of ACPIIoctlEvalControlMethod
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
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIIoctlEvalControlMethod(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int LowPart; // esi
  __int64 *v4; // r13
  void *v5; // r15
  PVOID v6; // rdi
  unsigned int v7; // r12d
  __int64 v10; // r9
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // esi
  char v16; // r8
  int v17; // eax
  char v18; // r8
  __int64 v20; // [rsp+40h] [rbp-18h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-10h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+50h] BYREF
  KPRIORITY Priority; // [rsp+B0h] [rbp+58h]
  PVOID P; // [rsp+B8h] [rbp+60h] BYREF

  LowPart = a3->Parameters.Read.ByteOffset.LowPart;
  v4 = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  v6 = 0LL;
  v21[0] = 0LL;
  v7 = 0;
  P = 0LL;
  LODWORD(v23) = 0;
  KeEnterCriticalRegion();
  Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
  switch ( LowPart )
  {
    case 0x32C004u:
      v11 = ACPIIoctlEvalPreProcessingV1(
              a1,
              (__int64)a2,
              (__int64)a3,
              v10,
              (volatile signed __int32 **)&v20,
              (__int64)&P,
              v21,
              (unsigned int *)&v23);
      break;
    case 0x32C018u:
      v11 = ACPIIoctlEvalPreProcessingV1Ex(a1, a2, (__int64)a3);
      break;
    case 0x32C03Cu:
      v11 = ACPIIoctlEvalPreProcessingV2(
              a1,
              (__int64)a2,
              (__int64)a3,
              v10,
              (volatile signed __int32 **)&v20,
              (__int64)&P,
              v21,
              (unsigned int *)&v23);
      break;
    case 0x32C044u:
      v11 = ACPIIoctlEvalPreProcessingV2Ex(a1, a2, (__int64)a3);
      break;
    default:
      goto LABEL_11;
  }
  v6 = P;
  v12 = v11;
  if ( v11 < 0 )
  {
    goto LABEL_26;
  }
  v4 = (__int64 *)v20;
  v5 = (void *)v21[0];
  v7 = v23;
LABEL_11:
  v12 = AMLIEvalNameSpaceObject(v4, (__int64)v6, v7, (__int64)v5);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
  if ( v5 )
  {
    AcpiIoctlCleanupArgumentObjects((__int64)v5, v7);
    ExFreePoolWithTag(v5, 'ApcA');
  }
  if ( v12 >= 0 )
  {
    v13 = LowPart - 3325956;
    if ( v13 )
    {
      v14 = v13 - 20;
      if ( v14 )
      {
        v15 = v14 - 36;
        if ( v15 )
        {
          if ( v15 != 8 )
          {
LABEL_25:
            dword_14008BD48 = 0;
            pszDest[0] = 0;
            FreeDataBuffs((__int64)v6, 1uLL);
            goto LABEL_26;
          }
          v16 = 1;
        }
        else
        {
          v16 = 0;
        }
        v17 = ACPIIoctlEvalPostProcessingV2(a2, (__int64)v6, v16);
LABEL_24:
        v12 = v17;
        goto LABEL_25;
      }
      v18 = 1;
    }
    else
    {
      v18 = 0;
    }
    v17 = ACPIIoctlEvalPostProcessingV1(a2, (__int64)v6, v18);
    goto LABEL_24;
  }
LABEL_26:
  KeSetPriorityThread(KeGetCurrentThread(), Priority);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'RpcA');
  }
  a2->IoStatus.Status = v12;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v12;
}
