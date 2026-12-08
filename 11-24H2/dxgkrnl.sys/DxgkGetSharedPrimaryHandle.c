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
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct DXGSESSIONDATA *SessionData; // rbx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // eax
  int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  unsigned int v46; // eax
  unsigned int *v47; // rbx
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v49; // rbx
  __int64 v50; // r9
  __int64 v51; // r9
  const wchar_t *v52; // r9
  __int64 v53; // rdx
  int v54; // eax
  struct COREDEVICEACCESS *v55; // rbx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rbx
  int v59; // eax
  struct COREDEVICEACCESS *v60; // rbx
  int v61; // eax
  __int64 v62; // rbx
  volatile void *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r8
  struct DXGADAPTER **v66; // [rsp+20h] [rbp-298h]
  struct DXGADAPTER **v67; // [rsp+20h] [rbp-298h]
  struct DXGADAPTER **v68; // [rsp+20h] [rbp-298h]
  __int64 v69; // [rsp+20h] [rbp-298h]
  struct COREDEVICEACCESS *v70; // [rsp+28h] [rbp-290h]
  struct COREDEVICEACCESS *v71; // [rsp+28h] [rbp-290h]
  struct COREDEVICEACCESS *v72; // [rsp+28h] [rbp-290h]
  struct COREDEVICEACCESS *v73; // [rsp+28h] [rbp-290h]
  __int64 v74; // [rsp+30h] [rbp-288h]
  _BYTE v75[8]; // [rsp+50h] [rbp-268h] BYREF
  int v76; // [rsp+58h] [rbp-260h] BYREF
  __int64 v77; // [rsp+60h] [rbp-258h]
  char v78; // [rsp+68h] [rbp-250h]
  DXGCONTEXT *v79; // [rsp+70h] [rbp-248h] BYREF
  struct DXGDEVICE *v80; // [rsp+78h] [rbp-240h] BYREF
  unsigned int v81; // [rsp+80h] [rbp-238h] BYREF
  unsigned int v82; // [rsp+84h] [rbp-234h] BYREF
  _BYTE v83[16]; // [rsp+88h] [rbp-230h] BYREF
  DXGADAPTER *v84[2]; // [rsp+98h] [rbp-220h] BYREF
  struct DXGADAPTER *v85; // [rsp+A8h] [rbp-210h] BYREF
  struct DXGADAPTER *v86; // [rsp+B0h] [rbp-208h] BYREF
  _BYTE v87[24]; // [rsp+B8h] [rbp-200h] BYREF
  unsigned __int64 v88; // [rsp+D0h] [rbp-1E8h] BYREF
  _QWORD v89[8]; // [rsp+D8h] [rbp-1E0h] BYREF
  __int64 Destination; // [rsp+118h] [rbp-1A0h] BYREF
  int Source; // [rsp+120h] [rbp-198h] BYREF
  _KAPC_STATE ApcState; // [rsp+128h] [rbp-190h] BYREF
  char v93; // [rsp+158h] [rbp-160h]
  _BYTE v94[160]; // [rsp+160h] [rbp-158h] BYREF
  _BYTE v95[144]; // [rsp+200h] [rbp-B8h] BYREF

  v76 = -1;
  v77 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v78 = 1;
    v76 = 2021;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2021);
    }
  }
  else
  {
    v78 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v76, 2021);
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
  v85 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v84, Destination, Current, &v85, 1);
  v10 = v85;
  if ( !v85 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 5583;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v84);
LABEL_8:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v76);
    v9 = v78 == 0;
LABEL_28:
    if ( !v9 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v76);
    }
    return 3221225485LL;
  }
  v86 = 0LL;
  v88 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v85, HIDWORD(Destination), 0LL, 0LL, &v86, &v88, 0);
  if ( PairingAdapters >= 0 )
  {
    v15 = v86;
    if ( !v86 || !*((_QWORD *)v86 + 396) )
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
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v95, v15, 0LL);
    v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v95, 0LL);
    if ( v17 < 0 )
    {
      DXGADAPTER::ReleaseReference(v15);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v95);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v84);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v76);
      if ( v78 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v76);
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
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v95);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v84);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v76);
      v9 = v78 == 0;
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
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v95);
    v22 = 0LL;
    v80 = 0LL;
    v79 = 0LL;
    if ( !v16 )
    {
LABEL_70:
      DXGADAPTER::ReleaseReference(v15);
      if ( v79 )
      {
        DXGCONTEXT::ReleaseReference(v79);
      }
      if ( v22 && _InterlockedExchangeAdd64(v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v80 + 2), v80);
      }
      goto LABEL_75;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( !SessionData )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v25, v24, v27, v28, v66, v70);
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 5691;
      v34 = PsGetCurrentProcessSessionId(v31, v30, v32, v33, v67, v71);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v34,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_70;
    }
    DXGSESSIONMODECHANGELOCK::DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v75);
    v35 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v75, 0);
    if ( v35 < 0 )
    {
      v36 = v35;
      WdLogSingleEntry1(2LL, v35);
      WdLogGlobalForLineNumber = 5704;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
        v36,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_44:
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v75);
      goto LABEL_70;
    }
    if ( DXGPROCESS::IsRemoteConnection(v6) )
    {
      v41 = PsGetCurrentProcessSessionId(v38, v37, v39, v40, v66, v70);
      WdLogSingleEntry2(2LL, v41, -1073741811LL);
      WdLogGlobalForLineNumber = 5716;
      v46 = PsGetCurrentProcessSessionId(v43, v42, v44, v45, v68, v72);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session 0x%I64x has just been switched to remote session , returning 0x%I64x.",
        v46,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_44;
    }
    v93 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, *((PRKPROCESS *)SessionData + 2332));
    v47 = (unsigned int *)((char *)v15 + 412);
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)((char *)v15 + 412),
                                             &v80,
                                             &v79,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      v49 = CddDeviceAndContextForCurrentSession;
      WdLogSingleEntry2(2LL, (__int64)v15, CddDeviceAndContextForCurrentSession);
      WdLogGlobalForLineNumber = 5740;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CDD device and context on adapter 0x%I64x for current session (Status = 0x%I64x).",
        (__int64)v15,
        v49,
        0LL,
        0LL,
        0LL);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v75);
      v22 = (volatile signed __int64 *)v80;
      goto LABEL_70;
    }
    v22 = (volatile signed __int64 *)v80;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v83, v80);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v89,
      &v79,
      1u,
      v50,
      1);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v87, v15, 1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v94, (__int64)v22, 1, v51, 0);
    if ( !v89[0] )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 5757;
      v74 = 0LL;
      v73 = 0LL;
      v69 = 5757LL;
      v52 = L"Out of memory - could not initialize context array lock exclusive.";
      v53 = 262145LL;
