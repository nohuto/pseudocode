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
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct DXGCONTEXT *v38; // rbx
  struct DXGADAPTER **v39; // rax
  int v40; // eax
  unsigned int v41; // ebx
  __int64 CurrentProcess; // rax
  __int64 v43; // r9
  unsigned int v44; // eax
  struct _KTHREAD *v45; // r9
  int v46; // ecx
  __int64 v47; // rcx
  _QWORD *v48; // rdx
  char *v49; // rax
  _QWORD *v50; // rcx
  _QWORD *v51; // rcx
  _BYTE *v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // [rsp+20h] [rbp-E0h]
  _BYTE *v57; // [rsp+50h] [rbp-B0h]
  _BYTE v58[32]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v59; // [rsp+78h] [rbp-88h]
  DXGADAPTER *v60; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v63[32]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v64; // [rsp+B8h] [rbp-48h]
  DXGADAPTER *v65; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v66; // [rsp+C8h] [rbp-38h] BYREF
  DXGADAPTER *v67; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v68; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-20h] BYREF
  int v70; // [rsp+E8h] [rbp-18h]
  _BYTE v71[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v72; // [rsp+100h] [rbp+0h]
  struct OUTPUTDUPL_MGR *v73; // [rsp+108h] [rbp+8h] BYREF
  struct DXGHWQUEUE *v74; // [rsp+110h] [rbp+10h] BYREF
  struct DXGCONTEXT *v75; // [rsp+118h] [rbp+18h] BYREF
  char v76[8]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v77; // [rsp+128h] [rbp+28h]
  char v78; // [rsp+130h] [rbp+30h]
  _QWORD v79[6]; // [rsp+138h] [rbp+38h] BYREF
  char v80; // [rsp+168h] [rbp+68h]
  _BYTE v81[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v82[32]; // [rsp+180h] [rbp+80h] BYREF
  char v83[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v84[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v85; // [rsp+1B0h] [rbp+B0h]
  __int64 v86; // [rsp+1B8h] [rbp+B8h]
  char v87; // [rsp+1C0h] [rbp+C0h]
  __int64 v88; // [rsp+1C8h] [rbp+C8h]
  _BYTE v89[64]; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v90; // [rsp+228h] [rbp+128h]
  char v91; // [rsp+230h] [rbp+130h]

  v2 = *((_DWORD *)a1 + 14);
  v67 = 0LL;
  if ( (v2 & 8) != 0 )
  {
    v35 = *((_DWORD *)a1 + 15);
    v75 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v81, v35, a2, &v75, 0, 1);
    v38 = v75;
    if ( v75 )
    {
      v39 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v67);
      v40 = OutputDuplPreIndirectPresent(*((struct DXGDEVICE **)v38 + 2), *((_DWORD *)a1 + 1), v39, &v68);
      if ( v40 >= 0 )
      {
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v81);
        goto LABEL_2;
      }
      OutputDuplManager = v40;
    }
    else
    {
      v41 = *((_DWORD *)a1 + 15);
      CurrentProcess = PsGetCurrentProcess(v37, v36);
      v43 = v41;
      OutputDuplManager = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, CurrentProcess, v43);
      WdLogGlobalForLineNumber = 2722;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v81);
    goto LABEL_174;
  }
