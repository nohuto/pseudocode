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
  struct _KTHREAD **Current; // r12
  __int64 CurrentProcess; // rax
  int DisplayModeList; // ebx
  __int64 v7; // rax
  D3DKMT_DISPLAYMODE *pModeList; // r13
  char v9; // r15
  const volatile void *v10; // rdx
  struct DXGADAPTER *v11; // rsi
  int PairingAdapters; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  struct DXGADAPTER *v16; // rsi
  char v17; // r8
  PRKPROCESS *v18; // r14
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 v26; // r8
  struct DXGGLOBAL *Global; // rax
  int v28; // ebx
  int v29; // eax
  UINT ModeCount; // r12d
  UINT v31; // r15d
  bool IsStereoModeDisabledOnVidPnSource; // dl
  _DWORD *v33; // rdx
  __int64 v34; // r8
  UINT v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // r15d
  unsigned int v38; // r12d
  unsigned __int64 v39; // rsi
  ADAPTER_DISPLAY *v40; // rcx
  unsigned int v41; // r11d
  UINT v42; // r10d
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rdx
  _DWORD *v45; // rdx
  struct DXGGLOBAL *v46; // rax
  struct _D3DKMT_GETDISPLAYMODELIST *v47; // [rsp+20h] [rbp-228h]
  struct _D3DKMT_DISPLAYMODE **v48; // [rsp+28h] [rbp-220h]
  bool v49; // [rsp+50h] [rbp-1F8h]
  unsigned __int8 v50[3]; // [rsp+51h] [rbp-1F7h] BYREF
  int v51; // [rsp+54h] [rbp-1F4h]
  UINT v52; // [rsp+58h] [rbp-1F0h]
  int v53; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-1E0h]
  char v55; // [rsp+70h] [rbp-1D8h]
  char v56; // [rsp+78h] [rbp-1D0h]
  __int128 Destination; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v58; // [rsp+90h] [rbp-1B8h]
  UINT v59; // [rsp+98h] [rbp-1B0h]
  unsigned int v60; // [rsp+9Ch] [rbp-1ACh]
  struct _D3DKMT_DISPLAYMODE *v61; // [rsp+A0h] [rbp-1A8h] BYREF
  struct DXGADAPTER *v62; // [rsp+A8h] [rbp-1A0h] BYREF
  struct DXGADAPTER *v63; // [rsp+B0h] [rbp-198h] BYREF
  unsigned __int64 v64; // [rsp+B8h] [rbp-190h]
  D3DKMT_DISPLAYMODE *v65; // [rsp+C0h] [rbp-188h]
  PRKPROCESS *v66; // [rsp+C8h] [rbp-180h]
  struct _KTHREAD **v67; // [rsp+D0h] [rbp-178h]
  DXGADAPTER *v68[2]; // [rsp+D8h] [rbp-170h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST v69; // [rsp+E8h] [rbp-160h] BYREF
  unsigned __int64 v70; // [rsp+100h] [rbp-148h] BYREF
  ULONG64 v71; // [rsp+108h] [rbp-140h]
  _BYTE v72[24]; // [rsp+110h] [rbp-138h] BYREF
  _KAPC_STATE ApcState; // [rsp+128h] [rbp-120h] BYREF
  char v74; // [rsp+158h] [rbp-F0h]
  _BYTE v75[144]; // [rsp+160h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+1F0h] [rbp-58h]
  int v77; // [rsp+200h] [rbp-48h]
  int v78; // [rsp+204h] [rbp-44h]
  int v79; // [rsp+208h] [rbp-40h]

  v71 = a1;
  v53 = -1;
  v54 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v55 = 1;
    v53 = 2017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2017);
    }
  }
  else
  {
    v55 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v53, 2017);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v67 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    DisplayModeList = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 5822;
    v7 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v7,
      0LL,
      0LL,
      0LL);
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
    if ( v55 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v53);
      }
    }
    return (unsigned int)DisplayModeList;
  }
  Destination = 0LL;
  v58 = 0LL;
  pModeList = 0LL;
  v65 = 0LL;
  v52 = 0;
  v50[0] = 0;
  v9 = 0;
  v10 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v10 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v10, 0x18uLL);
  v62 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v68, Destination, Current, &v62, 1);
  v11 = v62;
  if ( !v62 )
  {
    DisplayModeList = -1073741811;
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 5857;
LABEL_13:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v68);
    goto LABEL_14;
  }
  v63 = 0LL;
  v70 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v62, DWORD1(Destination), 0LL, 0LL, &v63, &v70, 0);
  DisplayModeList = PairingAdapters;
  v51 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(4LL, (__int64)v11, DWORD1(Destination), PairingAdapters);
    WdLogGlobalForLineNumber = 5877;
    goto LABEL_13;
  }
  v16 = v63;
  if ( !v63 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5881;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 5881LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v75, v16, 0LL);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v72, 0LL, v17);
  DXGADAPTER::ReleaseReference(v16);
  if ( !(unsigned int)DxgIsRemoteSessionUsingWddmMonitors() )
  {
    Global = DXGGLOBAL::GetGlobal();
    v18 = (PRKPROCESS *)DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)Global + 122));
    v66 = v18;
    if ( !v18 )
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
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v72);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v75);
      goto LABEL_13;
    }
