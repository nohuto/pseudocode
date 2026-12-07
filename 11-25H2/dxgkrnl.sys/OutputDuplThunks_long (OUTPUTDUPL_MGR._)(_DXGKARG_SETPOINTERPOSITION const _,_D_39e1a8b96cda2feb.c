/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 * Callers:
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_103e920f2f8a7257353075347c127b30_@@CA@PEAVOUTPUTDUPL_MGR@@P82@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z12II@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<long (OUTPUTDUPL_MGR::*)(_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int),_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int>::RunForAdapter(
        struct DXGADAPTER *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        const struct _DXGKARG_SETPOINTERPOSITION *a5,
        const struct _DXGKARG_SETPOINTERSHAPE *a6,
        UINT a7,
        UINT a8,
        __int64 (__fastcall *a9)(OUTPUTDUPL_MGR *a1, __int64 (__fastcall *a2)(OUTPUTDUPL_MGR *this, const struct _DXGKARG_SETPOINTERPOSITION *a2, const struct _DXGKARG_SETPOINTERSHAPE *a3, UINT a4, UINT a5), const struct _DXGKARG_SETPOINTERPOSITION *a3, const struct _DXGKARG_SETPOINTERSHAPE *a4, UINT a5, UINT a6))
{
  __int64 v10; // rdi
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v12; // rdx
  char v13; // r14
  struct DXGADAPTER *v14; // rbx
  DXGADAPTER *v15; // r12
  int PairingAdapters; // eax
  __int64 v17; // rsi
  char v18; // si
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rdi
  DXGADAPTER *v20; // r15
  int v21; // ebx
  int v22; // eax
  __int64 result; // rax
  int v24; // [rsp+50h] [rbp-B0h]
  DXGADAPTER *v26; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v27; // [rsp+60h] [rbp-A0h] BYREF
  const struct _DXGKARG_SETPOINTERSHAPE *v28; // [rsp+68h] [rbp-98h]
  const struct _DXGKARG_SETPOINTERPOSITION *v29; // [rsp+70h] [rbp-90h]
  char v30[8]; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v31; // [rsp+80h] [rbp-80h]
  char v32; // [rsp+88h] [rbp-78h]
  unsigned __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v34; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall *v35)(OUTPUTDUPL_MGR *, __int64 (__fastcall *)(OUTPUTDUPL_MGR *, const struct _DXGKARG_SETPOINTERPOSITION *, const struct _DXGKARG_SETPOINTERSHAPE *, UINT, UINT), const struct _DXGKARG_SETPOINTERPOSITION *, const struct _DXGKARG_SETPOINTERSHAPE *, UINT, UINT); // [rsp+A0h] [rbp-60h]
  _BYTE v36[144]; // [rsp+B0h] [rbp-50h] BYREF

  v29 = a5;
  v28 = a6;
  v10 = a3;
  v35 = a9;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)this, a2);
  v13 = 0;
  v24 = IsRemoteSessionUsingXddmMonitors;
  v26 = 0LL;
  v34 = -1LL;
  v14 = 0LL;
  v27 = 0LL;
  v15 = 0LL;
  v33 = -1LL;
  if ( !this || IsRemoteSessionUsingXddmMonitors )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(-1LL, v12) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 83;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgIsRemoteSessionUsingXddmMonitors()",
        83LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    if ( RemoteOutputDuplMgr )
    {
      goto LABEL_27;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 89;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find remote output duplication manager",
      89LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221226021LL;
  }
  else
  {
    PairingAdapters = DxgkpGetPairingAdapters(this, v10, &v26, &v34, &v27, &v33, 0);
    v17 = PairingAdapters;
    if ( PairingAdapters >= 0 )
    {
      v15 = v26;
      v18 = 1;
      v14 = v27;
      if ( !v26 || !v27 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3200;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(!o_ppRenderAdapter || *o_ppRenderAdapter != NULL) && (!o_ppDisplayAdapter || *o_ppDisplayAdapter != NULL)",
          3200LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)v14 + 396) + 120LL);
      if ( v14 )
      {
LABEL_7:
        v31 = v14;
        v20 = v14;
        v32 = 0;
        if ( v18 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
          v13 = v32;
          v20 = v31;
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v36, v14, 0LL);
        if ( this && !v24 )
        {
          DXGADAPTER::ReleaseReference(v15);
          DXGADAPTER::ReleaseReference(v14);
          v21 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v36, 0LL);
          if ( v21 < 0 )
          {
            goto LABEL_20;
          }
          v26 = 0LL;
          v27 = 0LL;
        }
        if ( a3 < *((_DWORD *)RemoteOutputDuplMgr + 19) )
        {
          if ( v35 == _lambda_103e920f2f8a7257353075347c127b30_::_lambda_invoker_cdecl_ )
          {
            v22 = _lambda_103e920f2f8a7257353075347c127b30_::_lambda_invoker_cdecl_(
                    RemoteOutputDuplMgr,
                    OUTPUTDUPL_MGR::ProcessPointerShapeChange,
                    v29,
                    v28,
                    a7,
                    a8);
          }
          else
          {
            v22 = v35(RemoteOutputDuplMgr, OUTPUTDUPL_MGR::ProcessPointerShapeChange, v29, v28, a7, a8);
          }
          v21 = v22;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
          if ( v13 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v20 + 38);
            ExReleasePushLockSharedEx((PULONG_PTR)v20 + 17, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v31);
          }
          return (unsigned int)v21;
        }
        WdLogSingleEntry1(2LL, a3);
        WdLogGlobalForLineNumber = 127;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", a3, 0LL, 0LL, 0LL, 0LL);
        v21 = -1071774972;
LABEL_20:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
        return (unsigned int)v21;
      }
LABEL_27:
      v18 = 0;
      goto LABEL_7;
    }
    WdLogSingleEntry3(2LL, (__int64)this, v10, PairingAdapters);
    WdLogGlobalForLineNumber = 3195;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      (__int64)this,
      v10,
      v17,
      0LL,
      0LL);
    WdLogSingleEntry2(3LL, (__int64)this, v17);
    result = (unsigned int)v17;
    WdLogGlobalForLineNumber = 76;
  }
  return result;
}
