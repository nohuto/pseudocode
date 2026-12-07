/*
 * XREFs of DxgkGetDisplayModeList
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@E@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsStereoModeDisabledOnVidPnSource@ADAPTER_DISPLAY@@QEBA_NI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _lambda_4ad224167d91228276911ab76f1e9490_::operator()
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetDisplayModeList(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // r12
  __int64 CurrentProcess; // rax
  int DisplayModeList; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  D3DKMT_DISPLAYMODE *pModeList; // r13
  char v13; // r15
  const volatile void *v14; // rdx
  struct DXGADAPTER *v15; // rsi
  int PairingAdapters; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  struct DXGADAPTER *v20; // rsi
  char v21; // r8
  PRKPROCESS *v22; // r14
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r15
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGGLOBAL *Global; // rax
  int v32; // ebx
  int v33; // eax
  UINT ModeCount; // r12d
  UINT v35; // r15d
  bool IsStereoModeDisabledOnVidPnSource; // dl
  _DWORD *v37; // rdx
  __int64 v38; // r8
  UINT v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // r15d
  unsigned int v42; // r12d
  unsigned __int64 v43; // rsi
  ADAPTER_DISPLAY *v44; // rcx
  unsigned int v45; // r11d
  UINT v46; // r10d
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rdx
  _DWORD *v49; // rdx
  struct DXGGLOBAL *v50; // rax
  struct _D3DKMT_GETDISPLAYMODELIST *v51; // [rsp+20h] [rbp-228h]
  struct _D3DKMT_DISPLAYMODE **v52; // [rsp+28h] [rbp-220h]
  bool v53; // [rsp+50h] [rbp-1F8h]
  unsigned __int8 v54[3]; // [rsp+51h] [rbp-1F7h] BYREF
  int v55; // [rsp+54h] [rbp-1F4h]
  UINT v56; // [rsp+58h] [rbp-1F0h]
  int v57; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 v58; // [rsp+68h] [rbp-1E0h]
  char v59; // [rsp+70h] [rbp-1D8h]
  char v60; // [rsp+78h] [rbp-1D0h]
  __int128 Destination; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v62; // [rsp+90h] [rbp-1B8h]
  UINT v63; // [rsp+98h] [rbp-1B0h]
  unsigned int v64; // [rsp+9Ch] [rbp-1ACh]
  struct _D3DKMT_DISPLAYMODE *v65; // [rsp+A0h] [rbp-1A8h] BYREF
  struct DXGADAPTER *v66; // [rsp+A8h] [rbp-1A0h] BYREF
  struct DXGADAPTER *v67; // [rsp+B0h] [rbp-198h] BYREF
  unsigned __int64 v68; // [rsp+B8h] [rbp-190h]
  D3DKMT_DISPLAYMODE *v69; // [rsp+C0h] [rbp-188h]
  PRKPROCESS *v70; // [rsp+C8h] [rbp-180h]
  struct _KTHREAD **v71; // [rsp+D0h] [rbp-178h]
  DXGADAPTER *v72[2]; // [rsp+D8h] [rbp-170h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST v73; // [rsp+E8h] [rbp-160h] BYREF
  unsigned __int64 v74; // [rsp+100h] [rbp-148h] BYREF
  ULONG64 v75; // [rsp+108h] [rbp-140h]
  _BYTE v76[24]; // [rsp+110h] [rbp-138h] BYREF
  _KAPC_STATE ApcState; // [rsp+128h] [rbp-120h] BYREF
  char v78; // [rsp+158h] [rbp-F0h]
  _BYTE v79[144]; // [rsp+160h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+1F0h] [rbp-58h]
  int v81; // [rsp+200h] [rbp-48h]
  int v82; // [rsp+204h] [rbp-44h]
  int v83; // [rsp+208h] [rbp-40h]

  v75 = a1;
  v57 = -1;
  v58 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v59 = 1;
    v57 = 2017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2017);
    }
  }
  else
  {
    v59 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v57, 2017);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v71 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    DisplayModeList = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 5822;
    v11 = PsGetCurrentProcess(v10, v9);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v11,
      0LL,
      0LL,
      0LL);
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( v59 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v57);
      }
    }
    return (unsigned int)DisplayModeList;
  }
  Destination = 0LL;
  v62 = 0LL;
  pModeList = 0LL;
  v69 = 0LL;
  v56 = 0;
  v54[0] = 0;
  v13 = 0;
  v14 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v14 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v14, 0x18uLL);
  v66 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v72, Destination, Current, &v66, 1);
  v15 = v66;
  if ( !v66 )
  {
    DisplayModeList = -1073741811;
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 5857;
LABEL_13:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v72);
    goto LABEL_14;
  }
  v67 = 0LL;
  v74 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v66, DWORD1(Destination), 0LL, 0LL, &v67, &v74, 0);
  DisplayModeList = PairingAdapters;
  v55 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(4LL, (__int64)v15, DWORD1(Destination), PairingAdapters);
    WdLogGlobalForLineNumber = 5877;
    goto LABEL_13;
  }
  v20 = v67;
  if ( !v67 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5881;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 5881LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v79, v20, 0LL);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76, 0LL, v21);
  DXGADAPTER::ReleaseReference(v20);
  if ( !(unsigned int)DxgIsRemoteSessionUsingWddmMonitors() )
  {
    Global = DXGGLOBAL::GetGlobal();
    v22 = (PRKPROCESS *)DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)Global + 122));
    v70 = v22;
    if ( !v22 )
    {
      DisplayModeList = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5925;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire console session mode change shared lock, returning 0x%I64x.",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v79);
      goto LABEL_13;
    }
LABEL_29:
    v78 = 0;
    if ( v22 )
    {
      v32 = *(_DWORD *)v22;
      if ( (unsigned int)PsGetCurrentProcessSessionId(v25, v24, v26, v27, v51, v52) != v32 )
      {
        v13 = 1;
        CPROCESSATTACHHELPER::Attach(&ApcState, v22[2348]);
      }
    }
    v65 = 0LL;
    v33 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v79, 0LL);
    DisplayModeList = v33;
    v55 = v33;
    if ( v33 >= 0 )
    {
      v44 = (ADAPTER_DISPLAY *)*((_QWORD *)v20 + 396);
      if ( DWORD1(Destination) < *((_DWORD *)v44 + 24) )
      {
        if ( ADAPTER_DISPLAY::IsPartOfDesktop(v44, DWORD1(Destination)) )
        {
          *(_QWORD *)&v73.hAdapter = Destination;
          *(&v73.ModeCount + 1) = HIDWORD(v62);
          v73.ModeCount = 0;
          v73.pModeList = 0LL;
          DisplayModeList = DxgkpGetDisplayModeList(
                              v20,
                              (struct COREADAPTERACCESS *)v79,
                              (struct DXGAUTOPUSHLOCK *)v76,
                              0LL,
                              &v73,
                              (const struct _D3DKMT_DISPLAYMODE **)&v65,
                              v54);
          v55 = DisplayModeList;
          if ( DisplayModeList >= 0 )
          {
            ModeCount = v73.ModeCount;
            v56 = v73.ModeCount;
            pModeList = v73.pModeList;
            v69 = v73.pModeList;
            goto LABEL_35;
          }
        }
        else
        {
          DisplayModeList = -1071774972;
          v55 = -1071774972;
          WdLogSingleEntry3(7LL, -1071774972LL, (__int64)v20, DWORD1(Destination));
          WdLogGlobalForLineNumber = 5983;
        }
      }
      else
      {
        DisplayModeList = -1071774972;
        v55 = -1071774972;
        WdLogSingleEntry3(7LL, -1071774972LL, (__int64)v20, DWORD1(Destination));
        WdLogGlobalForLineNumber = 5974;
      }
    }
    else
    {
      WdLogSingleEntry4(7LL, v33, (__int64)Current, (unsigned int)Destination, (__int64)v20);
      WdLogGlobalForLineNumber = 5966;
    }
    ModeCount = v56;
LABEL_35:
    if ( v13 )
    {
      CPROCESSATTACHHELPER::Detach(&ApcState);
    }
    if ( DisplayModeList >= 0 )
    {
      v35 = ModeCount;
      IsStereoModeDisabledOnVidPnSource = ADAPTER_DISPLAY::IsStereoModeDisabledOnVidPnSource(
                                            *((ADAPTER_DISPLAY **)v20 + 396),
                                            DWORD1(Destination));
      v53 = IsStereoModeDisabledOnVidPnSource;
      if ( IsStereoModeDisabledOnVidPnSource && ModeCount )
      {
        v37 = (_DWORD *)&pModeList->Flags + 1;
        v38 = ModeCount;
        do
        {
          v39 = v35 - 1;
          if ( (*v37 & 0x10) == 0 )
          {
            v39 = v35;
          }
          v35 = v39;
          v37 += 11;
          --v38;
        }
        while ( v38 );
        IsStereoModeDisabledOnVidPnSource = v53;
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v81 = 31;
      v82 = 119;
      v83 = 113;
      v40 = (v65 != 0LL) + v35;
      v41 = *((_QWORD *)v20 + 397) == 0LL ? 7 : 1;
      v42 = v40 * v41;
      v43 = *((_QWORD *)&Destination + 1);
      if ( *((_QWORD *)&Destination + 1) )
      {
        if ( (unsigned int)v62 >= v42 )
        {
          v60 = 0;
          v68 = *((_QWORD *)&Destination + 1);
          v45 = 0;
          v64 = 0;
          while ( v45 < v41 )
          {
            v46 = 0;
            v63 = 0;
            while ( v46 < v56 )
            {
              if ( !IsStereoModeDisabledOnVidPnSource
                || (v40 = *((unsigned int *)&pModeList[v46].Flags + 1), (v40 & 0x10) == 0) )
              {
                v47 = v43;
                v43 += 44LL;
                v68 = v43;
                lambda_4ad224167d91228276911ab76f1e9490_::operator()(
                  v40,
                  v47,
                  (__int64)&pModeList[v46],
                  si128.m128i_i32[v45]);
                IsStereoModeDisabledOnVidPnSource = v53;
              }
              v63 = ++v46;
            }
            if ( v65 )
            {
              v48 = v43;
              v43 += 44LL;
              v68 = v43;
              lambda_4ad224167d91228276911ab76f1e9490_::operator()(v40, v48, (__int64)v65, si128.m128i_i32[v45]);
            }
            v64 = ++v45;
            IsStereoModeDisabledOnVidPnSource = v53;
          }
        }
        else
        {
          DisplayModeList = -1073741789;
          v55 = -1073741789;
        }
      }
      v49 = (_DWORD *)(v75 + 16);
      if ( v75 + 16 >= MmUserProbeAddress )
      {
        v49 = (_DWORD *)MmUserProbeAddress;
      }
      *v49 = v42;
    }
    if ( v54[0] )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(pModeList);
    }
    if ( v22 )
    {
      v50 = DXGGLOBAL::GetGlobal();
      DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)v50 + 122), (struct DXGSESSIONDATA *)v22);
    }
    else
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v78 )
    {
      KeUnstackDetachProcess(&ApcState);
      v78 = 0;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v79);
    if ( v72[0] )
    {
      DXGADAPTER::ReleaseReference(v72[0]);
    }
    goto LABEL_14;
  }
  v22 = 0LL;
  v70 = 0LL;
  v23 = DxgkAcquireSessionModeChangeLock(0);
  v28 = v23;
  v55 = v23;
  if ( v23 >= 0 )
  {
    v13 = 0;
    goto LABEL_29;
  }
  WdLogSingleEntry1(2LL, v23);
  WdLogGlobalForLineNumber = 5903;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire current session mode change shared lock, returning 0x%I64x.",
    v28,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v79);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v72);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
  if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v57);
  }
  return (unsigned int)v28;
}
