/*
 * XREFs of DxgkGetSharedPrimaryHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCddPrimaryShareResourceHandle@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetSharedPrimaryHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  struct _KTHREAD **Current; // rax
  DXGPROCESS *v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // zf
  struct DXGADAPTER *v10; // rbx
  int PairingAdapters; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DXGADAPTER *v15; // rdi
  char v16; // bl
  int v17; // r15d
  __int64 v18; // rcx
  __int64 v19; // r8
  ADAPTER_DISPLAY *v20; // rcx
  int VidPnSourceOwnerType; // eax
  volatile signed __int64 *v22; // r15
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rbx
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v26; // eax
  int v27; // eax
  __int64 v28; // rbx
  unsigned int v29; // eax
  unsigned int *v30; // rbx
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v32; // rbx
  __int64 v33; // r9
  __int64 v34; // r9
  const wchar_t *v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  struct COREDEVICEACCESS *v38; // rbx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rbx
  int v42; // eax
  struct COREDEVICEACCESS *v43; // rbx
  int v44; // eax
  __int64 v45; // rbx
  volatile void *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // [rsp+20h] [rbp-298h]
  __int64 v50; // [rsp+20h] [rbp-298h]
  struct COREDEVICEACCESS *v51; // [rsp+28h] [rbp-290h]
  __int64 v52; // [rsp+30h] [rbp-288h]
  _BYTE v53[8]; // [rsp+50h] [rbp-268h] BYREF
  int v54; // [rsp+58h] [rbp-260h] BYREF
  __int64 v55; // [rsp+60h] [rbp-258h]
  char v56; // [rsp+68h] [rbp-250h]
  DXGCONTEXT *v57; // [rsp+70h] [rbp-248h] BYREF
  struct DXGDEVICE *v58; // [rsp+78h] [rbp-240h] BYREF
  unsigned int v59; // [rsp+80h] [rbp-238h] BYREF
  unsigned int v60; // [rsp+84h] [rbp-234h] BYREF
  _BYTE v61[16]; // [rsp+88h] [rbp-230h] BYREF
  DXGADAPTER *v62[2]; // [rsp+98h] [rbp-220h] BYREF
  struct DXGADAPTER *v63; // [rsp+A8h] [rbp-210h] BYREF
  struct DXGADAPTER *v64; // [rsp+B0h] [rbp-208h] BYREF
  _BYTE v65[24]; // [rsp+B8h] [rbp-200h] BYREF
  unsigned __int64 v66; // [rsp+D0h] [rbp-1E8h] BYREF
  _QWORD v67[8]; // [rsp+D8h] [rbp-1E0h] BYREF
  __int64 Destination; // [rsp+118h] [rbp-1A0h] BYREF
  int Source; // [rsp+120h] [rbp-198h] BYREF
  _KAPC_STATE ApcState; // [rsp+128h] [rbp-190h] BYREF
  char v71; // [rsp+158h] [rbp-160h]
  _BYTE v72[160]; // [rsp+160h] [rbp-158h] BYREF
  _BYTE v73[144]; // [rsp+200h] [rbp-B8h] BYREF

  v54 = -1;
  v55 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v56 = 1;
    v54 = 2021;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2021);
    }
  }
  else
  {
    v56 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v54, 2021);
  Destination = 0LL;
  Source = 0;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0xCuLL);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v6 = (DXGPROCESS *)Current;
  if ( !Current )
  {
    goto LABEL_8;
  }
  v63 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v62, Destination, Current, &v63, 1);
  v10 = v63;
  if ( !v63 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 5583;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v62);
LABEL_8:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    v9 = v56 == 0;
LABEL_28:
    if ( !v9 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v54);
    }
    return 3221225485LL;
  }
  v64 = 0LL;
  v66 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v63, HIDWORD(Destination), 0LL, 0LL, &v64, &v66, 0);
  if ( PairingAdapters >= 0 )
  {
    v15 = v64;
    if ( !v64 || !*((_QWORD *)v64 + 396) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5624;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter != NULL) && pDisplayAdapter->IsDisplayAdapter()",
        5624LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v16 = 0;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v73, v15, 0LL);
    v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v73, 0LL);
    if ( v17 < 0 )
    {
      DXGADAPTER::ReleaseReference(v15);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v73);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v62);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
      if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v54);
      }
      return (unsigned int)v17;
    }
    v20 = (ADAPTER_DISPLAY *)*((_QWORD *)v15 + 396);
    if ( HIDWORD(Destination) >= *((_DWORD *)v20 + 24) )
    {
      DXGADAPTER::ReleaseReference(v15);
      WdLogSingleEntry2(2LL, HIDWORD(Destination), -1073741811LL);
      WdLogGlobalForLineNumber = 5649;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        HIDWORD(Destination),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v73);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v62);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
      v9 = v56 == 0;
      goto LABEL_28;
    }
    Source = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(v20, HIDWORD(Destination));
    if ( !Source && !DXGPROCESS::IsRemoteConnection(v6) )
    {
      if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v15 + 396), HIDWORD(Destination)) )
      {
        if ( DXGADAPTER::UsingSetTimingsFromVidPn(v15) )
        {
          VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                                   *((ADAPTER_DISPLAY **)v15 + 396),
                                   HIDWORD(Destination));
          if ( !VidPnSourceOwnerType || VidPnSourceOwnerType == 3 )
          {
            v16 = 1;
          }
        }
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v73);
    v22 = 0LL;
    v58 = 0LL;
    v57 = 0LL;
    if ( !v16 )
    {
LABEL_70:
      DXGADAPTER::ReleaseReference(v15);
      if ( v57 )
      {
        DXGCONTEXT::ReleaseReference(v57);
      }
      if ( v22 && _InterlockedExchangeAdd64(v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v58 + 2), v58);
      }
      goto LABEL_75;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( !SessionData )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 5691;
      v26 = PsGetCurrentProcessSessionId();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v26,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_70;
    }
    DXGSESSIONMODECHANGELOCK::DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v53);
    v27 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v53, 0);
    if ( v27 < 0 )
    {
      v28 = v27;
      WdLogSingleEntry1(2LL, v27);
      WdLogGlobalForLineNumber = 5704;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
        v28,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_44:
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v53);
      goto LABEL_70;
    }
    if ( DXGPROCESS::IsRemoteConnection(v6) )
    {
      v29 = PsGetCurrentProcessSessionId();
      WdLogSingleEntry2(2LL, v29, -1073741811LL);
      WdLogGlobalForLineNumber = 5716;
      v49 = (unsigned int)PsGetCurrentProcessSessionId();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session 0x%I64x has just been switched to remote session , returning 0x%I64x.",
        v49,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_44;
    }
    v71 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, *((PRKPROCESS *)SessionData + 2332));
    v30 = (unsigned int *)((char *)v15 + 412);
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)((char *)v15 + 412),
                                             &v58,
                                             &v57,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      v32 = CddDeviceAndContextForCurrentSession;
      WdLogSingleEntry2(2LL, (__int64)v15, CddDeviceAndContextForCurrentSession);
      WdLogGlobalForLineNumber = 5740;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CDD device and context on adapter 0x%I64x for current session (Status = 0x%I64x).",
        (__int64)v15,
        v32,
        0LL,
        0LL,
        0LL);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v53);
      v22 = (volatile signed __int64 *)v58;
      goto LABEL_70;
    }
    v22 = (volatile signed __int64 *)v58;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61, v58);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v67,
      &v57,
      1u,
      v33,
      1);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v65, v15, 1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v72, (__int64)v22, 1, v34, 0);
    if ( !v67[0] )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 5757;
      v52 = 0LL;
      v51 = 0LL;
      v50 = 5757LL;
      v35 = L"Out of memory - could not initialize context array lock exclusive.";
      v36 = 262145LL;
LABEL_51:
      DxgkLogInternalTriageEvent(0LL, v36, 0xFFFFFFFFLL, v35, v50, (__int64)v51, v52, 0LL, 0LL);
LABEL_52:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v72);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v65);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v67);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      goto LABEL_44;
    }
    v37 = COREDEVICEACCESS::AcquireExclusive((__int64)v72, 1);
    if ( v37 < 0 )
    {
      v38 = (struct COREDEVICEACCESS *)v37;
      WdLogSingleEntry2(2LL, (__int64)v22, v37);
      WdLogGlobalForLineNumber = 5766;
      v52 = 0LL;
      v51 = v38;
      v50 = (__int64)v22;
      v35 = L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).";
LABEL_55:
      v36 = 0x40000LL;
      goto LABEL_51;
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v15 + 396), HIDWORD(Destination))
      || DXGPROCESS::IsRemoteConnection(v6) )
    {
      WdLogSingleEntry3(2LL, HIDWORD(Destination), *((int *)v15 + 104), *v30);
      WdLogGlobalForLineNumber = 5783;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Getting Shared Primary Handle on not used VidPn source 0x%I64x on adapter 0x%I64x%08I64x in current session.",
        HIDWORD(Destination),
        *((int *)v15 + 104),
        *((unsigned int *)v15 + 103),
        0LL,
        0LL);
    }
    else
    {
      v39 = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v15 + 396), HIDWORD(Destination));
      if ( !v39 || v39 == 3 )
      {
        Source = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(
                   *((ADAPTER_DISPLAY **)v15 + 396),
                   HIDWORD(Destination));
        if ( Source )
        {
          goto LABEL_52;
        }
        v60 = 0;
        v59 = 0;
        v42 = ADAPTER_DISPLAY::DelayCreateCddAllocations(
                *((ADAPTER_DISPLAY **)v15 + 396),
                (struct DXGDEVICE *)v22,
                HIDWORD(Destination),
                &v60,
                &v59,
                (struct COREDEVICEACCESS *)v72);
        if ( v42 >= 0 )
        {
          Source = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(
                     *((ADAPTER_DISPLAY **)v15 + 396),
                     HIDWORD(Destination));
          if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(
                                   *((ADAPTER_DISPLAY **)v15 + 396),
                                   HIDWORD(Destination)) )
          {
            goto LABEL_52;
          }
          if ( ADAPTER_DISPLAY::IsVidPnSourceVisible(*((ADAPTER_DISPLAY **)v15 + 396), HIDWORD(Destination)) )
          {
            goto LABEL_52;
          }
          v44 = ADAPTER_DISPLAY::PresentCddPrimary(
                  *((PERESOURCE ***)v15 + 396),
                  v57,
                  HIDWORD(Destination),
                  (struct COREDEVICEACCESS *)v72);
          if ( v44 >= 0 )
          {
            goto LABEL_52;
          }
          v45 = v44;
          WdLogSingleEntry3(2LL, HIDWORD(Destination), (__int64)v15, v44);
          WdLogGlobalForLineNumber = 5856;
          v52 = v45;
          v51 = v15;
          v50 = HIDWORD(Destination);
          v35 = L"PresentFromCdd failed to present the existing Cdd Primary on VidPn source 0x%I64x on adapter 0x%I64x (St"
                 "atus = 0x%I64x).";
        }
        else
        {
          v43 = (struct COREDEVICEACCESS *)v42;
          WdLogSingleEntry2(2LL, (__int64)v15, v42);
          WdLogGlobalForLineNumber = 5831;
          v52 = 0LL;
          v51 = v43;
          v50 = (__int64)v15;
          v35 = L"Failed to delay create CDD primary on adapter 0x%I64x (Status = 0x%I64x).";
        }
        goto LABEL_55;
      }
      v40 = *v30;
      v41 = v39;
      WdLogSingleEntry4(2LL, v39, HIDWORD(Destination), *((int *)v15 + 104), v40);
      WdLogGlobalForLineNumber = 5801;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Ownership has been changed to 0x%I64x on VidPn source 0x%I64x on adapter 0x%I64x%08I64x.",
        v41,
        HIDWORD(Destination),
        *((int *)v15 + 104),
        *((unsigned int *)v15 + 103),
        0LL);
    }
    Source = 0;
    goto LABEL_52;
  }
  WdLogSingleEntry2(2LL, (__int64)v10, HIDWORD(Destination));
  WdLogGlobalForLineNumber = 5600;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
    (__int64)v10,
    HIDWORD(Destination),
    0LL,
    0LL,
    0LL);
  if ( *((_BYTE *)v10 + 209) )
  {
    Source = 0;
LABEL_75:
    v46 = (volatile void *)(a1 + 8);
    if ( a1 + 8 >= MmUserProbeAddress )
    {
      v46 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v46, &Source, 4uLL);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v62);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v54);
    }
    return 0LL;
  }
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v62);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
  if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v54);
  }
  return (unsigned int)PairingAdapters;
}
