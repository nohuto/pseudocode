/*
 * XREFs of ?DoReacquireSaDeviceResource@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 * Callers:
 *     ?Process@ReacquireResourceWorkItem@@UEAAXPEAVCConstraintModelResourceManager@@@Z
 * Callees:
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??1ResourceHandleInfo@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4ResourceHandleInfo@@QEAAAEAU0@AEBU0@@Z
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetEndpointCharacteristics@@YAJPEBGHPEAPEAVCEndpointCharacteristics@@@Z
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     ?GetResourceConsumptionInfoInGroup@CConstraintModelResourceManager@@AEAAJW4RmResourceType@@PEAU_ResourceInfo@@KPEAKPEAPEAU3@@Z
 *     ?GetStreamResourceConsumption@CConstraintModel@@QEAAJPEAUIMMDevice@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 *     ?ReacquireResourceHandle@CConstraintModelResourceManager@@AEAAJ_KPEAU_ResourceInfo@@KKPEAHPEA_K@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_ddI
 *     WPP_SF_ddID
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CConstraintModelResourceManager::DoReacquireSaDeviceResource(
        CConstraintModelResourceManager *this,
        unsigned int a2,
        unsigned __int64 **a3)
{
  unsigned int v4; // r12d
  int EndpointCharacteristics; // edi
  _RTL_CRITICAL_SECTION *v7; // rbx
  struct _ResourceInfo *v8; // rbx
  int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r8
  struct CEndpointCharacteristics *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned int v20; // r9d
  struct IMMDevice *v21; // r12
  __int64 v22; // rcx
  struct IMMDevice *v23; // rax
  __int64 v24; // rax
  int v25; // esi
  __int64 v26; // rcx
  struct IMMDevice *v27; // rax
  unsigned int *v29; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v30; // [rsp+30h] [rbp-D0h]
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-BCh]
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  struct IMMDevice *v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct CEndpointCharacteristics *v35; // [rsp+60h] [rbp-A0h] BYREF
  struct _ResourceInfo *v36; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp-88h]
  struct _GUID v39; // [rsp+80h] [rbp-80h] BYREF
  _RTL_CRITICAL_SECTION *v40; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-60h] BYREF
  int v42; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v43[128]; // [rsp+ACh] [rbp-54h] BYREF
  struct _GUID v44; // [rsp+1ACh] [rbp+ACh]
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v45[4]; // [rsp+1BCh] [rbp+BCh]
  int v46; // [rsp+1CCh] [rbp+CCh]
  __int128 v47; // [rsp+1D0h] [rbp+D0h]
  __m128i si128; // [rsp+1E0h] [rbp+E0h]
  __int128 v49; // [rsp+1F0h] [rbp+F0h]
  __m128i v50; // [rsp+200h] [rbp+100h]
  __int128 v51; // [rsp+210h] [rbp+110h]
  __m128i v52; // [rsp+220h] [rbp+120h]
  int v53; // [rsp+230h] [rbp+130h]
  __int64 v54; // [rsp+238h] [rbp+138h]
  __int128 v55; // [rsp+240h] [rbp+140h]
  __int128 v56; // [rsp+250h] [rbp+150h]
  __int64 v57; // [rsp+260h] [rbp+160h]

  v4 = a2;
  v32 = a2;
  EndpointCharacteristics = 0;
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v40 = v7;
  v41 = 0LL;
  v42 = 0;
  memset_0(v43, 0, sizeof(v43));
  v44 = 0LL;
  *(_OWORD *)v45 = 0LL;
  v46 = 0;
  v47 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v8 = 0LL;
  LOWORD(v47) = 0;
  v49 = 0LL;
  v50 = si128;
  LOWORD(v49) = 0;
  v51 = 0LL;
  v52 = si128;
  LOWORD(v51) = 0;
  v53 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v38 = 0LL;
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)v34,
    (_RTL_CRITICAL_SECTION *)this + 2);
  if ( !*((_DWORD *)a3 + 118) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_ddI(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)WPP_GLOBAL_Control, v12, v4, 0, **a3);
    }
    v13 = (struct CEndpointCharacteristics *)*((_QWORD *)this + 15);
    v35 = v13;
    while ( v13 )
    {
      v14 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v11, (__int64)v13);
      v15 = **a3;
      if ( v15 == *(_QWORD *)v14 )
      {
        v38 = **a3;
        v10 = (__int64)v13;
        v9 = 1;
        *(_DWORD *)(v14 + 296) = 1;
        ResourceHandleInfo::operator=((__int64)&v41, v14);
        break;
      }
      ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
        v15,
        (_QWORD **)&v35);
      v13 = v35;
    }
    v8 = 0LL;
  }
  ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)v34);
  if ( v9 )
  {
    v33 = 0;
    v18 = 0LL;
    v37 = 0LL;
    v31 = 0;
    v36 = 0LL;
    v35 = 0LL;
    EndpointCharacteristics = GetEndpointCharacteristics(v43, 0, &v35);
    if ( EndpointCharacteristics >= 0 )
    {
      v34[0] = 0LL;
      wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>((__int64 *)v35 + 5, v34);
      v39 = v44;
      EndpointCharacteristics = CConstraintModel::GetStreamResourceConsumption(
                                  *((CConstraintModel **)this + 7),
                                  v34[0],
                                  &v39,
                                  v45[1],
                                  &v31,
                                  &v36);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v34);
      if ( EndpointCharacteristics >= 0 )
      {
        v20 = v31;
        if ( !v31 )
        {
          v8 = v36;
          goto LABEL_54;
        }
        if ( DWORD1(v56) )
        {
          v31 = 0;
          v34[0] = 0LL;
          v8 = v36;
          EndpointCharacteristics = CConstraintModelResourceManager::GetResourceConsumptionInfoInGroup(
                                      v19,
                                      SDWORD2(v56),
                                      (__int64)v36,
                                      v20,
                                      &v31,
                                      v34);
          v21 = v34[0];
          if ( EndpointCharacteristics >= 0 )
          {
            EndpointCharacteristics = CConstraintModelResourceManager::ReacquireResourceHandle(
                                        this,
                                        v38,
                                        (struct _ResourceInfo *)v34[0],
                                        v31,
                                        v32,
                                        &v33,
                                        &v37);
            v18 = v37;
          }
          if ( v21 )
          {
            operator delete(v21);
          }
          v4 = v32;
        }
        else
        {
          v8 = v36;
          EndpointCharacteristics = CConstraintModelResourceManager::ReacquireResourceHandle(
                                      this,
                                      v38,
                                      v36,
                                      v31,
                                      v4,
                                      &v33,
                                      &v37);
          v18 = v37;
        }
        if ( EndpointCharacteristics < 0 )
        {
          goto LABEL_43;
        }
        ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
          (__int64)&v39,
          (_RTL_CRITICAL_SECTION *)this + 2);
        v23 = (struct IMMDevice *)*((_QWORD *)this + 15);
        v34[0] = v23;
        while ( v23 && v23 != (struct IMMDevice *)v10 )
        {
          ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
            v22,
            (_QWORD **)v34);
          v23 = v34[0];
        }
        if ( v23 && v23 == (struct IMMDevice *)v10 )
        {
          v24 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v22, v10);
          if ( *(_DWORD *)(v24 + 292) || *((_DWORD *)a3 + 118) )
          {
            EndpointCharacteristics = -2147467259;
          }
          else
          {
            *(_QWORD *)v24 = v18;
            *(_DWORD *)(v24 + 432) = v4;
            *(_DWORD *)(v24 + 296) = 0;
            **a3 = v18;
          }
          if ( EndpointCharacteristics >= 0 )
          {
LABEL_39:
            ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)&v39);
            if ( EndpointCharacteristics < 0 )
            {
              goto LABEL_43;
            }
LABEL_54:
            if ( v8 )
            {
              operator delete(v8);
            }
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v35);
            goto LABEL_57;
          }
        }
        else
        {
          EndpointCharacteristics = -2147467259;
        }
        RmReleaseResources(v18);
        goto LABEL_39;
      }
      v8 = v36;
    }
LABEL_43:
    v25 = 0;
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)&v39,
      (_RTL_CRITICAL_SECTION *)this + 2);
    if ( !v33 )
    {
      RmReleaseResources(v38);
    }
    v27 = (struct IMMDevice *)*((_QWORD *)this + 15);
    v34[0] = v27;
    while ( v27 && v27 != (struct IMMDevice *)v10 )
    {
      ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
        v26,
        (_QWORD **)v34);
      v27 = v34[0];
    }
    if ( v27 && v27 == (struct IMMDevice *)v10 )
    {
      v25 = 1;
      *(_DWORD *)(ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v26, v10) + 292) = 1;
    }
    ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)&v39);
    if ( v25 )
    {
      CConstraintModelResourceManager::ProcessRevokedResources((_RTL_CRITICAL_SECTION *)this);
    }
    goto LABEL_54;
  }
LABEL_57:
  if ( !*((_DWORD *)a3 + 118)
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(v30) = EndpointCharacteristics;
    LODWORD(v29) = 0;
    WPP_SF_ddID(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, v17, v4, v29, **a3, v30);
  }
  ResourceHandleInfo::~ResourceHandleInfo((ResourceHandleInfo *)&v41);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v40);
  return (unsigned int)EndpointCharacteristics;
}
