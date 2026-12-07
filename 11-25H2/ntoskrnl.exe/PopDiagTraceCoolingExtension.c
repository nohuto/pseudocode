/*
 * XREFs of PopDiagTraceCoolingExtension
 * Callers:
 *     PopAssociateThermalRequest
 *     PopCoolingExtensionPnpNotification
 *     PopDeactiveThermalRequest
 *     PopDisableCoolingExtension
 *     PopHandleCancelQueryRemove
 *     PopRundownThermalRequests
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PopDiagTraceCoolingExtension(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  void *v4; // rbx
  unsigned __int16 *v5; // rdx
  void *DeviceAttachmentBaseRefWithTag; // rax
  __int64 v7; // rax
  bool v8; // zf
  BOOL v9; // eax
  BOOL v10; // eax
  int v11; // ecx
  LONG_PTR result; // rax
  char v13; // [rsp+30h] [rbp-59h] BYREF
  __int16 v14; // [rsp+34h] [rbp-55h] BYREF
  BOOL v15; // [rsp+38h] [rbp-51h] BYREF
  BOOL v16; // [rsp+3Ch] [rbp-4Dh] BYREF
  BOOL v17; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-39h] BYREF
  BOOL *v20; // [rsp+60h] [rbp-29h]
  __int64 v21; // [rsp+68h] [rbp-21h]
  char *v22; // [rsp+70h] [rbp-19h]
  __int64 v23; // [rsp+78h] [rbp-11h]
  BOOL *v24; // [rsp+80h] [rbp-9h]
  __int64 v25; // [rsp+88h] [rbp-1h]
  __int64 *v26; // [rsp+90h] [rbp+7h]
  __int64 v27; // [rsp+98h] [rbp+Fh]
  __int16 *v28; // [rsp+A0h] [rbp+17h]
  __int64 v29; // [rsp+A8h] [rbp+1Fh]
  __int64 v30; // [rsp+B0h] [rbp+27h]
  int v31; // [rsp+B8h] [rbp+2Fh]
  int v32; // [rsp+BCh] [rbp+33h]

  v17 = 0;
  v4 = 0LL;
  v16 = 0;
  v14 = 0;
  v15 = 0;
  v13 = 0;
  v18 = 0LL;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, a2) )
  {
    if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      v5 = (unsigned __int16 *)(a1 + 160);
LABEL_8:
      v8 = *(_QWORD *)(a1 + 144) == 0LL;
      v14 = *v5 >> 1;
      v9 = !v8;
      v18 = a1;
      v8 = *(_QWORD *)(a1 + 152) == 0LL;
      v16 = v9;
      v10 = !v8;
      *(_QWORD *)&UserData.Size = 4LL;
      v8 = *(_BYTE *)(a1 + 81) == 0;
      v15 = v10;
      v21 = 4LL;
      v17 = !v8;
      v13 = *(_BYTE *)(a1 + 82);
      UserData.Ptr = (ULONGLONG)&v15;
      v20 = &v16;
      v22 = &v13;
      v24 = &v17;
      v26 = &v18;
      v28 = &v14;
      v23 = 1LL;
      v25 = 4LL;
      v27 = 8LL;
      v29 = 2LL;
      v11 = *v5;
      v30 = *((_QWORD *)v5 + 1);
      v31 = v11;
      v32 = 0;
      EtwWrite(PopDiagHandle, a2, 0LL, 7u, &UserData);
      goto LABEL_9;
    }
    DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD *)(a1 + 64), 0x67446F50u);
    v4 = DeviceAttachmentBaseRefWithTag;
    if ( DeviceAttachmentBaseRefWithTag )
    {
      v7 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL);
      if ( v7 )
      {
        v5 = (unsigned __int16 *)(v7 + 128);
        goto LABEL_8;
      }
    }
  }
LABEL_9:
  result = Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline();
  if ( !(_DWORD)result )
  {
    if ( v4 )
    {
      return ObfDereferenceObjectWithTag(v4, 'gDoP');
    }
  }
  return result;
}
