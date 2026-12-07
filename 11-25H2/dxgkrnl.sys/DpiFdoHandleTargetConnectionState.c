/*
 * XREFs of DpiFdoHandleTargetConnectionState
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmBuildDynamicVideoPresentTargetChildRelations@@YAJPEAXIPEAKPEAIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmCreateDynamicVideoPresentTarget@@YAJPEAXIIAEAU_DXGK_CHILD_CAPABILITIES@@EPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmDestroyDynamicVideoPresentTarget@@YAJPEAXIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     DpiFdoCreateChildDescriptor
 *     DpiFdoGetChildDescriptor
 *     DpiFdoRemoveChildDescriptor
 *     DpiPdoHandleChildConnectionChange
 */

__int64 __fastcall DpiFdoHandleTargetConnectionState(__int64 a1, bool *a2, __int64 a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v10; // r13
  int v11; // edx
  _QWORD *ChildDescriptor; // rax
  int v13; // r9d
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v14; // r10d
  int v15; // r9d
  unsigned int *Pool2; // r14
  __int64 v17; // r8
  unsigned int v18; // r15d
  int v19; // edx
  _QWORD *v20; // rax
  struct _DXGK_CONNECTION_USB4_INFO *v21; // r9
  _QWORD *v22; // rbx
  int v23; // eax
  int v24; // edx
  int v25; // r9d
  int v26; // r11d
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v30; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v31; // [rsp+64h] [rbp-9Ch] BYREF
  int v32; // [rsp+68h] [rbp-98h] BYREF
  _DXGK_CHILD_CAPABILITIES v33; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[8]; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v35; // [rsp+88h] [rbp-78h]
  _DWORD v36[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h]
  __int128 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  int v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C4h] [rbp-3Ch]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  __int64 v45; // [rsp+D0h] [rbp-30h]
  _DWORD v46[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-18h]
  __int128 v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+110h] [rbp+10h]
  unsigned int v52; // [rsp+114h] [rbp+14h]
  int v53; // [rsp+118h] [rbp+18h]
  int v54; // [rsp+11Ch] [rbp+1Ch]
  __int64 v55; // [rsp+120h] [rbp+20h]

  v30 = 0;
  v34[0] = 0;
  v6 = 1;
  v32 = 1;
  v7 = 0;
  v33 = 0LL;
  CDisplayScenarioContextScope::ContextScopeConstructor(
    (CDisplayScenarioContextScope *)v34,
    (const struct _GUID *)(a3 + 40),
    0x3Cu,
    0);
  v8 = *(_DWORD *)(a3 + 8);
  v9 = *(_QWORD *)(a1 + 5896);
  v10 = v35;
  v37 = 0LL;
  v43 = v8 & 0xFFFFFF;
  v42 = HIBYTE(v8) & 0xF;
  v44 = *(_DWORD *)(a3 + 16);
  v45 = *(_QWORD *)(a1 + 2696);
  v40 = 0LL;
  v36[0] = 30;
  v36[1] = 72;
  v39 = 0LL;
  v38 = 0LL;
  v41 = 92;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v36, v9);
  v11 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
  v33.Type.Other.MustBeZero = *(_DWORD *)(a3 + 12);
  v33.Type.VideoOutput.MonitorOrientationAwareness = D3DKMDT_MOA_NONE;
  v33.Type.VideoOutput.SupportsSdtvModes = 0;
  v33.HpdAwareness = HpdAwarenessInterruptible;
  ChildDescriptor = DpiFdoGetChildDescriptor(a1, v11);
  if ( !ChildDescriptor )
  {
    v7 = -1073741810;
    v30 = 1;
    WdLogSingleEntry1(2LL, -1073741810LL);
    WdLogGlobalForLineNumber = 20197;
LABEL_30:
    v50 = 0LL;
    v28 = *(_QWORD *)(a1 + 5896);
    v47 = 0LL;
    v55 = *(_QWORD *)(a1 + 2696);
    v46[0] = 30;
    v46[1] = 72;
    v49 = 0LL;
    v48 = 0LL;
    v51 = 93;
    v52 = v6;
    v53 = v7;
    v54 = 0;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v46, v28);
    goto LABEL_31;
  }
  v15 = v13 & 0xF000000;
  if ( v15 == 83886080 || v15 == 100663296 )
  {
    if ( ChildDescriptor[6] )
    {
      v6 = 2;
      v7 = -1073741811;
      v30 = 2;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 20217;
      goto LABEL_30;
    }
    if ( IsInternalVideoOutput(v14) )
    {
      v6 = 4;
      v7 = -1073741811;
      v30 = 4;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 20232;
      goto LABEL_30;
    }
    if ( DpiFdoGetChildDescriptor(a1, *(_DWORD *)(a3 + 16)) )
    {
      if ( v25 == v26 )
      {
        v6 = 3;
        v7 = -1073741811;
        v30 = 3;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 20249;
        goto LABEL_30;
      }
    }
    else
    {
      v7 = DpiFdoCreateChildDescriptor(a1, v24, 0, &v32, (__int64)&v33, 0);
      if ( v7 < 0 )
      {
        v6 = 0x80000000;
        goto LABEL_29;
      }
      LOBYTE(v6) = 0;
    }
    v27 = DmmCreateDynamicVideoPresentTarget(
            *(PERESOURCE **)(a1 + 4032),
            *(_DWORD *)(a3 + 16),
            *(_DWORD *)(a3 + 8) & 0xFFFFFF,
            &v33,
            v6,
            (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v30);
    v6 = v30;
    v7 = v27;
  }
  else
  {
    if ( v15 != 0x4000000 )
    {
      goto LABEL_31;
    }
    v31 = *(_DWORD *)(a1 + 3616);
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v31, 'trpD');
    if ( !Pool2 )
    {
      v6 = 0x80000000;
      v7 = -1073741801;
      v30 = 0x80000000;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 20307;
      goto LABEL_30;
    }
    v7 = DmmBuildDynamicVideoPresentTargetChildRelations(
           *(PERESOURCE **)(a1 + 4032),
           *(_DWORD *)(a3 + 8) & 0xFFFFFF,
           &v31,
           Pool2,
           (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v30);
    if ( v7 >= 0 )
    {
      v18 = v31;
      while ( v18 )
      {
        v19 = Pool2[--v18];
        v20 = DpiFdoGetChildDescriptor(a1, v19, v17, 0LL);
        v22 = v20;
        if ( (struct _DXGK_CONNECTION_USB4_INFO *)v20[6] != v21 )
        {
          v23 = DpiPdoHandleChildConnectionChange(
                  *(_QWORD *)(a1 + 24),
                  *((_DWORD *)v20 + 6),
                  (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v20 + 1),
                  0,
                  (char)v21,
                  (char)v21,
                  (BOOLEAN)v21,
                  (char)v21,
                  v21,
                  a2,
                  v10);
          v7 = v23;
          if ( v23 < 0 )
          {
            v6 = 2;
            v30 = 2;
            WdLogSingleEntry1(2LL, v23);
            WdLogGlobalForLineNumber = 20359;
            goto LABEL_17;
          }
        }
        v7 = DmmDestroyDynamicVideoPresentTarget(
               *(PERESOURCE **)(a1 + 4032),
               *((_DWORD *)v22 + 6),
               (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v30);
        if ( v7 < 0 )
        {
          break;
        }
        DpiFdoRemoveChildDescriptor(a1, v22);
      }
    }
    v6 = v30;
LABEL_17:
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_29:
  if ( v7 < 0 )
  {
    goto LABEL_30;
  }
LABEL_31:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v34);
  return (unsigned int)v7;
}
