/*
 * XREFs of ?DoReacquireResourceGroup@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 * Callers:
 *     ?Process@ReacquireResourceGroupWorkItem@@UEAAXPEAVCConstraintModelResourceManager@@@Z
 * Callees:
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??0ResourceHandleInfo@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??1EndpointInfo@@QEAA@XZ
 *     ??1ResourceHandleInfo@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4EndpointInfo@@QEAAAEAV0@AEBV0@@Z
 *     ??4ResourceHandleInfo@@QEAAAEAU0@AEBU0@@Z
 *     ?GetEndpointCharacteristics@@YAJPEBGHPEAPEAVCEndpointCharacteristics@@@Z
 *     ?GetEndpointStatus@CConstraintModelResourceManager@@AEAAXPEBVEndpointInfo@@PEAHPEAK@Z
 *     ?GetResourceGroupConsumptionInfo@CConstraintModelResourceManager@@AEAAJW4RmResourceType@@PEAU_ResourceInfo@@KPEAPEAU3@@Z
 *     ?GetStreamResourceConsumption@CConstraintModel@@QEAAJPEAUIMMDevice@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     ?ReacquireResourceHandle@CConstraintModelResourceManager@@AEAAJ_KPEAU_ResourceInfo@@KKPEAHPEA_K@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@H@Z
 *     __security_check_cookie
 *     WPP_SF_dd
 *     WPP_SF_ddD
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CConstraintModelResourceManager::DoReacquireResourceGroup(
        CConstraintModelResourceManager *this,
        __int64 a2,
        struct ReacquireResourceHandleInfo *a3)
{
  int EndpointCharacteristics; // edi
  int v6; // r14d
  unsigned int v7; // r15d
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // r9d
  struct _ResourceInfo *v11; // r14
  struct _ResourceInfo *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int *v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+20h] [rbp-E0h]
  struct _ResourceInfo **v19; // [rsp+28h] [rbp-D8h]
  struct _ResourceInfo *v20; // [rsp+40h] [rbp-C0h] BYREF
  struct IMMDevice *v21; // [rsp+48h] [rbp-B8h] BYREF
  struct CEndpointCharacteristics *v22; // [rsp+50h] [rbp-B0h] BYREF
  struct _ResourceInfo *v23[2]; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID v25; // [rsp+70h] [rbp-90h] BYREF
  __int128 v26; // [rsp+80h] [rbp-80h] BYREF
  __m128i si128; // [rsp+90h] [rbp-70h]
  __int128 v28; // [rsp+A0h] [rbp-60h]
  __m128i v29; // [rsp+B0h] [rbp-50h]
  __int128 v30; // [rsp+C0h] [rbp-40h]
  __m128i v31; // [rsp+D0h] [rbp-30h]
  int v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int128 v34; // [rsp+F0h] [rbp-10h]
  _BYTE v35[12]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v36[128]; // [rsp+10Ch] [rbp+Ch] BYREF
  struct _GUID v37; // [rsp+20Ch] [rbp+10Ch]
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v38; // [rsp+220h] [rbp+120h]
  int v39; // [rsp+2B8h] [rbp+1B8h]
  __int64 v40; // [rsp+2C0h] [rbp+1C0h] BYREF

  EndpointCharacteristics = 0;
  v6 = 0;
  ResourceHandleInfo::ResourceHandleInfo((ResourceHandleInfo *)v35);
  v7 = -1;
  LODWORD(v21) = -1;
  v26 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26) = v8;
  v28 = 0LL;
  v29 = si128;
  LOWORD(v28) = v8;
  v30 = 0LL;
  v31 = si128;
  LOWORD(v30) = v8;
  v32 = v8;
  v33 = v8;
  v34 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v24 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)v23,
    (_RTL_CRITICAL_SECTION *)this + 2);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v18 = *((_DWORD *)a3 + 118);
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_a5774a8bafb0327b6b857065801df2a8_Traceguids,
      -1,
      v18);
  }
  if ( !*((_DWORD *)a3 + 118) )
  {
    if ( *((_QWORD *)a3 + 58) )
    {
      LODWORD(v20) = 0;
      EndpointInfo::operator=((EndpointInfo *)&v26, (__int64)a3 + 320);
      CConstraintModelResourceManager::GetEndpointStatus(
        (_RTL_CRITICAL_SECTION *)this,
        (const struct EndpointInfo *)&v26,
        (int *)&v20,
        (unsigned int *)&v21);
      v7 = (unsigned int)v21;
      if ( (_DWORD)v20 )
      {
        if ( (_DWORD)v21 != *(_DWORD *)(*((_QWORD *)a3 + 58) + 16LL) )
        {
          v6 = 1;
          ResourceHandleInfo::operator=((__int64)v35, (__int64)a3 + 16);
        }
      }
    }
  }
  ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)v23);
  if ( v6 )
  {
    v22 = 0LL;
    EndpointCharacteristics = GetEndpointCharacteristics(v36, 0, &v22);
    v10 = 0;
    LODWORD(v20) = 0;
    v11 = 0LL;
    v23[0] = 0LL;
    if ( EndpointCharacteristics >= 0 )
    {
      v21 = 0LL;
      wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>((__int64 *)v22 + 5, &v21);
      v25 = v37;
      EndpointCharacteristics = CConstraintModel::GetStreamResourceConsumption(
                                  *((CConstraintModel **)this + 7),
                                  v21,
                                  &v25,
                                  v38,
                                  (unsigned int *)&v20,
                                  v23);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v21);
      v10 = (unsigned int)v20;
      v11 = v23[0];
    }
    v12 = 0LL;
    v20 = 0LL;
    if ( EndpointCharacteristics >= 0 )
    {
      EndpointCharacteristics = CConstraintModelResourceManager::GetResourceGroupConsumptionInfo(
                                  v9,
                                  v39,
                                  (__int64)v11,
                                  v10,
                                  &v20);
      if ( EndpointCharacteristics < 0 )
      {
        v12 = v20;
      }
      else
      {
        v23[0] = 0LL;
        v12 = v20;
        EndpointCharacteristics = CConstraintModelResourceManager::ReacquireResourceHandle(
                                    this,
                                    *(_QWORD *)(v40 + 24),
                                    v20,
                                    1u,
                                    v7,
                                    0LL,
                                    (unsigned __int64 *)v23);
        if ( EndpointCharacteristics >= 0 )
        {
          ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
            (__int64)&v25,
            (_RTL_CRITICAL_SECTION *)this + 2);
          v13 = v40;
          *(struct _ResourceInfo **)(v40 + 24) = v23[0];
          *(_DWORD *)(v13 + 16) = v7;
          ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)&v25);
LABEL_19:
          if ( v11 )
          {
            operator delete(v11);
          }
          if ( v12 )
          {
            operator delete(v12);
          }
          wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v40);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v22);
          goto LABEL_24;
        }
      }
    }
    CConstraintModelResourceManager::RevokeEndpointResourcesInGroup(
      (_RTL_CRITICAL_SECTION *)this,
      (struct EndpointInfo *)&v26,
      1);
    goto LABEL_19;
  }
LABEL_24:
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)a3 + 58);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(v19) = EndpointCharacteristics;
    LODWORD(v17) = *((_DWORD *)a3 + 118);
    WPP_SF_ddD(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, v7, v17, v19);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v24);
  EndpointInfo::~EndpointInfo((EndpointInfo *)&v26);
  ResourceHandleInfo::~ResourceHandleInfo((ResourceHandleInfo *)v35);
  return (unsigned int)EndpointCharacteristics;
}
