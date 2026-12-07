/*
 * XREFs of PopTraceThermalRequestPassiveHistogram
 * Callers:
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopDiagSnapPassiveHistogram
 *     PoStoreDiagnosticContext
 */

void __fastcall PopTraceThermalRequestPassiveHistogram(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  void *v2; // rdi
  __int64 v4; // r14
  void *DeviceAttachmentBaseRefWithTag; // rax
  unsigned __int64 *Pool2; // rax
  const wchar_t *v7; // r15
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  unsigned __int8 *v11; // rdx
  SIZE_T NumberOfBytes[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+48h] [rbp-C0h] BYREF
  int *v14; // [rsp+68h] [rbp-A0h]
  __int64 v15; // [rsp+70h] [rbp-98h]
  __int64 v16; // [rsp+78h] [rbp-90h]
  int v17; // [rsp+80h] [rbp-88h] BYREF
  int v18; // [rsp+84h] [rbp-84h]
  _BYTE v19[16]; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v20; // [rsp+98h] [rbp-70h]
  int v21; // [rsp+A0h] [rbp-68h]
  int v22; // [rsp+A4h] [rbp-64h]
  void *v23; // [rsp+A8h] [rbp-60h]
  int v24; // [rsp+B0h] [rbp-58h]
  int v25; // [rsp+B4h] [rbp-54h]
  _DWORD v26[24]; // [rsp+B8h] [rbp-50h] BYREF

  NumberOfBytes[0] = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline()
    || (DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(
                                           *(_QWORD *)(*(_QWORD *)(a1 + 32) + 64LL),
                                           0x67446F50u),
        (v2 = DeviceAttachmentBaseRefWithTag) != 0LL)
    && (v4 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL)) != 0 )
  {
    PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), 0LL, NumberOfBytes);
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'PEVT');
    v1 = Pool2;
    if ( Pool2 )
    {
      if ( (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), Pool2, NumberOfBytes) >= 0 )
      {
        v7 = (const wchar_t *)((char *)v1 + v1[2]);
        if ( PopDiagSnapPassiveHistogram(a1 + 40, v26) || PopThermalTelemetryVerbosity )
        {
          if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
            {
              v8 = *(_QWORD *)(a1 + 32);
              v9 = *(unsigned __int16 *)(v8 + 160);
              v10 = *(_QWORD *)(v8 + 168);
              v18 = 0;
              v16 = v10;
              v17 = v9;
              v14 = &v17;
              v15 = 2LL;
              tlgCreate1Sz_wchar_t((__int64)v19, v7);
              v11 = (unsigned __int8 *)byte_14004AD93;
LABEL_15:
              v22 = 0;
              v25 = 0;
              v23 = &PopThermalTrackingThresholds;
              v20 = v26;
              v21 = 84;
              v24 = 21;
              tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, v11, 0LL, 0LL, 7u, &v13);
            }
          }
          else if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
          {
            v18 = 0;
            v14 = &v17;
            v16 = *(_QWORD *)(v4 + 136);
            v17 = *(unsigned __int16 *)(v4 + 128);
            v15 = 2LL;
            tlgCreate1Sz_wchar_t((__int64)v19, v7);
            v11 = (unsigned __int8 *)&dword_14004AD14;
            goto LABEL_15;
          }
        }
      }
    }
  }
  if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() && v2 )
  {
    ObfDereferenceObjectWithTag(v2, 'gDoP');
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'PEVT');
  }
}
