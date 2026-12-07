/*
 * XREFs of ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callers:
 *     ?HitTestRequest@CInputProxy@@UEAA_NPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?AcquireShared@CTreeLock@@QEAAXXZ
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     ?RequestOffThreadCleanTree@CComposition@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

_BOOL8 __fastcall CInputManager::s_HitTestRequest(struct tagDITCALLBACKSTRUCT *a1)
{
  __int64 v2; // r8
  int v3; // ebx
  CHitTestContext *v4; // r15
  unsigned __int64 v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // rax
  signed __int32 v8; // eax
  CResource *v9; // r14
  signed __int32 v10; // esi
  void *v11; // rdx
  __int64 v12; // rax
  signed __int32 v13; // eax
  _DWORD *Value; // rsi
  int v15; // ecx
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  CThreadContext *v21; // rax
  CThreadContext *v22; // rax
  signed __int32 v23; // eax
  CResource *v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+78h] [rbp-88h] BYREF
  int v34; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+88h] [rbp-78h] BYREF
  int v36; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+98h] [rbp-68h] BYREF
  int v38; // [rsp+A0h] [rbp-60h] BYREF
  int v39; // [rsp+A8h] [rbp-58h] BYREF
  int v40; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v41; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v42[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-38h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-20h]
  _BYTE v46[64]; // [rsp+E8h] [rbp-18h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  unsigned __int8 v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+40h] BYREF
  __int64 v50; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v51; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v52[2]; // [rsp+158h] [rbp+58h] BYREF
  int v53; // [rsp+168h] [rbp+68h]
  int v54; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v55[64]; // [rsp+170h] [rbp+70h] BYREF
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v57; // [rsp+1C0h] [rbp+C0h]
  __int64 v58; // [rsp+1C8h] [rbp+C8h]
  int *v59; // [rsp+1D0h] [rbp+D0h]
  __int64 v60; // [rsp+1D8h] [rbp+D8h]
  __int64 *v61; // [rsp+1E0h] [rbp+E0h]
  __int64 v62; // [rsp+1E8h] [rbp+E8h]
  __int64 *v63; // [rsp+1F0h] [rbp+F0h]
  __int64 v64; // [rsp+1F8h] [rbp+F8h]
  unsigned __int64 *v65; // [rsp+200h] [rbp+100h]
  __int64 v66; // [rsp+208h] [rbp+108h]
  int *v67; // [rsp+210h] [rbp+110h]
  __int64 v68; // [rsp+218h] [rbp+118h]
  int *v69; // [rsp+220h] [rbp+120h]
  __int64 v70; // [rsp+228h] [rbp+128h]
  int *v71; // [rsp+230h] [rbp+130h]
  __int64 v72; // [rsp+238h] [rbp+138h]
  int *v73; // [rsp+240h] [rbp+140h]
  __int64 v74; // [rsp+248h] [rbp+148h]
  int *v75; // [rsp+250h] [rbp+150h]
  __int64 v76; // [rsp+258h] [rbp+158h]
  int *v77; // [rsp+260h] [rbp+160h]
  __int64 v78; // [rsp+268h] [rbp+168h]
  int *v79; // [rsp+270h] [rbp+170h]
  __int64 v80; // [rsp+278h] [rbp+178h]
  int *v81; // [rsp+280h] [rbp+180h]
  __int64 v82; // [rsp+288h] [rbp+188h]
  int *v83; // [rsp+290h] [rbp+190h]
  __int64 v84; // [rsp+298h] [rbp+198h]
  int *v85; // [rsp+2A0h] [rbp+1A0h]
  __int64 v86; // [rsp+2A8h] [rbp+1A8h]
  int *v87; // [rsp+2B0h] [rbp+1B0h]
  __int64 v88; // [rsp+2B8h] [rbp+1B8h]
  int *v89; // [rsp+2C0h] [rbp+1C0h]
  __int64 v90; // [rsp+2C8h] [rbp+1C8h]
  int *v91; // [rsp+2D0h] [rbp+1D0h]
  __int64 v92; // [rsp+2D8h] [rbp+1D8h]
  int *v93; // [rsp+2E0h] [rbp+1E0h]
  __int64 v94; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v95; // [rsp+2F0h] [rbp+1F0h]
  __int64 v96; // [rsp+2F8h] [rbp+1F8h]
  CResource **v97; // [rsp+300h] [rbp+200h]
  __int64 v98; // [rsp+308h] [rbp+208h]
  _EVENT_DATA_DESCRIPTOR v99; // [rsp+310h] [rbp+210h] BYREF
  int *v100; // [rsp+320h] [rbp+220h]
  __int64 v101; // [rsp+328h] [rbp+228h]
  int *v102; // [rsp+330h] [rbp+230h]
  __int64 v103; // [rsp+338h] [rbp+238h]
  __int64 *v104; // [rsp+340h] [rbp+240h]
  __int64 v105; // [rsp+348h] [rbp+248h]
  int *v106; // [rsp+350h] [rbp+250h]
  __int64 v107; // [rsp+358h] [rbp+258h]
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  InputTraceLogging::PerfRegion::PerfRegion((InputTraceLogging::PerfRegion *)v55, "HitTest", 0LL);
  v42[1] = *((_DWORD *)a1 + 32);
  v3 = 1;
  v43 = *((_QWORD *)a1 + 15);
  v45 = 0LL;
  v48 = 0;
  *(_DWORD *)&v46[56] = 0;
  v47 = 10666LL;
  v44 = 0LL;
  *(__m128i *)&v46[8] = _mm_load_si128((const __m128i *)&_xmm);
  v42[0] = 0;
  *(_QWORD *)v46 = 1065353216LL;
  *(_OWORD *)&v46[24] = 0LL;
  *(__m128i *)&v46[40] = _mm_load_si128((const __m128i *)&_xmm);
  *(_DWORD *)&v46[60] = 1065353216;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    v19 = *((int *)a1 + 29);
    v27 = *((_DWORD *)a1 + 27);
    v20 = *((unsigned int *)a1 + 28) | (unsigned __int64)(v19 << 32);
    v101 = 4LL;
    v26 = *((_DWORD *)a1 + 2);
    v25 = *((_DWORD *)a1 + 1);
    v100 = &v25;
    v102 = &v26;
    v104 = (__int64 *)&v41;
    v106 = &v27;
    v41 = v20;
    v103 = 4LL;
    v105 = 8LL;
    v107 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_HIT_TEST_Start,
      v2,
      5u,
      &v99);
  }
  if ( !CInputManager::s_pInputManager )
  {
LABEL_17:
    v15 = v48;
    v16 = *((_QWORD *)&v44 + 1);
    *((_QWORD *)a1 + 2) = v44;
    *((_DWORD *)a1 + 24) = HIDWORD(v47);
    v17 = (*((_DWORD *)a1 + 25) ^ v15) & 0xFFFFFFFE;
    *((_QWORD *)a1 + 3) = v16;
    *((_DWORD *)a1 + 25) = v15 ^ v17;
    *((_DWORD *)a1 + 32) = v42[0];
    if ( v16 )
    {
      *((_OWORD *)a1 + 2) = *(_OWORD *)v46;
      *((_OWORD *)a1 + 3) = *(_OWORD *)&v46[16];
      *((_OWORD *)a1 + 4) = *(_OWORD *)&v46[32];
      *((_OWORD *)a1 + 5) = *(_OWORD *)&v46[48];
    }
    goto LABEL_19;
  }
  v4 = (struct CInputManager *)((char *)CInputManager::s_pInputManager + 80);
  if ( !*((_DWORD *)a1 + 27) && (*((_DWORD *)a1 + 28) || *((_DWORD *)a1 + 29)) )
  {
    v5 = *((_QWORD *)a1 + 14);
  }
  else
  {
    v5 = *((unsigned int *)a1 + 27) | 0xFFFFFFFE00000000uLL;
  }
  v6 = (__int64 *)*((_QWORD *)CInputManager::s_pInputManager + 2);
  v7 = *v6;
  v24 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, CResource **))(v7 + 64))(v6, v5, &v24);
  v3 = v8;
  if ( v8 >= 0 )
  {
    v9 = v24;
    v10 = 0;
    while ( 1 )
    {
      CTreeLock::AcquireShared((RTL_SRWLOCK *)(*((_QWORD *)v9 + 3) + 5736LL));
      v12 = *((_QWORD *)v9 + 9);
      if ( !v12 || !*(_BYTE *)(v12 + 96) )
      {
        break;
      }
      v23 = CComposition::RequestOffThreadCleanTree(*((CComposition **)v9 + 3), v11);
      v10 = v23;
      v3 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x4Bu, 0LL);
        CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)v9 + 3) + 5736LL));
        goto LABEL_32;
      }
      CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)v9 + 3) + 5736LL));
      _wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z((HANDLE *)(*((_QWORD *)v9 + 3) + 6440LL));
    }
    v3 = v10;
    if ( v10 < 0 )
    {
LABEL_32:
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AAF0, 2u, v10, 0x12Fu, 0LL);
      goto LABEL_23;
    }
    v52[0] = v24;
    v52[1] = *(_QWORD *)((char *)a1 + 4);
    v53 = *(_DWORD *)a1;
    v54 = *((_DWORD *)a1 + 26);
    v13 = CHitTestContext::HitTestPoint(
            v4,
            (const struct CHitTestContext::HitTestPointRequest *)v52,
            (struct CHitTestContext::HitTestPointResult *)v42);
    v3 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AAF0, 2u, v13, 0x138u, 0LL);
    }
    ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)v24 + 3) + 5736LL));
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v21 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v21 || (v22 = CThreadContext::CThreadContext(v21), (Value = v22) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          145LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
          (const char *)0x8007000ELL);
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v22);
    }
    --Value[10];
    if ( v24 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v24);
    }
    goto LABEL_17;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AAF0, 2u, v8, 0x12Cu, 0LL);
LABEL_23:
  if ( v24 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v24);
  }
LABEL_19:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    v50 = *((_QWORD *)a1 + 3);
    v49 = *((_QWORD *)a1 + 2);
    v26 = *((_DWORD *)a1 + 2);
    v27 = *((_DWORD *)a1 + 1);
    LODWORD(v24) = *(_DWORD *)&v46[60];
    LODWORD(v41) = *(_DWORD *)&v46[56];
    v40 = *(_DWORD *)&v46[52];
    v39 = *(_DWORD *)&v46[48];
    v38 = *(_DWORD *)&v46[44];
    v37 = *(_DWORD *)&v46[40];
    v36 = *(_DWORD *)&v46[36];
    v35 = *(_DWORD *)&v46[32];
    v34 = *(_DWORD *)&v46[28];
    v33 = *(_DWORD *)&v46[24];
    v32 = *(_DWORD *)&v46[20];
    v31 = *(_DWORD *)&v46[16];
    v30 = *(_DWORD *)&v46[12];
    v57 = &v27;
    v59 = &v26;
    v61 = &v49;
    v63 = &v50;
    v65 = &v51;
    v67 = &v25;
    v69 = &v28;
    v71 = &v29;
    v73 = &v30;
    v75 = &v31;
    v77 = &v32;
    v29 = *(_DWORD *)&v46[8];
    v79 = &v33;
    v28 = *(_DWORD *)&v46[4];
    v25 = *(_DWORD *)v46;
    v51 = (unsigned int)v45 | (unsigned __int64)((__int64)SHIDWORD(v45) << 32);
    v58 = 4LL;
    v60 = 4LL;
    v62 = 8LL;
    v64 = 8LL;
    v66 = 8LL;
    v68 = 4LL;
    v70 = 4LL;
    v72 = 4LL;
    v74 = 4LL;
    v76 = 4LL;
    v78 = 4LL;
    v80 = 4LL;
    v82 = 4LL;
    v81 = &v34;
    v84 = 4LL;
    v83 = &v35;
    v86 = 4LL;
    v85 = &v36;
    v88 = 4LL;
    v87 = &v37;
    v89 = &v38;
    v91 = &v39;
    v93 = &v40;
    v95 = (__int64 *)&v41;
    v97 = &v24;
    v90 = 4LL;
    v92 = 4LL;
    v94 = 4LL;
    v96 = 4LL;
    v98 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_HIT_TEST_Stop,
      v2,
      0x16u,
      &v56);
  }
  InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v55);
  return v3 >= 0;
}
