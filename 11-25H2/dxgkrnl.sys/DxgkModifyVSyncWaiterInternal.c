/*
 * XREFs of DxgkModifyVSyncWaiterInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_CompositorClockVSyncRearm__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkModifyVSyncWaiterInternal(unsigned int a1, unsigned int a2, char a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  struct _KTHREAD **Current; // rax
  __int64 v7; // r12
  unsigned int v8; // ebx
  struct DXGADAPTER *v9; // rsi
  __int64 v10; // rdx
  int PairingAdapters; // eax
  __int64 v12; // r14
  struct DXGADAPTER *v13; // rsi
  struct DXGADAPTER *v14; // rbx
  int v15; // r15d
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  ADAPTER_DISPLAY *v23; // rcx
  struct DXGADAPTER *v25; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v26; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  DXGADAPTER *v30[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v31[56]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v32[144]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = a2;
  v5 = a1;
  if ( !KeAreApcsDisabled() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7990;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"KeAreApcsDisabled()", 7990LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v7 = (__int64)Current;
  if ( Current )
  {
    v27 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v30, v5, Current, &v27, 1);
    v9 = v27;
    if ( !v27 )
    {
      v10 = v5;
      v8 = -1073741811;
      WdLogSingleEntry2(3LL, v10, -1073741811LL);
      WdLogGlobalForLineNumber = 8006;
LABEL_43:
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v30);
      return v8;
    }
    v26 = 0LL;
    v25 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v27, v4, &v26, &v29, &v25, &v28, 0);
    v12 = PairingAdapters;
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)v9, v4, PairingAdapters);
      WdLogGlobalForLineNumber = 8028;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
        (__int64)v9,
        v4,
        v12,
        0LL,
        0LL);
      v8 = v12;
      goto LABEL_43;
    }
    v13 = v26;
    v14 = v25;
    if ( !v26 || !v25 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8032;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != nullptr) && (pDisplayAdapter != nullptr)",
        8032LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v32, v13, v14);
    DXGADAPTER::ReleaseReference(v13);
    DXGADAPTER::ReleaseReference(v14);
    if ( *((_DWORD *)v14 + 40) == 1 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
        (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v31,
        v13,
        v14);
      if ( *((_DWORD *)v13 + 50) != 1 || *((_DWORD *)v25 + 50) != 1 )
      {
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v31);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
        v8 = -1073741130;
        goto LABEL_43;
      }
      v14 = v25;
      if ( (unsigned int)v4 >= *(_DWORD *)(*((_QWORD *)v25 + 396) + 96LL) )
      {
        v8 = -1073741811;
        WdLogSingleEntry2(3LL, v4, -1073741811LL);
        WdLogGlobalForLineNumber = 8055;
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v31);
LABEL_17:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
        goto LABEL_43;
      }
      if ( !DXGADAPTER::IsVSyncAvailable(v25, v4) )
      {
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v31);
LABEL_20:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
        v8 = -1071775738;
        goto LABEL_43;
      }
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v31);
      v13 = v26;
    }
    v15 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v32, 0LL);
    if ( v15 >= 0 )
    {
      if ( !*((_QWORD *)v13 + 397) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8071;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pRenderAdapter->IsRenderAdapter()",
          8071LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !*((_QWORD *)v14 + 396) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8072;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          8072LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !DXGADAPTER::IsVSyncAvailable(v14, v4) )
      {
        goto LABEL_20;
      }
      if ( (unsigned int)v4 >= *(_DWORD *)(*((_QWORD *)v14 + 396) + 96LL) )
      {
        v8 = -1073741811;
        WdLogSingleEntry2(3LL, v4, -1073741811LL);
        WdLogGlobalForLineNumber = 8084;
        goto LABEL_17;
      }
      if ( *((_QWORD *)v14 + 397) )
      {
        if ( v14 != v13 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 8090;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter == pRenderAdapter",
            8090LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v17 = *((_QWORD *)v13 + 397);
        if ( a3 )
        {
          DXGADAPTER::IncrementVSyncWaiter(v13, v4);
          WdLogSingleEntry2(4LL, (__int64)v14, v7);
          v18 = *(_QWORD *)(v17 + 736);
          v19 = *(_QWORD *)(v17 + 744);
          WdLogGlobalForLineNumber = 8097;
          if ( (int)VIDSCH_EXPORT::VidSchControlVSyncAdapter(v18, v19, 1LL, 1, v4) < 0 )
          {
            DXGADAPTER::DecrementVSyncWaiter(v13, v4, v20);
            goto LABEL_20;
          }
          if ( (unsigned int)Feature_CompositorClockVSyncRearm__private_IsEnabledDeviceUsageNoInline() )
          {
            VIDSCH_EXPORT::VidSchIsVSyncEnabled(
              *(VIDSCH_EXPORT **)(v17 + 736),
              *(struct _VIDSCH_GLOBAL **)(v17 + 744),
              v4);
          }
        }
        else
        {
          DXGADAPTER::DecrementVSyncWaiter(v13, v4, v16);
          WdLogSingleEntry2(4LL, (__int64)v14, v7);
          v21 = *(_QWORD *)(v17 + 736);
          v22 = *(_QWORD *)(v17 + 744);
          WdLogGlobalForLineNumber = 8121;
          v15 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(v21, v22, 1LL, 0, v4);
        }
      }
      else if ( a3 )
      {
        WdLogSingleEntry2(4LL, (__int64)v14, v7);
        v23 = (ADAPTER_DISPLAY *)*((_QWORD *)v14 + 396);
        WdLogGlobalForLineNumber = 8134;
        ADAPTER_DISPLAY::ControlVSyncAdapter(v23, v4);
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
    v8 = v15;
    goto LABEL_43;
  }
  v8 = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 7995;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid process context, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return v8;
}
