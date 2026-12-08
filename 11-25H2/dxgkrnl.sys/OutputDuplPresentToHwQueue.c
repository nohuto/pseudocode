/*
 * XREFs of ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     NtDxgkOutputDuplPresentToHwQueue
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$03@@QEAAPEAPEAVDXGHWQUEUE@@I@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?OutputDuplPreIndirectPresent@@YAJPEAVDXGDEVICE@@IPEAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall OutputDuplPresentToHwQueue(struct _D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE *a1, struct _KTHREAD **a2)
{
  int v2; // eax
  unsigned int v5; // edx
  unsigned int *v6; // rdx
  struct DXGHWQUEUE *v7; // rbx
  volatile signed __int64 *v8; // rsi
  struct DXGDEVICE **v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  _QWORD *Pool2; // rcx
  unsigned int i; // r14d
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct DXGADAPTER **v17; // rbx
  struct DXGADAPTER **v18; // rax
  int OutputDuplManager; // ebx
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rbx
  struct DXGDEVICE *v21; // rax
  struct DXGDEVICE *v22; // r8
  __int64 v23; // rcx
  struct DXGADAPTER *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // esi
  ADAPTER_DISPLAY *v28; // rsi
  char v29; // bl
  struct DXGGLOBAL *Global; // rax
  const struct DXGK_PRESENT_PARAMS *v31; // rax
  const struct DXGK_PRESENT_PARAMS *v32; // rsi
  struct DXGGLOBAL *v33; // rax
  unsigned int v35; // edx
  struct DXGCONTEXT *v36; // rbx
  struct DXGADAPTER **v37; // rax
  int v38; // eax
  unsigned int v39; // ebx
  __int64 CurrentProcess; // rax
  __int64 v41; // r9
  unsigned int v42; // eax
  struct _KTHREAD *v43; // r9
  int v44; // ecx
  __int64 v45; // rcx
  _QWORD *v46; // rdx
  char *v47; // rax
  _QWORD *v48; // rcx
  _QWORD *v49; // rcx
  _BYTE *v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // [rsp+20h] [rbp-E0h]
  _BYTE *v55; // [rsp+50h] [rbp-B0h]
  _BYTE v56[32]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v57; // [rsp+78h] [rbp-88h]
  DXGADAPTER *v58; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v59; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v61[32]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v62; // [rsp+B8h] [rbp-48h]
  DXGADAPTER *v63; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v64; // [rsp+C8h] [rbp-38h] BYREF
  DXGADAPTER *v65; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v66; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v67; // [rsp+E0h] [rbp-20h] BYREF
  int v68; // [rsp+E8h] [rbp-18h]
  _BYTE v69[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v70; // [rsp+100h] [rbp+0h]
  struct OUTPUTDUPL_MGR *v71; // [rsp+108h] [rbp+8h] BYREF
  struct DXGHWQUEUE *v72; // [rsp+110h] [rbp+10h] BYREF
  struct DXGCONTEXT *v73; // [rsp+118h] [rbp+18h] BYREF
  char v74[8]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v75; // [rsp+128h] [rbp+28h]
  char v76; // [rsp+130h] [rbp+30h]
  _QWORD v77[6]; // [rsp+138h] [rbp+38h] BYREF
  char v78; // [rsp+168h] [rbp+68h]
  _BYTE v79[16]; // [rsp+170h] [rbp+70h] BYREF
  char v80[32]; // [rsp+180h] [rbp+80h] BYREF
  char v81[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v82[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v83; // [rsp+1B0h] [rbp+B0h]
  __int64 v84; // [rsp+1B8h] [rbp+B8h]
  char v85; // [rsp+1C0h] [rbp+C0h]
  __int64 v86; // [rsp+1C8h] [rbp+C8h]
  _BYTE v87[64]; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v88; // [rsp+228h] [rbp+128h]
  char v89; // [rsp+230h] [rbp+130h]

  v2 = *((_DWORD *)a1 + 14);
  v65 = 0LL;
  if ( (v2 & 8) != 0 )
  {
    v35 = *((_DWORD *)a1 + 15);
    v73 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v79, v35, a2, &v73, 0, 1);
    v36 = v73;
    if ( v73 )
    {
      v37 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v65);
      v38 = OutputDuplPreIndirectPresent(*((struct DXGDEVICE **)v36 + 2), *((_DWORD *)a1 + 1), v37, &v66);
      if ( v38 >= 0 )
      {
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v79);
        goto LABEL_2;
      }
      OutputDuplManager = v38;
    }
    else
    {
      v39 = *((_DWORD *)a1 + 15);
      CurrentProcess = PsGetCurrentProcess();
      v41 = v39;
      OutputDuplManager = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, CurrentProcess, v41);
      WdLogGlobalForLineNumber = 2722;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v79);
    goto LABEL_174;
  }
LABEL_2:
  v5 = *((_DWORD *)a1 + 2);
  P = 0LL;
  v62 = 0;
  if ( !PagedPoolZeroedArray<DXGHWQUEUE *,4>::AllocateElements(&P, v5) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2739;
LABEL_169:
    if ( P != v61 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    OutputDuplManager = -1073741801;
    goto LABEL_173;
  }
  v6 = (unsigned int *)*((_QWORD *)a1 + 2);
  v72 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69, *v6, a2, &v72, 0, 1);
  v7 = v72;
  if ( !v72 )
  {
    WdLogSingleEntry1(3LL, **((unsigned int **)a1 + 2));
    WdLogGlobalForLineNumber = 2749;
    goto LABEL_150;
  }
  *(_QWORD *)P = v72;
  if ( !v65 )
  {
    v8 = *(volatile signed __int64 **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 1896LL);
    v65 = (DXGADAPTER *)v8;
    if ( v8 )
    {
      _InterlockedIncrement64(v8 + 3);
      v66 = -1LL;
      v7 = v72;
    }
  }
  v9 = (struct DXGDEVICE **)*((_QWORD *)v7 + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67, v9[2]);
  v11 = *((unsigned int *)a1 + 2);
  Pool2 = 0LL;
  v55 = 0LL;
  v57 = 0;
  if ( (unsigned int)v11 <= 4 )
  {
    Pool2 = v56;
    v55 = v56;
    if ( (_DWORD)v11 )
    {
      memset(v56, 0, 8LL * (unsigned int)v11);
      Pool2 = v56;
    }
    goto LABEL_10;
  }
  v10 = 0xFFFFFFFFFFFFFFFFuLL % v11;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v11 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11, 'KgxD');
    v55 = Pool2;
LABEL_10:
    v57 = v11;
  }
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v10);
    WdLogGlobalForLineNumber = 2768;
LABEL_165:
    if ( v55 != v56 && v55 )
    {
      ExFreePoolWithTag(v55, 0);
    }
    v57 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
    goto LABEL_169;
  }
  *Pool2 = v9;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v80, a2);
  for ( i = 1; ; ++i )
  {
    if ( i >= *((_DWORD *)a1 + 2) )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v77,
        v55,
        v57,
        v14,
        1);
      if ( v78 )
      {
        if ( !v77[0] )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 2829;
          goto LABEL_164;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 2834;
      }
      else
      {
        v63 = 0LL;
        v58 = 0LL;
        v71 = 0LL;
        if ( !v65 || (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v16, v15) )
        {
          RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
          v71 = RemoteOutputDuplMgr;
        }
        else
        {
          v17 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v58);
          v18 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v63);
          OutputDuplManager = FindOutputDuplManager(v65, *((_DWORD *)a1 + 1), v18, &v64, v17, &v59, &v71);
          if ( OutputDuplManager < 0 )
          {
            if ( v58 )
            {
              DXGADAPTER::ReleaseReference(v58);
            }
            v58 = 0LL;
            if ( v63 )
            {
              DXGADAPTER::ReleaseReference(v63);
            }
            v63 = 0LL;
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
            if ( v55 != v56 && v55 )
            {
              ExFreePoolWithTag(v55, 0);
            }
            v57 = 0;
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67);
            goto LABEL_45;
          }
          RemoteOutputDuplMgr = v71;
        }
        if ( !RemoteOutputDuplMgr )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2858;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Failed to get output dupl manager",
            2858LL,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGADAPTER_REFERENCE::Assign(&v58, 0LL);
          DXGADAPTER_REFERENCE::Assign(&v63, 0LL);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
          if ( v55 != v56 && v55 )
          {
            ExFreePoolWithTag(v55, 0);
          }
          v57 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
          if ( P != v61 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          OutputDuplManager = -1073741275;
          goto LABEL_173;
        }
        if ( *((_DWORD *)a1 + 1) >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
        {
          WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 1));
          v54 = *((unsigned int *)a1 + 1);
          WdLogGlobalForLineNumber = 2865;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"VidPn source 0x%I64x is not valid for output duplication manager",
            v54,
            0LL,
            0LL,
            0LL,
            0LL);
          if ( v58 )
          {
            DXGADAPTER::ReleaseReference(v58);
          }
          v58 = 0LL;
          if ( v63 )
          {
            DXGADAPTER::ReleaseReference(v63);
          }
          v63 = 0LL;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
          if ( v55 != v56 && v55 )
          {
            ExFreePoolWithTag(v55, 0);
          }
          v57 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
          if ( P != v61 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v62 = 0;
          if ( v65 )
          {
            DXGADAPTER::ReleaseReference(v65);
          }
          return -1073741811LL;
        }
        v21 = v9[2];
        v76 = 0;
        v75 = *(_QWORD *)(*((_QWORD *)v21 + 2) + 16LL);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v74);
        v22 = v9[2];
        v23 = *(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL);
        v84 = v23;
        v85 = 0;
        v86 = 0LL;
        if ( v23 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
          v83 = -1LL;
          RemoteOutputDuplMgr = v71;
        }
        v24 = (struct DXGADAPTER *)*((_QWORD *)v22 + 237);
        if ( !v24 )
        {
          v24 = *(struct DXGADAPTER **)(*((_QWORD *)v22 + 2) + 16LL);
        }
        COREACCESS::COREACCESS((COREACCESS *)v87, v24);
        v88 = v25;
        v26 = *(_QWORD *)(v25 + 1896);
        if ( v26 == *(_QWORD *)(*(_QWORD *)(v25 + 16) + 16LL) || (v89 = 1, !v26) )
        {
          v89 = 0;
        }
        v27 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v81, 0LL);
        if ( v27 < 0 )
        {
          COREACCESS::~COREACCESS((COREACCESS *)v87);
          COREACCESS::~COREACCESS((COREACCESS *)v82);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v74);
          if ( v58 )
          {
            DXGADAPTER::ReleaseReference(v58);
          }
          v58 = 0LL;
          if ( v63 )
          {
            DXGADAPTER::ReleaseReference(v63);
          }
          v63 = 0LL;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
          if ( v55 != v56 && v55 )
          {
            ExFreePoolWithTag(v55, 0);
          }
          v57 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
          if ( P != v61 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v62 = 0;
          if ( v65 )
          {
            DXGADAPTER::ReleaseReference(v65);
          }
          return (unsigned int)v27;
        }
        if ( (*((_DWORD *)a1 + 14) & 0xA) != 0 )
        {
          goto LABEL_36;
        }
        v28 = (ADAPTER_DISPLAY *)*((_QWORD *)v58 + 396);
        if ( v28 )
        {
          if ( !a2 || (v29 = 1, !(*((unsigned int (**)(void))a2[11] + 29))()) )
          {
            v29 = 0;
          }
          v70 = (unsigned int)Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState;
          if ( (Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState & 0x10) == 0 )
          {
            LODWORD(v70) = Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_descriptor,
              Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v70,
              3,
              (__int64)&Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_descriptor);
          }
          if ( !v29 && !ADAPTER_DISPLAY::IsVidPnSourceOwner(v28, v9[2], *((_DWORD *)a1 + 1)) )
          {
            WdLogSingleEntry2(3LL, (__int64)v9, *((unsigned int *)a1 + 1));
            WdLogGlobalForLineNumber = 2896;
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v74);
            DXGADAPTER_REFERENCE::Assign(&v58, 0LL);
            DXGADAPTER_REFERENCE::Assign(&v63, 0LL);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
            if ( v55 != v56 && v55 )
            {
              ExFreePoolWithTag(v55, 0);
            }
            v57 = 0;
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67);
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
            if ( P != v61 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            OutputDuplManager = -1071775744;
            goto LABEL_173;
          }
          RemoteOutputDuplMgr = v71;
LABEL_36:
          Global = DXGGLOBAL::GetGlobal();
          v31 = (const struct DXGK_PRESENT_PARAMS *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
          v32 = v31;
          if ( v31 )
          {
            memset(v31, 0, 0x5F8uLL);
            *((_QWORD *)v32 + 188) = P;
            OutputDuplManager = OUTPUTDUPL_MGR::ProcessPresent(
                                  RemoteOutputDuplMgr,
                                  (struct DXGCONTEXT *)v9,
                                  *(struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS *)((char *)a1 + 56),
                                  *(_DWORD *)a1,
                                  *((_DWORD *)a1 + 2) - 1,
                                  (struct _D3DKMT_PRESENT_RGNS *)((char *)a1 + 24),
                                  v32,
                                  *((_DWORD *)a1 + 1),
                                  (struct DXGCONTEXT **)v55,
                                  (struct COREDEVICEACCESS *)v81);
            v33 = DXGGLOBAL::GetGlobal();
            ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v33 + 1136), v32);
            COREACCESS::~COREACCESS((COREACCESS *)v87);
            COREACCESS::~COREACCESS((COREACCESS *)v82);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v74);
            if ( v58 )
            {
              DXGADAPTER::ReleaseReference(v58);
            }
            v58 = 0LL;
            if ( v63 )
            {
              DXGADAPTER::ReleaseReference(v63);
            }
            v63 = 0LL;
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
            if ( v55 != v56 && v55 )
            {
              ExFreePoolWithTag(v55, 0);
            }
            v57 = 0;
            if ( v67 && v68 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v67 + 136));
              KeLeaveCriticalRegion();
            }
LABEL_45:
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
            if ( P != v61 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v62 = 0;
            if ( v65 )
            {
              DXGADAPTER::ReleaseReference(v65);
            }
            return (unsigned int)OutputDuplManager;
          }
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2906;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for present parameters. Returing 0x%I64x",
            -1073741801LL,
            0LL,
            0LL,
            0LL,
            0LL);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v74);
          DXGADAPTER_REFERENCE::Assign(&v58, 0LL);
          DXGADAPTER_REFERENCE::Assign(&v63, 0LL);
LABEL_164:
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
          goto LABEL_165;
        }
        WdLogSingleEntry1(2LL, 1LL);
        WdLogGlobalForLineNumber = 2883;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Output duplication is not supported on render only device 0x%I64x",
          v58 != 0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v74);
        DXGADAPTER_REFERENCE::Assign(&v58, 0LL);
        DXGADAPTER_REFERENCE::Assign(&v63, 0LL);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
      if ( v55 != v56 && v55 )
      {
        ExFreePoolWithTag(v55, 0);
      }
      v57 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67);
LABEL_150:
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
      if ( P != v61 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      OutputDuplManager = -1073741811;
      goto LABEL_173;
    }
    v42 = (*(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * i) >> 6) & 0xFFFFFF;
    if ( v42 >= *((_DWORD *)a2 + 74) )
    {
      goto LABEL_107;
    }
    v43 = a2[35];
    if ( ((*(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * i) >> 25) & 0x60) != (*((_BYTE *)v43 + 16 * v42 + 8) & 0x60) )
    {
      goto LABEL_107;
    }
    if ( (*((_DWORD *)v43 + 4 * v42 + 2) & 0x2000) != 0 )
    {
      goto LABEL_107;
    }
    v44 = *((_DWORD *)v43 + 4 * v42 + 2) & 0x1F;
    if ( !v44 )
    {
      goto LABEL_107;
    }
    if ( v44 != 15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_107:
      v45 = 0LL;
      goto LABEL_108;
    }
    v45 = *((_QWORD *)v43 + 2 * v42);
LABEL_108:
    if ( i >= v62 )
    {
      v46 = P;
    }
    else
    {
      v46 = (char *)P + 8 * i;
    }
    *v46 = v45;
    v47 = (char *)P;
    v48 = (char *)P + 8 * i;
    if ( i >= v62 )
    {
      v48 = P;
    }
    OutputDuplManager = -1073741811;
    if ( !*v48 )
    {
      WdLogSingleEntry2(2LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * i), i);
      v53 = *((_QWORD *)a1 + 2);
      WdLogGlobalForLineNumber = 2799;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkOutputDuplPresentToHwQueue failed with invalid HW queue handle 0x%x at index %d",
        *(unsigned int *)(v53 + 4LL * i),
        i,
        0LL,
        0LL,
        0LL);
      goto LABEL_129;
    }
    if ( i < v62 )
    {
      v47 = (char *)P + 8 * i;
    }
    if ( i >= v57 )
    {
      v49 = v55;
    }
    else
    {
      v49 = &v55[8 * i];
    }
    *v49 = *(_QWORD *)(*(_QWORD *)v47 + 16LL);
    v50 = v55;
    v51 = &v55[8 * i];
    if ( i >= v57 )
    {
      v51 = v55;
    }
    if ( *v51 )
    {
      if ( i < v57 )
      {
        v50 = &v55[8 * i];
      }
      if ( *(struct DXGDEVICE **)(*(_QWORD *)v50 + 16LL) == v9[2] )
      {
        continue;
      }
    }
    break;
  }
  WdLogSingleEntry4(2LL, (__int64)v9, *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * i), i, -1073741811LL);
  v52 = *((_QWORD *)a1 + 2);
  WdLogGlobalForLineNumber = 2812;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
    (__int64)v9,
    *(unsigned int *)(v52 + 4LL * i),
    i,
    -1073741811LL,
    0LL);
LABEL_129:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80);
  if ( v55 != v56 && v55 )
  {
    ExFreePoolWithTag(v55, 0);
  }
  v57 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v67);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
  if ( P != v61 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_173:
  P = 0LL;
  v62 = 0;
LABEL_174:
  DXGADAPTER_REFERENCE::Assign(&v65, 0LL);
  return (unsigned int)OutputDuplManager;
}
