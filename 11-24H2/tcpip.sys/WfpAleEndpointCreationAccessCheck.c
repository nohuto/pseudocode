/*
 * XREFs of WfpAleEndpointCreationAccessCheck
 * Callers:
 *     WfpAleCaptureSecurityInformation
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     RawEndpointPerformAccessCheck
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_qldq
 */

__int64 __fastcall WfpAleEndpointCreationAccessCheck(__int64 a1, _KPROCESS *a2, _SECURITY_SUBJECT_CONTEXT *a3)
{
  __int64 v3; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v10; // al
  __int16 v11; // cx
  _DWORD *v12; // rsi
  __int64 v14; // r15
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  NTSTATUS v18; // r8d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v20; // rcx
  const char *v21; // rdx
  NTSTATUS v22; // eax
  __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-40h]
  __int64 v25; // [rsp+28h] [rbp-38h]
  PVOID TokenInformation[2]; // [rsp+50h] [rbp-10h] BYREF
  NTSTATUS AccessStatus; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0LL;
  TokenInformation[0] = 0LL;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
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
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 56), 8u);
    }
    v12 = (_DWORD *)(a1 + 48);
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      goto LABEL_7;
    }
    v16 = *(_QWORD *)(a1 + 352);
    if ( v16 )
    {
      v17 = *(_DWORD *)(v16 + 64);
      v18 = AccessStatus;
      if ( v17 == 1 || v17 == 58 )
      {
        v18 = 0;
      }
      v20 = *(_DWORD *)(v16 + 24) ^ ((unsigned __int16)*(_DWORD *)(v16 + 24) ^ (unsigned __int16)(v11 << 10)) & 0x400u;
      *(_DWORD *)(v16 + 24) = v20;
      AccessStatus = v18;
      if ( v18 )
      {
        v21 = "InetInspectRawEndpointSetAccessCheckResult";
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
      {
        return v3;
      }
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
      v18 = AccessStatus;
      if ( !AccessStatus )
      {
        return v3;
      }
      v21 = "SeAccessCheck";
      goto LABEL_29;
    }
    v14 = *(_QWORD *)(a1 + 352);
    if ( v14 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v15 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v15 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v15 )
      {
        __int2c();
      }
      v22 = RawEndpointPerformAccessCheck(v14, a3);
      AccessStatus = v22;
      if ( v22 )
      {
        v18 = v22;
        v21 = "InetInspectRawEndpointPerformAccessCheck";
LABEL_29:
        v3 = WfpReportSysErrorAsNtStatus(v20, v21, v18);
        if ( v3 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            LODWORD(v25) = (unsigned int)PsGetProcessId(a2);
            LODWORD(v24) = (*v12 >> 4) & 1;
            WPP_SF_qldq(WPP_GLOBAL_Control->Logger, (unsigned int)v24, v23, a1, v24, v25, *(_QWORD *)(a1 + 352));
          }
          WfpReportError(v3, "WfpAleEndpointCreationAccessCheck");
        }
      }
    }
  }
  return v3;
}