LABEL_2:
  v5 = *((_DWORD *)a1 + 2);
  P = 0LL;
  v64 = 0;
  if ( !PagedPoolZeroedArray<DXGHWQUEUE *,4>::AllocateElements(&P, v5) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2739;
LABEL_169:
    if ( P != v63 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    OutputDuplManager = -1073741801;
    goto LABEL_173;
  }
  v6 = (unsigned int *)*((_QWORD *)a1 + 2);
  v74 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71, *v6, a2, &v74, 0, 1);
  v7 = v74;
  if ( !v74 )
  {
    WdLogSingleEntry1(3LL, **((unsigned int **)a1 + 2));
    WdLogGlobalForLineNumber = 2749;
    goto LABEL_150;
  }
  *(_QWORD *)P = v74;
  if ( !v67 )
  {
    v8 = *(volatile signed __int64 **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 1896LL);
    v67 = (DXGADAPTER *)v8;
    if ( v8 )
    {
      _InterlockedIncrement64(v8 + 3);
      v68 = -1LL;
      v7 = v74;
    }
  }
  v9 = (struct DXGDEVICE **)*((_QWORD *)v7 + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69, v9[2]);
  v11 = *((unsigned int *)a1 + 2);
  Pool2 = 0LL;
  v57 = 0LL;
  v59 = 0;
  if ( (unsigned int)v11 <= 4 )
  {
    Pool2 = v58;
    v57 = v58;
    if ( (_DWORD)v11 )
    {
      memset(v58, 0, 8LL * (unsigned int)v11);
      Pool2 = v58;
    }
    goto LABEL_10;
  }
  v10 = 0xFFFFFFFFFFFFFFFFuLL % v11;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v11 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11, 'KgxD');
    v57 = Pool2;
LABEL_10:
    v59 = v11;
  }
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v10);
    WdLogGlobalForLineNumber = 2768;