LABEL_29:
    v74 = 0;
    if ( v18 )
    {
      v28 = *(_DWORD *)v18;
      if ( (unsigned int)PsGetCurrentProcessSessionId(v21, v20, v22, v23, v47, v48) != v28 )
      {
        v9 = 1;
        CPROCESSATTACHHELPER::Attach(&ApcState, v18[2332]);
      }
    }
    v61 = 0LL;
    v29 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v75, 0LL);
    DisplayModeList = v29;
    v51 = v29;
    if ( v29 >= 0 )
    {
      v40 = (ADAPTER_DISPLAY *)*((_QWORD *)v16 + 396);
      if ( DWORD1(Destination) < *((_DWORD *)v40 + 24) )
      {
        if ( ADAPTER_DISPLAY::IsPartOfDesktop(v40, DWORD1(Destination)) )
        {
          *(_QWORD *)&v69.hAdapter = Destination;
          *(&v69.ModeCount + 1) = HIDWORD(v58);
          v69.ModeCount = 0;
          v69.pModeList = 0LL;
          DisplayModeList = DxgkpGetDisplayModeList(
                              v16,
                              (struct COREADAPTERACCESS *)v75,
                              (struct DXGAUTOPUSHLOCK *)v72,
                              0LL,
                              &v69,
                              (const struct _D3DKMT_DISPLAYMODE **)&v61,
                              v50);
          v51 = DisplayModeList;
          if ( DisplayModeList >= 0 )
          {
            ModeCount = v69.ModeCount;
            v52 = v69.ModeCount;
            pModeList = v69.pModeList;
            v65 = v69.pModeList;
            goto LABEL_35;
          }
        }
        else
        {
          DisplayModeList = -1071774972;
          v51 = -1071774972;
          WdLogSingleEntry3(7LL, -1071774972LL, (__int64)v16, DWORD1(Destination));
          WdLogGlobalForLineNumber = 5983;
        }
      }
      else
      {
        DisplayModeList = -1071774972;
        v51 = -1071774972;
        WdLogSingleEntry3(7LL, -1071774972LL, (__int64)v16, DWORD1(Destination));
        WdLogGlobalForLineNumber = 5974;
      }
    }
    else
    {
      WdLogSingleEntry4(7LL, v29, (__int64)Current, (unsigned int)Destination, (__int64)v16);
      WdLogGlobalForLineNumber = 5966;
    }
    ModeCount = v52;
