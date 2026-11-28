/*
 * XREFs of WfpAleEndpointCreationAccessCheck @ 0x1400C9DE8
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1400C9700 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     RawEndpointPerformAccessCheck @ 0x1401216E8 (RawEndpointPerformAccessCheck.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_SF_qldq @ 0x1401692A8 (WPP_SF_qldq.c)
 */

__int64 __fastcall WfpAleEndpointCreationAccessCheck(
        __int64 a1,
        struct _KPROCESS *a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  __int64 v3; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v10; // al
  __int16 v11; // cx
  _DWORD *v12; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r15
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  NTSTATUS v20; // r8d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v22; // rcx
  const char *v23; // rdx
  NTSTATUS v24; // eax
  unsigned int ProcessId; // eax
  __int64 v26; // r8
  PVOID TokenInformation[2]; // [rsp+50h] [rbp-10h] BYREF
  NTSTATUS AccessStatus; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0LL;
  TokenInformation[0] = 0LL;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(a1, a2);
  PrimaryToken = a3->PrimaryToken;
  if ( IsEnabledDeviceUsageNoInline )
  {
    AccessStatus = SeQueryInformationToken(PrimaryToken, TokenIsAppContainer, TokenInformation);
    GenericMapping = IoGetFileObjectGenericMapping();
    v10 = SeAccessCheck(
            &TcpipEndpointCreationAdminSdData,
            a3,
            1u,
            2u,
            0,
            0LL,
            GenericMapping,
            1,
            (PACCESS_MASK)TokenInformation + 1,
            &AccessStatus);
    v11 = v10;
    if ( v10 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 56), 8u);
    v12 = (_DWORD *)(a1 + 48);
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      goto LABEL_7;
    v18 = *(_QWORD *)(a1 + 352);
    if ( v18 )
    {
      v19 = *(_DWORD *)(v18 + 64);
      v20 = AccessStatus;
      if ( v19 == 1 || v19 == 58 )
        v20 = 0;
      v22 = *(_DWORD *)(v18 + 24) ^ ((unsigned __int16)*(_DWORD *)(v18 + 24) ^ (unsigned __int16)(v11 << 10)) & 0x400u;
      *(_DWORD *)(v18 + 24) = v22;
      AccessStatus = v20;
      if ( v20 )
      {
        v23 = "InetInspectRawEndpointSetAccessCheckResult";
        goto LABEL_29;
      }
    }
  }
  else
  {
    v12 = (_DWORD *)(a1 + 48);
    AccessStatus = SeQueryInformationToken(PrimaryToken, TokenIsAppContainer, TokenInformation);
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
LABEL_7:
      if ( !LODWORD(TokenInformation[0]) )
        return v3;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( SeAccessCheck(
             &TcpipEndpointCreationSdData,
             a3,
             1u,
             0x1200A9u,
             0,
             0LL,
             FileObjectGenericMapping,
             1,
             (PACCESS_MASK)TokenInformation + 1,
             &AccessStatus) )
      {
        return v3;
      }
      v20 = AccessStatus;
      if ( !AccessStatus )
        return v3;
      v23 = "SeAccessCheck";
      goto LABEL_29;
    }
    v16 = *(_QWORD *)(a1 + 352);
    if ( v16 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        v17 = Feature_5988_5730__private_featureState & 1;
      else
        v17 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v15, v14);
      if ( v17 )
        __int2c();
      v24 = RawEndpointPerformAccessCheck(v16, a3);
      AccessStatus = v24;
      if ( v24 )
      {
        v20 = v24;
        v23 = "InetInspectRawEndpointPerformAccessCheck";
LABEL_29:
        v3 = WfpReportSysErrorAsNtStatus(v22, (int)v23, v20);
        if ( v3 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(a2);
            WPP_SF_qldq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              (*v12 >> 4) & 1,
              v26,
              a1,
              (*v12 >> 4) & 1,
              ProcessId,
              *(_QWORD *)(a1 + 352));
          }
          WfpReportError(v3, (int)"WfpAleEndpointCreationAccessCheck");
        }
      }
    }
  }
  return v3;
}