LABEL_165:
    if ( v57 != v58 && v57 )
    {
      ExFreePoolWithTag(v57, 0);
    }
    v59 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71);
    goto LABEL_169;
  }
  *Pool2 = v9;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v82, a2);
  for ( i = 1; ; ++i )
  {
    if ( i >= *((_DWORD *)a1 + 2) )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v82);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v79,
        v57,
        v59,
        v14,
        1);
      if ( v80 )
      {
        if ( !v79[0] )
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
        v65 = 0LL;
        v60 = 0LL;
        v73 = 0LL;
        if ( !v67 || (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v16, v15) )
        {
          RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
          v73 = RemoteOutputDuplMgr;
        }
        else
        {
          v17 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v60);
          v18 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v65);
          OutputDuplManager = FindOutputDuplManager(v67, *((_DWORD *)a1 + 1), v18, &v66, v17, &v61, &v73);
          if ( OutputDuplManager < 0 )
          {
            if ( v60 )
            {
              DXGADAPTER::ReleaseReference(v60);
            }
            v60 = 0LL;
            if ( v65 )
            {
              DXGADAPTER::ReleaseReference(v65);
            }
            v65 = 0LL;
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v79);
            if ( v57 != v58 && v57 )
            {
              ExFreePoolWithTag(v57, 0);
            }
            v59 = 0;
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69);
            goto LABEL_45;
          }
          RemoteOutputDuplMgr = v73;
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
          DXGADAPTER_REFERENCE::Assign(&v60, 0LL);
          DXGADAPTER_REFERENCE::Assign(&v65, 0LL);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v79);
          if ( v57 != v58 && v57 )
          {
            ExFreePoolWithTag(v57, 0);
          }
          v59 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71);
          if ( P != v63 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          OutputDuplManager = -1073741275;
          goto LABEL_173;
        }
        if ( *((_DWORD *)a1 + 1) >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
        {
          WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 1));
          v56 = *((unsigned int *)a1 + 1);
          WdLogGlobalForLineNumber = 2865;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"VidPn source 0x%I64x is not valid for output duplication manager",
            v56,
            0LL,
            0LL,
            0LL,
            0LL);
          if ( v60 )
          {
            DXGADAPTER::ReleaseReference(v60);
          }
          v60 = 0LL;
          if ( v65 )
          {
            DXGADAPTER::ReleaseReference(v65);
          }
          v65 = 0LL;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v79);
          if ( v57 != v58 && v57 )
          {
            ExFreePoolWithTag(v57, 0);
          }
          v59 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71);
          if ( P != v63 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v64 = 0;
          if ( v67 )
          {
            DXGADAPTER::ReleaseReference(v67);
          }
          return -1073741811LL;
        }
        v21 = v9[2];
        v78 = 0;
        v77 = *(_QWORD *)(*((_QWORD *)v21 + 2) + 16LL);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
        v22 = v9[2];
        v23 = *(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL);
        v86 = v23;
        v87 = 0;
        v88 = 0LL;
        if ( v23 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
          v85 = -1LL;
          RemoteOutputDuplMgr = v73;
        }
        v24 = (struct DXGADAPTER *)*((_QWORD *)v22 + 237);
        if ( !v24 )
        {
          v24 = *(struct DXGADAPTER **)(*((_QWORD *)v22 + 2) + 16LL);
        }
        COREACCESS::COREACCESS((COREACCESS *)v89, v24);
        v90 = v25;
        v26 = *(_QWORD *)(v25 + 1896);
        if ( v26 == *(_QWORD *)(*(_QWORD *)(v25 + 16) + 16LL) || (v91 = 1, !v26) )
        {
          v91 = 0;
        }
        v27 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v83, 0LL);
        if ( v27 < 0 )
        {
          COREACCESS::~COREACCESS((COREACCESS *)v89);
          COREACCESS::~COREACCESS((COREACCESS *)v84);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
          if ( v60 )
          {
            DXGADAPTER::ReleaseReference(v60);
          }
          v60 = 0LL;
          if ( v65 )
          {
            DXGADAPTER::ReleaseReference(v65);
          }
          v65 = 0LL;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v79);
          if ( v57 != v58 && v57 )
          {
            ExFreePoolWithTag(v57, 0);
          }
          v59 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71);
          if ( P != v63 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v64 = 0;
          if ( v67 )
          {
            DXGADAPTER::ReleaseReference(v67);
          }
          return (unsigned int)v27;
        }
        if ( (*((_DWORD *)a1 + 14) & 0xA) != 0 )
        {
          goto LABEL_36;
        }
        v28 = (ADAPTER_DISPLAY *)*((_QWORD *)v60 + 396);
        if ( v28 )
        {
          if ( !a2 || (v29 = 1, !(*((unsigned int (**)(void))a2[11] + 29))()) )
          {
            v29 = 0;
          }
          v72 = (unsigned int)Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState;
          if ( (Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState & 0x10) == 0 )
          {
            LODWORD(v72) = Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_descriptor,
              Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v72,
              3,
              (__int64)&Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_descriptor);
          }
          if ( !v29 && !ADAPTER_DISPLAY::IsVidPnSourceOwner(v28, v9[2], *((_DWORD *)a1 + 1)) )
          {
            WdLogSingleEntry2(3LL, (__int64)v9, *((unsigned int *)a1 + 1));
            WdLogGlobalForLineNumber = 2896;
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
            DXGADAPTER_REFERENCE::Assign(&v60, 0LL);
            DXGADAPTER_REFERENCE::Assign(&v65, 0LL);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v79);
            if ( v57 != v58 && v57 )
            {
              ExFreePoolWithTag(v57, 0);
            }
            v59 = 0;
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69);
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71);
            if ( P != v63 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            OutputDuplManager = -1071775744;
            goto LABEL_173;
          }
          RemoteOutputDuplMgr = v73;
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
                                  (struct DXGCONTEXT **)v57,
                                  (struct COREDEVICEACCESS *)v83);
            v33 = DXGGLOBAL::GetGlobal();
            ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v33 + 1136), v32);
            COREACCESS::~COREACCESS((COREACCESS *)v89);
            COREACCESS::~COREACCESS((COREACCESS *)v84);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
            if ( v60 )
            {
              DXGADAPTER::ReleaseReference(v60);
            }
            v60 = 0LL;
            if ( v65 )
            {
              DXGADAPTER::ReleaseReference(v65);
            }
            v65 = 0LL;
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v79);
            if ( v57 != v58 && v57 )
            {
              ExFreePoolWithTag(v57, 0);
            }
            v59 = 0;
            if ( v69 && v70 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v69 + 136));
              KeLeaveCriticalRegion();
            }
