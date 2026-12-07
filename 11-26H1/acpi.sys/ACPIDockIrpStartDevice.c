/*
 * XREFs of ACPIDockIrpStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildSynchronizationRequest
 *     ACPIGet
 *     ACPIInternalClearFlags
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qLqss
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIDockIrpStartDevice(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdx
  const char *v7; // rax
  const char *v8; // r8
  int v9; // edi
  __int64 v10; // r9
  const char *v11; // rax
  __int64 v12; // rdx
  const char *v13; // r10
  const char *v14; // r8
  const char *v15; // r8
  const char *v16; // r8
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v18 = 0LL;
  v4 = DeviceExtension;
  v19 = 0LL;
  v5 = *(_QWORD *)(DeviceExtension + 184);
  if ( !v5 )
  {
    v6 = *(_QWORD *)(DeviceExtension + 8);
    v7 = byte_140073290;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v8 = *(const char **)(v4 + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v7 = *(const char **)(v4 + 616);
      }
    }
    else
    {
      v8 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x1Bu,
        (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
        (char)a2,
        v4,
        v8,
        v7);
    }
    v9 = -1073741823;
    goto LABEL_44;
  }
  v9 = 0;
  if ( *(_DWORD *)(DeviceExtension + 200) != 1 )
  {
LABEL_43:
    *(_DWORD *)(v4 + 200) = 2;
    *(_DWORD *)(v4 + 368) = 2;
    goto LABEL_44;
  }
  KdDisableDebugger();
  v18 = 0LL;
  v9 = ACPIGet((__int64 *)v5, 1262699615, 277086210, 1LL, 4, 0LL, 0LL, (__int64)&v18, 0LL);
  if ( v9 >= 0 )
  {
    v19 = 0LL;
    v9 = ACPIGet((__int64 *)v5, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v19, 0LL);
  }
  KdEnableDebugger();
  if ( v9 >= 0 )
  {
    v11 = byte_140073290;
    v12 = *(_QWORD *)(v4 + 8);
    if ( (*(_BYTE *)(v5 + 8) & 2) != 0 )
    {
      if ( v18 )
      {
        if ( (v12 & 0x200000000000LL) != 0 )
        {
          v13 = *(const char **)(v4 + 608);
          if ( (v12 & 0x400000000000LL) != 0 )
          {
            v11 = *(const char **)(v4 + 616);
          }
        }
        else
        {
          v13 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qLqss(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x12u,
            0x1Cu,
            (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
            (char)a2,
            v18,
            v4,
            v13,
            v11);
        }
      }
      else
      {
        if ( (v12 & 0x200000000000LL) != 0 )
        {
          v14 = *(const char **)(v4 + 608);
          if ( (v12 & 0x400000000000LL) != 0 )
          {
            v11 = *(const char **)(v4 + 616);
          }
        }
        else
        {
          v14 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x12u,
            0x1Du,
            (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
            (char)a2,
            v4,
            v14,
            v11);
        }
      }
      v9 = -1073741823;
    }
    else if ( v18 == 1 )
    {
      if ( (v12 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(v4 + 608);
        if ( (v12 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v4 + 616);
        }
      }
      else
      {
        v16 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x1Fu,
          (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
          (char)a2,
          v9,
          v4,
          v16,
          v11);
      }
    }
    else
    {
      if ( (v12 & 0x200000000000LL) != 0 )
      {
        v15 = *(const char **)(v4 + 608);
        if ( (v12 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v4 + 616);
        }
      }
      else
      {
        v15 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x1Eu,
          (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
          (char)a2,
          v4,
          v15,
          v11);
      }
    }
  }
  ACPIBuildSynchronizationRequest(
    RootDeviceExtension,
    (__int64)ACPIBuildIssueNotifyInvalidateRelations,
    RootDeviceExtension,
    v10,
    1);
  if ( v9 >= 0 )
  {
    ACPIInternalClearFlags((void *)(v4 + 8), 0x400000000LL);
    goto LABEL_43;
  }
LABEL_44:
  a2->IoStatus.Status = v9;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v9;
}
