/*
 * XREFs of ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 * Callers:
 *     ?AcquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KPEA_K@Z
 *     ?QueryAvailabilitySaDeviceResource@CConstraintModelResourceManager@@UEAAHPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@K@Z
 * Callees:
 *     ??$MakeOrThrow@VResourceGroupInstance@@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@wil@@YA?AV?$ComPtr@VResourceGroupInstance@@@WRL@Microsoft@@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??0EndpointInfo@@QEAA@AEBV0@@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??1EndpointInfo@@QEAA@XZ
 *     ??1ResourceHandleInfo@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VResourceGroupInstance@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ??4ResourceHandleInfo@@QEAAAEAU0@AEBU0@@Z
 *     ??8EndpointInfo@@QEBA_NAEBV0@@Z
 *     ?AcquireResourceHandle@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KKHPEA_K@Z
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     ?GetPrintableId@EndpointInfo@@QEBAPEBGXZ
 *     ?GetResourceGroupOrderByPriority@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KPEAKPEAPEAU2@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsEndpointDefaultAudioEndpoint@@YAJPEAUIMMDevice@@PEAH@Z
 *     ?ReacquireResourceHandle@CConstraintModelResourceManager@@AEAAJ_KPEAU_ResourceInfo@@KKPEAHPEA_K@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memset_0
 *     WPP_SF_SSdd
 *     WPP_SF_SSdSdd
 *     WPP_SF_SSdSddd
 *     WPP_SF_SSSdd
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CConstraintModelResourceManager::AssignResourceGroup(
        _RTL_CRITICAL_SECTION *this,
        struct IMMDevice *a2,
        struct EndpointInfo *a3,
        struct _ResourceInfo *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        struct ResourceHandleInfo *a8)
{
  struct ResourceHandleInfo *v11; // r13
  int ResourceGroupOrderByPriority; // edi
  int v13; // r12d
  __int64 v14; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned int v18; // r14d
  unsigned int v19; // esi
  int v20; // r15d
  struct _ResourceInfo *v21; // r12
  int v22; // eax
  unsigned int v23; // r9d
  char *v24; // r12
  struct AudioSrvTelemetryProvider *v25; // rax
  const wchar_t *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // r14d
  __int64 v30; // rcx
  const wchar_t *PrintableId; // rax
  int v32; // r10d
  __int64 v33; // r8
  const wchar_t *v34; // r9
  int v35; // r14d
  struct AudioSrvTelemetryProvider *v36; // rax
  _RTL_CRITICAL_SECTION *v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // r14d
  const wchar_t *v41; // rax
  int v42; // r9d
  __int64 v43; // r8
  const wchar_t *v44; // rdx
  const wchar_t *v45; // rax
  int v46; // r10d
  __int64 v47; // rdx
  const wchar_t *v48; // r8
  struct AudioSrvTelemetryProvider *v49; // rax
  _RTL_CRITICAL_SECTION *v50; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  ResourceGroupInstance **v53; // rax
  ResourceGroupInstance *v54; // rdx
  __int64 v55; // rcx
  CConstraintModelResourceManager *v56; // rcx
  const wchar_t *v57; // rax
  int v58; // r9d
  __int64 v59; // rdx
  const wchar_t *v60; // r8
  struct AudioSrvTelemetryProvider *v61; // rax
  _RTL_CRITICAL_SECTION *v62; // rax
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned __int64 *v66; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v67; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v68; // [rsp+30h] [rbp-D0h]
  __int64 v69; // [rsp+38h] [rbp-C8h]
  __int64 v70; // [rsp+40h] [rbp-C0h]
  __int64 v71; // [rsp+48h] [rbp-B8h]
  int v72; // [rsp+60h] [rbp-A0h] BYREF
  int v73; // [rsp+64h] [rbp-9Ch] BYREF
  int v74; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v75; // [rsp+70h] [rbp-90h] BYREF
  _RTL_CRITICAL_SECTION_DEBUG *v76; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v77; // [rsp+80h] [rbp-80h] BYREF
  CConstraintModelResourceManager *v78; // [rsp+88h] [rbp-78h] BYREF
  const wchar_t *v79; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *v80; // [rsp+98h] [rbp-68h] BYREF
  struct _ResourceInfo *v81; // [rsp+A0h] [rbp-60h] BYREF
  LPCRITICAL_SECTION v82[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v83; // [rsp+C0h] [rbp-40h] BYREF
  int v84; // [rsp+C8h] [rbp-38h]
  _BYTE v85[256]; // [rsp+CCh] [rbp-34h] BYREF
  __int128 v86; // [rsp+1CCh] [rbp+CCh]
  __int128 v87; // [rsp+1DCh] [rbp+DCh]
  int v88; // [rsp+1ECh] [rbp+ECh]
  __int128 v89; // [rsp+1F0h] [rbp+F0h]
  __m128i si128; // [rsp+200h] [rbp+100h]
  __int128 v91; // [rsp+210h] [rbp+110h]
  __m128i v92; // [rsp+220h] [rbp+120h]
  __int128 v93; // [rsp+230h] [rbp+130h]
  __m128i v94; // [rsp+240h] [rbp+140h]
  int v95; // [rsp+250h] [rbp+150h]
  __int64 v96; // [rsp+258h] [rbp+158h]
  __int128 v97; // [rsp+260h] [rbp+160h]
  __int128 v98; // [rsp+270h] [rbp+170h]
  __int64 v99; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v100[128]; // [rsp+290h] [rbp+190h] BYREF

  v78 = (CConstraintModelResourceManager *)this;
  v11 = a8;
  *((_DWORD *)a8 + 109) = 0;
  v77 = 0;
  v81 = 0LL;
  ResourceGroupOrderByPriority = CConstraintModelResourceManager::GetResourceGroupOrderByPriority(
                                   (CConstraintModelResourceManager *)&v81,
                                   a4,
                                   a5,
                                   &v77,
                                   &v81);
  if ( ResourceGroupOrderByPriority >= 0 && v77 )
  {
    EndpointInfo::EndpointInfo((EndpointInfo *)v100, a3);
    v13 = 0;
    v72 = 0;
    v83 = 0LL;
    v84 = 0;
    memset_0(v85, 0, sizeof(v85));
    v86 = 0LL;
    v87 = 0LL;
    v88 = 0;
    v89 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v89) = 0;
    v91 = 0LL;
    v92 = si128;
    LOWORD(v91) = 0;
    v93 = 0LL;
    v94 = si128;
    LOWORD(v93) = 0;
    v95 = 0;
    v96 = 0LL;
    v97 = 0LL;
    v98 = 0LL;
    v99 = 0LL;
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (struct _GUID *)v82,
      this + 2);
    DebugInfo = this[3].DebugInfo;
    v76 = DebugInfo;
    while ( DebugInfo )
    {
      v16 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v14, (__int64)DebugInfo);
      if ( EndpointInfo::operator==((__int64)v100, v16 + 304) && *(_DWORD *)(v16 + 436) )
      {
        v13 = 1;
        v72 = 1;
        ResourceHandleInfo::operator=((__int64)&v83, v16);
        break;
      }
      ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
        v17,
        (_QWORD **)&v76);
      DebugInfo = v76;
    }
    ATL::CCritSecLock::~CCritSecLock(v82);
    LODWORD(v75) = 0;
    IsEndpointDefaultAudioEndpoint(a2, (int *)&v75);
    v18 = 0;
    v19 = a6;
    v20 = v75;
    while ( v18 < v77 )
    {
      ResourceGroupOrderByPriority = 0;
      v75 = 0LL;
      if ( v13 )
      {
        v21 = (struct _ResourceInfo *)((char *)v81 + 540 * v18);
        v22 = DWORD2(v98);
        if ( *(_DWORD *)v21 == DWORD2(v98) )
        {
          *((_DWORD *)v11 + 109) = 1;
          *((_DWORD *)v11 + 110) = v22;
          if ( !a7 )
          {
            v29 = *(_DWORD *)(v99 + 16);
            if ( v19 < v29 )
            {
              ResourceGroupOrderByPriority = CConstraintModelResourceManager::ReacquireResourceHandle(
                                               v78,
                                               *(_QWORD *)(v99 + 24),
                                               v21,
                                               1u,
                                               v19,
                                               0LL,
                                               &v75);
              if ( ResourceGroupOrderByPriority < 0 )
              {
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                  && WPP_GLOBAL_Control->Level >= 3u )
                {
                  PrintableId = EndpointInfo::GetPrintableId(a3);
                  LODWORD(v71) = ResourceGroupOrderByPriority;
                  LODWORD(v70) = v19;
                  LODWORD(v69) = v29;
                  LODWORD(v67) = v32;
                  WPP_SF_SSdSddd(
                    *(_QWORD *)(v33 + 16),
                    (__int64)v21 + 8,
                    v33,
                    PrintableId,
                    v34,
                    v67,
                    (char *)v21 + 8,
                    v69,
                    v70,
                    v71);
                }
              }
              else
              {
                v30 = v99;
                *(_QWORD *)(v99 + 24) = v75;
                *(_DWORD *)(v30 + 16) = v19;
              }
            }
            wil::com_ptr_t<ResourceGroupInstance,wil::err_exception_policy>::operator=((__int64 *)v11 + 56, &v99);
          }
          break;
        }
      }
      v23 = v19 - 2;
      if ( !v20 )
      {
        v23 = v19;
      }
      v24 = (char *)v81 + 540 * v18;
      ResourceGroupOrderByPriority = CConstraintModelResourceManager::AcquireResourceHandle(
                                       (_RTL_CRITICAL_SECTION *)v78,
                                       (struct _ResourceInfo *)v24,
                                       1u,
                                       v23,
                                       a7,
                                       &v75);
      if ( ResourceGroupOrderByPriority >= 0 )
      {
        v35 = a7;
        if ( a7 )
        {
          *((_DWORD *)v11 + 109) = 1;
          *((_DWORD *)v11 + 110) = *(_DWORD *)v24;
          v36 = AudioSrvTelemetryProvider::Instance();
          if ( **((_DWORD **)v36 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v36 + 1), 512LL) )
          {
            LODWORD(v76) = ResourceGroupOrderByPriority;
            v74 = v35;
            v73 = v19;
            v72 = *((_DWORD *)a3 + 24);
            v37 = (_RTL_CRITICAL_SECTION *)((char *)a3 + 64);
            if ( *((_QWORD *)a3 + 11) > 7uLL )
            {
              v37 = (_RTL_CRITICAL_SECTION *)v37->DebugInfo;
            }
            v82[0] = v37;
            v79 = EndpointInfo::GetPrintableId(a3);
            v80 = (const wchar_t *)(v24 + 8);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v38,
              byte_1801B71A9,
              v38,
              v39,
              &v80,
              &v79,
              (const wchar_t **)v82,
              (__int64)&v72,
              (__int64)&v73,
              (__int64)&v74,
              (__int64)&v76);
          }
        }
        else if ( v20
               && (v40 = CConstraintModelResourceManager::ReacquireResourceHandle(
                           v78,
                           v75,
                           (struct _ResourceInfo *)v24,
                           1u,
                           v19,
                           0LL,
                           &v75),
                   ResourceGroupOrderByPriority = v40,
                   v40 < 0) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
            && WPP_GLOBAL_Control->Level >= 3u )
          {
            v41 = EndpointInfo::GetPrintableId(a3);
            LODWORD(v70) = v40;
            LODWORD(v69) = v19;
            LODWORD(v66) = v42;
            WPP_SF_SSdSdd(*(_QWORD *)(v43 + 16), (__int64)v44, v43, v41, v44, v66, v24 + 8, v69, v70);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v45 = EndpointInfo::GetPrintableId(a3);
            LODWORD(v69) = v19;
            LODWORD(v68) = v46;
            WPP_SF_SSSdd(*(_QWORD *)(v47 + 16), v47, (__int64)v48, (const wchar_t *)v24 + 4, v45, v48, v68, v69);
          }
          v49 = AudioSrvTelemetryProvider::Instance();
          if ( **((_DWORD **)v49 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v49 + 1), 512LL) )
          {
            LODWORD(v76) = ResourceGroupOrderByPriority;
            v74 = 0;
            v73 = v19;
            v72 = *((_DWORD *)a3 + 24);
            v50 = (_RTL_CRITICAL_SECTION *)((char *)a3 + 64);
            if ( *((_QWORD *)a3 + 11) > 7uLL )
            {
              v50 = (_RTL_CRITICAL_SECTION *)v50->DebugInfo;
            }
            v82[0] = v50;
            v79 = EndpointInfo::GetPrintableId(a3);
            v80 = (const wchar_t *)(v24 + 8);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v51,
              byte_1801B7235,
              v51,
              v52,
              &v80,
              &v79,
              (const wchar_t **)v82,
              (__int64)&v72,
              (__int64)&v73,
              (__int64)&v74,
              (__int64)&v76);
          }
          ResourceGroupOrderByPriority = CConstraintModelResourceManager::RevokeEndpointResourcesInGroup(
                                           (_RTL_CRITICAL_SECTION *)v78,
                                           (struct EndpointInfo *)v100,
                                           1);
          if ( ResourceGroupOrderByPriority < 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
              && WPP_GLOBAL_Control->Level >= 3u )
            {
              v57 = EndpointInfo::GetPrintableId(a3);
              LODWORD(v68) = ResourceGroupOrderByPriority;
              LODWORD(v66) = v58;
              WPP_SF_SSdd(*(_QWORD *)(v59 + 16), v59, (__int64)v60, v57, v60, v66, v68);
            }
          }
          else
          {
            *((_DWORD *)v11 + 109) = 1;
            *((_DWORD *)v11 + 110) = *(_DWORD *)v24;
            v53 = wil::MakeOrThrow<ResourceGroupInstance,unsigned __int64 &,EndpointInfo &,unsigned short (&)[257],unsigned long &>(
                    &v78,
                    (__int64 *)&v75,
                    a3,
                    v24 + 8,
                    &a6);
            v54 = *v53;
            *v53 = 0LL;
            v55 = *((_QWORD *)v11 + 56);
            *((_QWORD *)v11 + 56) = v54;
            if ( v55 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
            }
            v56 = v78;
            if ( v78 )
            {
              v78 = 0LL;
              (*(void (__fastcall **)(CConstraintModelResourceManager *))(*(_QWORD *)v56 + 16LL))(v56);
            }
            v19 = a6;
          }
        }
        break;
      }
      v25 = AudioSrvTelemetryProvider::Instance();
      if ( **((_DWORD **)v25 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v25 + 1), 512LL) )
      {
        LODWORD(v75) = ResourceGroupOrderByPriority;
        v73 = a7;
        v74 = v19;
        LODWORD(v76) = *((_DWORD *)a3 + 24);
        v26 = (const wchar_t *)((char *)a3 + 64);
        if ( *((_QWORD *)a3 + 11) > 7uLL )
        {
          v26 = *(const wchar_t **)v26;
        }
        v80 = v26;
        v79 = EndpointInfo::GetPrintableId(a3);
        v82[0] = (LPCRITICAL_SECTION)(v24 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v27,
          byte_1801B70AC,
          v27,
          v28,
          (const wchar_t **)v82,
          &v79,
          &v80,
          (__int64)&v76,
          (__int64)&v74,
          (__int64)&v73,
          (__int64)&v75);
      }
      ++v18;
      v13 = v72;
    }
    ResourceHandleInfo::~ResourceHandleInfo((ResourceHandleInfo *)&v83);
    EndpointInfo::~EndpointInfo((EndpointInfo *)v100);
  }
  else
  {
    v19 = a6;
  }
  if ( v81 )
  {
    operator delete(v81);
  }
  v61 = AudioSrvTelemetryProvider::Instance();
  if ( **((_DWORD **)v61 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v61 + 1), 512LL) )
  {
    LODWORD(v76) = ResourceGroupOrderByPriority;
    v74 = a7;
    v73 = v19;
    v72 = *((_DWORD *)a3 + 24);
    v62 = (_RTL_CRITICAL_SECTION *)((char *)a3 + 64);
    if ( *((_QWORD *)a3 + 11) > 7uLL )
    {
      v62 = (_RTL_CRITICAL_SECTION *)v62->DebugInfo;
    }
    v82[0] = v62;
    v79 = EndpointInfo::GetPrintableId(a3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v63,
      byte_1801B713E,
      v63,
      v64,
      &v79,
      (const wchar_t **)v82,
      (__int64)&v72,
      (__int64)&v73,
      (__int64)&v74,
      (__int64)&v76);
  }
  return (unsigned int)ResourceGroupOrderByPriority;
}
