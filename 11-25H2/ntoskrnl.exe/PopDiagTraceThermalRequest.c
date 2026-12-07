/*
 * XREFs of PopDiagTraceThermalRequest
 * Callers:
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PopRundownThermalRequests
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PoStoreDiagnosticContext
 */

void __fastcall PopDiagTraceThermalRequest(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  void *v4; // rdi
  __int64 v5; // r14
  unsigned __int64 *v6; // rbx
  void *DeviceAttachmentBaseRefWithTag; // rax
  unsigned __int64 *Pool2; // rax
  unsigned __int64 v9; // r15
  char *v10; // r12
  char *v11; // r15
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int16 *v14; // rdx
  bool v15; // zf
  int v16; // ecx
  char v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v18; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v19; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v20; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v21; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v22; // [rsp+44h] [rbp-BCh] BYREF
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  char *v25; // [rsp+58h] [rbp-A8h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  BOOL *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int16 *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  char *v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  char *v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  char *v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]

  v22 = 0;
  v4 = 0LL;
  v21 = 0;
  v5 = 0LL;
  v18 = 0;
  v6 = 0LL;
  v19 = 0;
  v20 = 0;
  NumberOfBytes = 0LL;
  v17 = 0;
  v24 = 0LL;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, a2) )
    {
      if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline()
        || (DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(
                                               *(_QWORD *)(*(_QWORD *)(a1 + 32) + 64LL),
                                               0x67446F50u),
            (v4 = DeviceAttachmentBaseRefWithTag) != 0LL)
        && (v5 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL)) != 0 )
      {
        PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), 0LL, &NumberOfBytes);
        Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'PEVT');
        v6 = Pool2;
        if ( Pool2 )
        {
          if ( (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), Pool2, &NumberOfBytes) >= 0 )
          {
            v9 = v6[3];
            v10 = (char *)v6 + v6[2];
            v25 = (char *)v6 + v6[4];
            v11 = (char *)v6 + v9;
            v20 = NumberOfBytes - *((_WORD *)v6 + 16);
            v12 = -1LL;
            v13 = -1LL;
            do
            {
              ++v13;
            }
            while ( *(_WORD *)&v10[2 * v13] );
            v18 = v13;
            do
            {
              ++v12;
            }
            while ( *(_WORD *)&v11[2 * v12] );
            v19 = v12;
            if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
            {
              v14 = (unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 160LL);
            }
            else
            {
              v14 = (unsigned __int16 *)(v5 + 128);
            }
            v15 = *(_BYTE *)(a1 + 17) == 0;
            v21 = *v14 >> 1;
            v24 = a1;
            v22 = !v15;
            v17 = *(_BYTE *)(a1 + 16);
            UserData.Ptr = (ULONGLONG)&v17;
            v27 = &v22;
            v29 = &v24;
            v31 = &v21;
            v33 = &v18;
            v35 = &v19;
            v37 = &v20;
            *(_QWORD *)&UserData.Size = 1LL;
            v28 = 4LL;
            v30 = 8LL;
            v32 = 2LL;
            v34 = 2LL;
            v36 = 2LL;
            v38 = 2LL;
            v16 = *v14;
            v39 = *((_QWORD *)v14 + 1);
            v42 = v10;
            v43 = 2 * v18;
            v40 = v16;
            v46 = 2 * v19;
            v48 = v25;
            v49 = v20;
            v41 = 0;
            v44 = 0;
            v45 = v11;
            v47 = 0;
            v50 = 0;
            EtwWrite(PopDiagHandle, a2, 0LL, 0xBu, &UserData);
          }
        }
      }
    }
  }
  if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() && v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'gDoP');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'PEVT');
  }
}
