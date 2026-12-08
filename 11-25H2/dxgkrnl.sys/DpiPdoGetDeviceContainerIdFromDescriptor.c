/*
 * XREFs of DpiPdoGetDeviceContainerIdFromDescriptor
 * Callers:
 *     DpiPdoAddPdo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetMonitorEldInformation@DXGMONITOR@@QEBAJPEAU_MONITOR_PACKED_ELD_INFORMATION@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorGetContainerIDFromDescriptor@@YAJPEAXIPEAU_GUID@@@Z
 *     __security_check_cookie
 *     DpiDxgkDdiGetChildContainerId
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 */

__int64 __fastcall DpiPdoGetDeviceContainerIdFromDescriptor(PDEVICE_OBJECT a1)
{
  char v1; // r12
  char *DeviceExtension; // r15
  __int64 ChildContainerId; // rdi
  char *v4; // r13
  _QWORD *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  int MonitorEldInformation; // ebx
  GUID v13; // rax
  __int64 v14; // rcx
  NTSTATUS v15; // eax
  __int64 v16; // rax
  GUID *p_Guid; // rcx
  NTSTATUS v18; // eax
  _QWORD *v20; // [rsp+30h] [rbp-39h]
  DXGMONITOR *v22[3]; // [rsp+40h] [rbp-29h] BYREF
  GUID Guid; // [rsp+58h] [rbp-11h] BYREF
  __int64 Buffer; // [rsp+68h] [rbp-1h] BYREF
  int v25; // [rsp+70h] [rbp+7h]
  GUID v26; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v27; // [rsp+88h] [rbp+1Fh]

  Guid = 0LL;
  Buffer = 0LL;
  v1 = 0;
  DeviceExtension = (char *)a1->DeviceExtension;
  LODWORD(ChildContainerId) = -1073741637;
  v25 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v4 = DeviceExtension + 936;
  v5 = *(_QWORD **)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  v20 = v5;
  v6 = v5[5];
  if ( *((_DWORD *)DeviceExtension + 124) == 1 )
  {
    if ( IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*(_QWORD *)v4 + 4LL)) )
    {
      return (unsigned int)ChildContainerId;
    }
    v9 = *((unsigned int *)DeviceExtension + 126);
    v10 = v20[504];
    v11 = WdLogNewEntry5_WdTrace(v8, v7);
    *(_QWORD *)(v11 + 24) = v9;
    *(_QWORD *)(v11 + 32) = v10;
    WdLogGlobalForLineNumber = 4428;
    if ( !v10 || (_DWORD)v9 == -1 )
    {
      LODWORD(ChildContainerId) = -1073741811;
      return (unsigned int)ChildContainerId;
    }
    MONITOR_MGR::AcquireMonitorShared(v22, v10, v9, 1);
    if ( !v22[0] )
    {
      LODWORD(ChildContainerId) = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 4440;
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v22);
      return (unsigned int)ChildContainerId;
    }
    MonitorEldInformation = DXGMONITOR::_GetMonitorEldInformation(
                              v22[0],
                              (struct _MONITOR_PACKED_ELD_INFORMATION *)&Buffer);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v22);
    LODWORD(ChildContainerId) = MonitorEldInformation;
    if ( MonitorEldInformation < 0 )
    {
      goto LABEL_26;
    }
    v5 = v20;
    LODWORD(ChildContainerId) = MonitorGetContainerIDFromDescriptor(v20[504], *((_DWORD *)DeviceExtension + 126), &Guid);
    if ( (int)ChildContainerId < 0 )
    {
      v15 = RtlGenerateClass5Guid(&GUID_DISPLAY_CONTAINER_ID_NAMESPACE, &Buffer, 0xCu, &Guid);
      LODWORD(ChildContainerId) = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), v15);
        WdLogGlobalForLineNumber = 3473;
        return (unsigned int)ChildContainerId;
      }
    }
    else
    {
      v1 = 1;
    }
    *(_QWORD *)&v27 = Buffer;
    DWORD2(v27) = v25;
    v26 = Guid;
  }
  if ( *(_DWORD *)(v6 + 28) < 0x3005u || !*(_QWORD *)(v6 + 768) )
  {
    goto LABEL_16;
  }
  KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)v4 + 72LL), Executive, 0, 0, 0LL);
  DxgkAcquireAdapterDdiSync(v5[504], 1);
  ChildContainerId = (int)DpiDxgkDdiGetChildContainerId(
                            v6,
                            v5[6],
                            *(unsigned int *)(*(_QWORD *)v4 + 24LL),
                            (__int64)&v26);
  DxgkReleaseAdapterDdiSync((DXGADAPTER *)v5[504]);
  KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)v4 + 72LL), 0);
  if ( (_DWORD)ChildContainerId == -1071841279 )
  {
    if ( *((_DWORD *)DeviceExtension + 124) == 1 )
    {
      WdLogSingleEntry1(4LL, (__int64)a1);
      WdLogGlobalForLineNumber = 3525;
      LODWORD(ChildContainerId) = 0;
      v26 = Guid;
      goto LABEL_16;
    }
LABEL_25:
    WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), ChildContainerId);
    WdLogGlobalForLineNumber = 3536;
    goto LABEL_26;
  }
  if ( (int)ChildContainerId < 0 )
  {
    goto LABEL_25;
  }
LABEL_16:
  if ( v1 )
  {
    v13 = v26;
    v14 = *(_QWORD *)&v26.Data1 - *(_QWORD *)&Guid.Data1;
    if ( *(_QWORD *)&v26.Data1 == *(_QWORD *)&Guid.Data1 )
    {
      v14 = *(_QWORD *)v26.Data4 - *(_QWORD *)Guid.Data4;
    }
    if ( v14 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), (int)ChildContainerId);
      WdLogGlobalForLineNumber = 3551;
      WdLogSingleEntry4(
        2LL,
        *(__int64 *)&Guid.Data1,
        *(__int64 *)Guid.Data4,
        *(__int64 *)&v26.Data1,
        *(__int64 *)v26.Data4);
      WdLogGlobalForLineNumber = 3557;
      *(_QWORD *)&v13.Data1 = *(_QWORD *)&Guid.Data1;
      *(_QWORD *)v13.Data4 = _mm_srli_si128((__m128i)Guid, 8).m128i_u64[0];
      v26 = Guid;
    }
    goto LABEL_27;
  }
LABEL_26:
  v13 = v26;
LABEL_27:
  if ( (int)ChildContainerId >= 0 || v1 )
  {
    v16 = *(_QWORD *)&v13.Data1 - *(_QWORD *)&GUID_SPM_DEFAULT.Data1;
    if ( !v16 )
    {
      v16 = *(_QWORD *)v13.Data4 - *(_QWORD *)GUID_SPM_DEFAULT.Data4;
    }
    if ( v16 )
    {
      p_Guid = &v26;
      if ( v1 )
      {
        p_Guid = &Guid;
      }
      v18 = RtlStringFromGUID(p_Guid, (PUNICODE_STRING)DeviceExtension + 60);
      LODWORD(ChildContainerId) = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), v18);
        WdLogGlobalForLineNumber = 3588;
      }
    }
    else
    {
      LODWORD(ChildContainerId) = -1073741823;
      WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), -1073741823LL);
      WdLogGlobalForLineNumber = 3576;
    }
  }
  return (unsigned int)ChildContainerId;
}