LABEL_45:
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71);
            if ( P != v63 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v64 = 0;
            if ( v67 )
            {
              DXGADAPTER::ReleaseReference(v67);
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
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
          DXGADAPTER_REFERENCE::Assign(&v60, 0LL);
          DXGADAPTER_REFERENCE::Assign(&v65, 0LL);
LABEL_164:
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v79);
          goto LABEL_165;
        }
        WdLogSingleEntry1(2LL, 1LL);
        WdLogGlobalForLineNumber = 2883;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Output duplication is not supported on render only device 0x%I64x",
          v60 != 0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
        DXGADAPTER_REFERENCE::Assign(&v60, 0LL);
        DXGADAPTER_REFERENCE::Assign(&v65, 0LL);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v79);
      if ( v57 != v58 && v57 )
      {
        ExFreePoolWithTag(v57, 0);
      }
      v59 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69);
LABEL_150:
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71);
      if ( P != v63 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      OutputDuplManager = -1073741811;
      goto LABEL_173;
    }
    v44 = (*(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * i) >> 6) & 0xFFFFFF;
    if ( v44 >= *((_DWORD *)a2 + 74) )
    {
      goto LABEL_107;
    }
    v45 = a2[35];
    if ( ((*(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * i) >> 25) & 0x60) != (*((_BYTE *)v45 + 16 * v44 + 8) & 0x60) )
    {
      goto LABEL_107;
    }
    if ( (*((_DWORD *)v45 + 4 * v44 + 2) & 0x2000) != 0 )
    {
      goto LABEL_107;
    }
    v46 = *((_DWORD *)v45 + 4 * v44 + 2) & 0x1F;
    if ( !v46 )
    {
      goto LABEL_107;
    }
    if ( v46 != 15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_107:
      v47 = 0LL;
      goto LABEL_108;
    }
    v47 = *((_QWORD *)v45 + 2 * v44);
LABEL_108:
    if ( i >= v64 )
    {
      v48 = P;
    }
    else
    {
      v48 = (char *)P + 8 * i;
    }
    *v48 = v47;
    v49 = (char *)P;
    v50 = (char *)P + 8 * i;
    if ( i >= v64 )
    {
      v50 = P;
    }
    OutputDuplManager = -1073741811;
    if ( !*v50 )
    {
      WdLogSingleEntry2(2LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * i), i);
      v55 = *((_QWORD *)a1 + 2);
      WdLogGlobalForLineNumber = 2799;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkOutputDuplPresentToHwQueue failed with invalid HW queue handle 0x%x at index %d",
        *(unsigned int *)(v55 + 4LL * i),
        i,
        0LL,
        0LL,
        0LL);
      goto LABEL_129;
    }
    if ( i < v64 )
    {
      v49 = (char *)P + 8 * i;
    }
    if ( i >= v59 )
    {
      v51 = v57;
    }
    else
    {
      v51 = &v57[8 * i];
    }
    *v51 = *(_QWORD *)(*(_QWORD *)v49 + 16LL);
    v52 = v57;
    v53 = &v57[8 * i];
    if ( i >= v59 )
    {
      v53 = v57;
    }
    if ( *v53 )
    {
      if ( i < v59 )
      {
        v52 = &v57[8 * i];
      }
      if ( *(struct DXGDEVICE **)(*(_QWORD *)v52 + 16LL) == v9[2] )
      {
        continue;
      }
    }
    break;
  }
  WdLogSingleEntry4(2LL, (__int64)v9, *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * i), i, -1073741811LL);
  v54 = *((_QWORD *)a1 + 2);
  WdLogGlobalForLineNumber = 2812;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
    (__int64)v9,
    *(unsigned int *)(v54 + 4LL * i),
    i,
    -1073741811LL,
    0LL);
LABEL_129:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v82);
  if ( v57 != v58 && v57 )
  {
    ExFreePoolWithTag(v57, 0);
  }
  v59 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v69);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v71);
  if ( P != v63 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_173:
  P = 0LL;
  v64 = 0;
LABEL_174:
  DXGADAPTER_REFERENCE::Assign(&v67, 0LL);
  return (unsigned int)OutputDuplManager;
}
