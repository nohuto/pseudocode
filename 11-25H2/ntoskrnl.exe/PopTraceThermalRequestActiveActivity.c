/*
 * XREFs of PopTraceThermalRequestActiveActivity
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
 *     PopDiagSnapActiveActivity
 *     PoStoreDiagnosticContext
 */

void __fastcall PopTraceThermalRequestActiveActivity(__int64 a1)
{
  __int64 v2; // r14
  void *v3; // rdi
  unsigned __int64 *v4; // rbx
  void *DeviceAttachmentBaseRefWithTag; // rax
  unsigned __int64 *Pool2; // rax
  const wchar_t *v7; // r12
  char active; // al
  int v9; // r15d
  __int64 v10; // rax
  int v11; // edx
  unsigned __int8 *v12; // rdx
  SIZE_T *p_NumberOfBytes; // rax
  int v14; // [rsp+38h] [rbp-99h] BYREF
  char v15; // [rsp+3Ch] [rbp-95h] BYREF
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-91h] BYREF
  __int64 v17; // [rsp+48h] [rbp-89h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+58h] [rbp-79h] BYREF
  int *v19; // [rsp+78h] [rbp-59h]
  __int64 v20; // [rsp+80h] [rbp-51h]
  __int64 v21; // [rsp+88h] [rbp-49h]
  int v22; // [rsp+90h] [rbp-41h] BYREF
  int v23; // [rsp+94h] [rbp-3Dh]
  _BYTE v24[16]; // [rsp+98h] [rbp-39h] BYREF
  SIZE_T *v25; // [rsp+A8h] [rbp-29h]
  __int64 v26; // [rsp+B0h] [rbp-21h]
  SIZE_T *v27; // [rsp+B8h] [rbp-19h]
  __int64 v28; // [rsp+C0h] [rbp-11h]
  __int64 *v29; // [rsp+C8h] [rbp-9h]
  __int64 v30; // [rsp+D0h] [rbp-1h]
  _DWORD v31[10]; // [rsp+D8h] [rbp+7h] BYREF

  NumberOfBytes = 0LL;
  v2 = 0LL;
  v14 = 0;
  v3 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline()
    || (DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(
                                           *(_QWORD *)(*(_QWORD *)(a1 + 32) + 64LL),
                                           0x67446F50u),
        (v3 = DeviceAttachmentBaseRefWithTag) != 0LL)
    && (v2 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL)) != 0 )
  {
    PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), 0LL, &NumberOfBytes);
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'PEVT');
    v4 = Pool2;
    if ( Pool2 )
    {
      if ( (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), Pool2, &NumberOfBytes) >= 0 )
      {
        v7 = (const wchar_t *)((char *)v4 + v4[2]);
        active = PopDiagSnapActiveActivity(a1 + 40, &v14, &v15, (__int64)v31);
        v9 = v14;
        if ( v14 )
        {
          if ( active || PopThermalTelemetryVerbosity )
          {
            if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
              {
                v10 = *(_QWORD *)(a1 + 32);
                v11 = *(unsigned __int16 *)(v10 + 160);
                v21 = *(_QWORD *)(v10 + 168);
                v22 = v11;
                v19 = &v22;
                v20 = 2LL;
                v23 = 0;
                tlgCreate1Sz_wchar_t((__int64)v24, v7);
                v14 = v9;
                v25 = (SIZE_T *)&v14;
                v12 = (unsigned __int8 *)byte_14004AC99;
                LODWORD(NumberOfBytes) = v31[0];
                p_NumberOfBytes = &NumberOfBytes;
LABEL_16:
                v27 = p_NumberOfBytes;
                v29 = &v17;
                v26 = 4LL;
                v30 = 8LL;
                v28 = 4LL;
                v17 = 0x1000000LL;
                tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, v12, 0LL, 0LL, 8u, &v18);
              }
            }
            else if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
            {
              v20 = 2LL;
              v19 = &v22;
              v21 = *(_QWORD *)(v2 + 136);
              v22 = *(unsigned __int16 *)(v2 + 128);
              v23 = 0;
              tlgCreate1Sz_wchar_t((__int64)v24, v7);
              LODWORD(NumberOfBytes) = v9;
              v25 = &NumberOfBytes;
              v12 = (unsigned __int8 *)&word_14004AC1E;
              v14 = v31[0];
              p_NumberOfBytes = (SIZE_T *)&v14;
              goto LABEL_16;
            }
          }
        }
      }
    }
  }
  if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() && v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'gDoP');
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'PEVT');
  }
}
