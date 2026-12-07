/*
 * XREFs of DxgkOpenVerticalBlankEventInternal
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
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?OpenVerticalBlankEvent@REMOTE_VSYNC@@QEAAJKDPEAPEAX@Z
 *     ?OpenVerticalBlankEventHandle@ADAPTER_DISPLAY@@QEAAJIKDPEAPEAX@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkOpenVerticalBlankEventInternal(
        unsigned int a1,
        unsigned int a2,
        ACCESS_MASK a3,
        KPROCESSOR_MODE a4,
        void **a5)
{
  __int64 v7; // r14
  __int64 v8; // rbx
  struct _KTHREAD **Current; // rax
  unsigned __int32 v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGADAPTER *v14; // rsi
  __int64 v15; // rdx
  DXGGLOBAL *Global; // rax
  REMOTE_VSYNC *v17; // rcx
  int PairingAdapters; // eax
  __int64 v19; // r12
  struct DXGADAPTER *v20; // rdi
  struct DXGADAPTER *v21; // rbx
  int v22; // esi
  struct DXGADAPTER *v24; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v25; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGADAPTER *v26; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v29[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[64]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v31[144]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = a2;
  v8 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    if ( !a5 )
    {
      v10 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 7869;
      return v10;
    }
    *a5 = 0LL;
    if ( (a3 & 2) != 0 )
    {
      return 3221225506LL;
    }
    v26 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v29, v8, Current, &v26, 1);
    v14 = v26;
    if ( !v26 )
    {
      v15 = v8;
      v10 = -1073741811;
      WdLogSingleEntry2(3LL, v15, -1073741811LL);
      WdLogGlobalForLineNumber = 7887;
LABEL_37:
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v29);
      return v10;
    }
    if ( (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v13, v12) )
    {
      if ( *((_BYTE *)v14 + 209)
        && (Global = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(Global) + 4742)) )
      {
        v17 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1080);
      }
      else
      {
        v17 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1024);
      }
      v10 = REMOTE_VSYNC::OpenVerticalBlankEvent(v17, a3, a4, a5);
      goto LABEL_37;
    }
    v25 = 0LL;
    v24 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v14, v7, &v25, &v28, &v24, &v27, 0);
    v19 = PairingAdapters;
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)v14, v7, PairingAdapters);
      WdLogGlobalForLineNumber = 7928;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
        (__int64)v14,
        v7,
        v19,
        0LL,
        0LL);
      v10 = v19;
      goto LABEL_37;
    }
    v20 = v25;
    v21 = v24;
    if ( !v25 || !v24 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7932;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != nullptr) && (pDisplayAdapter != nullptr)",
        7932LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v31, v20, v21);
    DXGADAPTER::ReleaseReference(v20);
    DXGADAPTER::ReleaseReference(v21);
    if ( *((_DWORD *)v21 + 40) == 1 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
        (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v30,
        v20,
        v21);
      if ( *((_DWORD *)v20 + 50) != 1 || *((_DWORD *)v24 + 50) != 1 )
      {
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v30);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
        v10 = -1073741130;
        goto LABEL_37;
      }
      v21 = v24;
      if ( (unsigned int)v7 >= *(_DWORD *)(*((_QWORD *)v24 + 396) + 96LL) )
      {
        v10 = -1073741811;
        WdLogSingleEntry2(3LL, v7, -1073741811LL);
        WdLogGlobalForLineNumber = 7955;
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v30);
        goto LABEL_36;
      }
      if ( !DXGADAPTER::IsVSyncAvailable(v24, v7) )
      {
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v30);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
        v10 = -1071775738;
        goto LABEL_37;
      }
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v30);
      v20 = v25;
    }
    v22 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v31, 0LL);
    if ( v22 < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
      v10 = v22;
      goto LABEL_37;
    }
    if ( !*((_QWORD *)v20 + 397) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7971;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderAdapter->IsRenderAdapter()",
        7971LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*((_QWORD *)v21 + 396) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7972;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        7972LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v10 = ADAPTER_DISPLAY::OpenVerticalBlankEventHandle(*((ADAPTER_DISPLAY **)v21 + 396), v7, a3, a4, a5);
LABEL_36:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
    goto LABEL_37;
  }
  v10 = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 7861;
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
  return v10;
}