LABEL_51:
      DxgkLogInternalTriageEvent(0LL, v53, 0xFFFFFFFFLL, v52, v69, (__int64)v73, v74, 0LL, 0LL);
LABEL_52:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v87);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v89);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v83);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      goto LABEL_44;
    }
    v54 = COREDEVICEACCESS::AcquireExclusive((__int64)v94, 1);
    if ( v54 < 0 )
    {
      v55 = (struct COREDEVICEACCESS *)v54;
      WdLogSingleEntry2(2LL, (__int64)v22, v54);
      WdLogGlobalForLineNumber = 5766;
      v74 = 0LL;
      v73 = v55;
      v69 = (__int64)v22;
      v52 = L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).";
LABEL_55:
      v53 = 0x40000LL;
      goto LABEL_51;
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v15 + 396), HIDWORD(Destination))
      || DXGPROCESS::IsRemoteConnection(v6) )
    {
      WdLogSingleEntry3(2LL, HIDWORD(Destination), *((int *)v15 + 104), *v47);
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
      v56 = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v15 + 396), HIDWORD(Destination));
      if ( !v56 || v56 == 3 )
      {
        Source = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(
                   *((ADAPTER_DISPLAY **)v15 + 396),
                   HIDWORD(Destination));
        if ( Source )
        {
          goto LABEL_52;
        }
        v82 = 0;
        v81 = 0;
        v59 = ADAPTER_DISPLAY::DelayCreateCddAllocations(
                *((ADAPTER_DISPLAY **)v15 + 396),
                (struct DXGDEVICE *)v22,
                HIDWORD(Destination),
                &v82,
                &v81,
                (struct COREDEVICEACCESS *)v94);
        if ( v59 >= 0 )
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
          v61 = ADAPTER_DISPLAY::PresentCddPrimary(
                  *((PERESOURCE ***)v15 + 396),
                  v79,
                  HIDWORD(Destination),
                  (struct COREDEVICEACCESS *)v94);
          if ( v61 >= 0 )
          {
            goto LABEL_52;
          }
          v62 = v61;
          WdLogSingleEntry3(2LL, HIDWORD(Destination), (__int64)v15, v61);
          WdLogGlobalForLineNumber = 5856;
          v74 = v62;
          v73 = v15;
          v69 = HIDWORD(Destination);
          v52 = L"PresentFromCdd failed to present the existing Cdd Primary on VidPn source 0x%I64x on adapter 0x%I64x (St"
                 "atus = 0x%I64x).";
        }
        else
        {
          v60 = (struct COREDEVICEACCESS *)v59;
          WdLogSingleEntry2(2LL, (__int64)v15, v59);
          WdLogGlobalForLineNumber = 5831;
          v74 = 0LL;
          v73 = v60;
          v69 = (__int64)v15;
          v52 = L"Failed to delay create CDD primary on adapter 0x%I64x (Status = 0x%I64x).";
        }
        goto LABEL_55;
      }
      v57 = *v47;
      v58 = v56;
      WdLogSingleEntry4(2LL, v56, HIDWORD(Destination), *((int *)v15 + 104), v57);
      WdLogGlobalForLineNumber = 5801;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Ownership has been changed to 0x%I64x on VidPn source 0x%I64x on adapter 0x%I64x%08I64x.",
        v58,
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
    v63 = (volatile void *)(a1 + 8);
    if ( a1 + 8 >= MmUserProbeAddress )
    {
      v63 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v63, &Source, 4uLL);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v84);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v76);
    if ( v78 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v64, &EventProfilerExit, v65, v76);
    }
    return 0LL;
  }
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v84);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v76);
  if ( v78 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v76);
  }
  return (unsigned int)PairingAdapters;
}
