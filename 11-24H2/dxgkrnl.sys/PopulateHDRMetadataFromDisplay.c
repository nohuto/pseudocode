/*
 * XREFs of ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MonitorGetAdvancedColorMetadataOverride@@YAJPEAUHDXGMONITOR__@@PEAU_D3DDDI_HDR_METADATA_HDR10@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9___
 */

__int64 __fastcall PopulateHDRMetadataFromDisplay(
        unsigned int a1,
        struct ADAPTER_DISPLAY *this,
        struct _D3DDDI_HDR_METADATA_HDR10 *a3,
        enum _D3DDDI_HDR_METADATA_TYPE *a4)
{
  __int64 v4; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r14
  MONITOR_MGR *v14; // rdi
  int MonitorInstance; // eax
  __int64 v16; // rbx
  int v17; // esi
  struct DXGMONITOR *v18; // rdi
  __int64 v19; // rcx
  struct HDXGMONITOR__ *v20; // rdx
  char v21; // bl
  void *v22; // r8
  __int64 v24; // rax
  void *v25; // r8
  int AdvancedColorMetadataOverride; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  void *v29; // r8
  bool v30; // zf
  __int64 CurrentProcess; // rax
  __int64 v32; // rax
  struct HDXGMONITOR__ *MonitorHandle; // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall *v34)(unsigned int, struct ADAPTER_DISPLAY *, struct _D3DDDI_HDR_METADATA_HDR10 *, enum _D3DDDI_HDR_METADATA_TYPE *); // [rsp+28h] [rbp-58h] BYREF
  struct DXGMONITOR *v35; // [rsp+30h] [rbp-50h]
  __int128 v36; // [rsp+40h] [rbp-40h] BYREF
  __int64 v37; // [rsp+50h] [rbp-30h] BYREF
  struct HDXGMONITOR__ **v38; // [rsp+58h] [rbp-28h]
  char v39; // [rsp+60h] [rbp-20h]
  __int64 v40; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v41[16]; // [rsp+70h] [rbp-10h] BYREF
  struct ADAPTER_DISPLAY *v42; // [rsp+B8h] [rbp+38h] BYREF

  v42 = this;
  v4 = a1;
  if ( !this
    || !a3
    || !a4
    || *((_DWORD *)this + 24) <= a1
    || !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(this, a1) )
  {
    return 3221225485LL;
  }
  v7 = 4024 * v4;
  v8 = *((_QWORD *)v42 + 2);
  v9 = *(unsigned int *)(v7 + *((_QWORD *)v42 + 16) + 1072);
  v10 = WdLogNewEntry5_WdTrace(v7, v42);
  v13 = (unsigned int)v9;
  *(_QWORD *)(v10 + 24) = v9;
  *(_QWORD *)(v10 + 32) = v8;
  WdLogGlobalForLineNumber = 2462;
  if ( !v8 || (_DWORD)v9 == -1 )
  {
    goto LABEL_34;
  }
  if ( !*(_QWORD *)(v8 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2483;
  }
  v14 = *(MONITOR_MGR **)(*(_QWORD *)(v8 + 3168) + 112LL);
  if ( !v14 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 2493;
LABEL_34:
    LODWORD(v16) = -1073741811;
LABEL_35:
    CurrentProcess = PsGetCurrentProcess(v12, v11);
    WdLogSingleEntry2(3LL, (int)v16, CurrentProcess);
    WdLogGlobalForLineNumber = 1808;
    return (unsigned int)v16;
  }
  v35 = 0LL;
  v34 = PopulateHDRMetadataFromDisplay;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v34);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v14, v9, 1, (struct MONITOR_REF_ACCESSOR *)&v34);
  LODWORD(v16) = -1073741275;
  v17 = MonitorInstance;
  if ( MonitorInstance == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v13, (__int64)v14);
    WdLogGlobalForLineNumber = 2508;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v34);
    goto LABEL_35;
  }
  if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v13, (__int64)v14);
    WdLogGlobalForLineNumber = 2515;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v34);
    LODWORD(v16) = v17;
    goto LABEL_35;
  }
  v18 = v35;
  if ( !v35 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2520;
  }
  v35 = 0LL;
  MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v18);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v34);
  *(_QWORD *)&v36 = &v42;
  *((_QWORD *)&v36 + 1) = &MonitorHandle;
  DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9_((__int64)&v37, &v36);
  v20 = MonitorHandle;
  if ( !MonitorHandle )
  {
    LODWORD(v16) = -1073741811;
    goto LABEL_24;
  }
  MONITOR_MGR::AcquireMonitorShared(&v40, (__int64)MonitorHandle);
  if ( !v40 )
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3803;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v40);
LABEL_24:
    v24 = PsGetCurrentProcess(v19, v20);
    WdLogSingleEntry2(3LL, (int)v16, v24);
    WdLogGlobalForLineNumber = 1830;
    goto LABEL_25;
  }
  v21 = *(_BYTE *)(*(_QWORD *)(v40 + 224) + 528LL);
  MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v40 + 40));
  v40 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v41);
  if ( v40 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v40 + 40));
  }
  if ( !v21 )
  {
    if ( v39 )
    {
      MonitorReleaseMonitorHandle(*(_QWORD **)(*(_QWORD *)v37 + 16LL), *v38, v22);
    }
    return 3221225474LL;
  }
  AdvancedColorMetadataOverride = MonitorGetAdvancedColorMetadataOverride(MonitorHandle, a3);
  v16 = AdvancedColorMetadataOverride;
  if ( AdvancedColorMetadataOverride < 0 )
  {
    v32 = PsGetCurrentProcess(v28, v27);
    WdLogSingleEntry2(3LL, v16, v32);
    WdLogGlobalForLineNumber = 1842;
LABEL_25:
    if ( v39 )
    {
      MonitorReleaseMonitorHandle(*(_QWORD **)(*(_QWORD *)v37 + 16LL), *v38, v25);
    }
    return (unsigned int)v16;
  }
  v30 = v39 == 0;
  *a4 = D3DDDI_HDR_METADATA_TYPE_HDR10;
  if ( !v30 )
  {
    MonitorReleaseMonitorHandle(*(_QWORD **)(*(_QWORD *)v37 + 16LL), *v38, v29);
  }
  return 0LL;
}