LABEL_35:
    if ( v9 )
    {
      CPROCESSATTACHHELPER::Detach(&ApcState);
    }
    if ( DisplayModeList >= 0 )
    {
      v31 = ModeCount;
      IsStereoModeDisabledOnVidPnSource = ADAPTER_DISPLAY::IsStereoModeDisabledOnVidPnSource(
                                            *((ADAPTER_DISPLAY **)v16 + 396),
                                            DWORD1(Destination));
      v49 = IsStereoModeDisabledOnVidPnSource;
      if ( IsStereoModeDisabledOnVidPnSource && ModeCount )
      {
        v33 = (_DWORD *)&pModeList->Flags + 1;
        v34 = ModeCount;
        do
        {
          v35 = v31 - 1;
          if ( (*v33 & 0x10) == 0 )
          {
            v35 = v31;
          }
          v31 = v35;
          v33 += 11;
          --v34;
        }
        while ( v34 );
        IsStereoModeDisabledOnVidPnSource = v49;
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v77 = 31;
      v78 = 119;
      v79 = 113;
      v36 = (v61 != 0LL) + v31;
      v37 = *((_QWORD *)v16 + 397) == 0LL ? 7 : 1;
      v38 = v36 * v37;
      v39 = *((_QWORD *)&Destination + 1);
      if ( *((_QWORD *)&Destination + 1) )
      {
        if ( (unsigned int)v58 >= v38 )
        {
          v56 = 0;
          v64 = *((_QWORD *)&Destination + 1);
          v41 = 0;
          v60 = 0;
          while ( v41 < v37 )
          {
            v42 = 0;
            v59 = 0;
            while ( v42 < v52 )
            {
              if ( !IsStereoModeDisabledOnVidPnSource
                || (v36 = *((unsigned int *)&pModeList[v42].Flags + 1), (v36 & 0x10) == 0) )
              {
                v43 = v39;
                v39 += 44LL;
                v64 = v39;
                lambda_4ad224167d91228276911ab76f1e9490_::operator()(
                  v36,
                  v43,
                  (__int64)&pModeList[v42],
                  si128.m128i_i32[v41]);
                IsStereoModeDisabledOnVidPnSource = v49;
              }
              v59 = ++v42;
            }
            if ( v61 )
            {
              v44 = v39;
              v39 += 44LL;
              v64 = v39;
              lambda_4ad224167d91228276911ab76f1e9490_::operator()(v36, v44, (__int64)v61, si128.m128i_i32[v41]);
            }
            v60 = ++v41;
            IsStereoModeDisabledOnVidPnSource = v49;
          }
        }
        else
        {
          DisplayModeList = -1073741789;
          v51 = -1073741789;
        }
      }
      v45 = (_DWORD *)(v71 + 16);
      if ( v71 + 16 >= MmUserProbeAddress )
      {
        v45 = (_DWORD *)MmUserProbeAddress;
      }
      *v45 = v38;
    }
    if ( v50[0] )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(pModeList);
    }
    if ( v18 )
    {
      v46 = DXGGLOBAL::GetGlobal();
      DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)v46 + 122), (struct DXGSESSIONDATA *)v18);
    }
    else
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v74 )
    {
      KeUnstackDetachProcess(&ApcState);
      v74 = 0;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v72);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v75);
    if ( v68[0] )
    {
      DXGADAPTER::ReleaseReference(v68[0]);
    }
    goto LABEL_14;
  }
  v18 = 0LL;
  v66 = 0LL;
  v19 = DxgkAcquireSessionModeChangeLock(0);
  v24 = v19;
  v51 = v19;
  if ( v19 >= 0 )
  {
    v9 = 0;
    goto LABEL_29;
  }
  WdLogSingleEntry1(2LL, v19);
  WdLogGlobalForLineNumber = 5903;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire current session mode change shared lock, returning 0x%I64x.",
    v24,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v72);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v75);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v68);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
  if ( v55 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v53);
  }
  return (unsigned int)v24;
}
