/*
 * XREFs of ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 * Callers:
 *     _lambda_0165a0e4555f319a70fc2eacfe002f4e_::operator()
 *     _lambda_79d83f236f2335f5412cfcc9ebf65d68_::operator()
 *     _lambda_addd2373f8b62c331ff30924daa95a27_::operator()
 *     _lambda_adf183e8445a1fb5d87d3b4e62fdf5dc_::operator()
 *     _lambda_c201268ebe8713d2c7b144f5ad5a8776_::operator()
 *     _lambda_d4f2cac7dbe01d78f448b0f4b61cf797_::operator()
 *     _lambda_de329d2109324fdf23559e25c80a9602_::operator()
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@YAXPEAUSpatialAudioAppDetails@@QEAU1@AEAV?$allocator@USpatialAudioAppDetails@@@0@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ??1SpatialAudioAppDetails@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash@@Ucase_insensitive_equality@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?InitializeAppServiceMode@AtmosCheck@@AEAAJXZ
 *     ?InitializeLicenseMapLegacy@AtmosCheck@@AEAAXXZ
 *     ?InitializeSpatialAudioFormatSubtypeInfoArray@@YAJPEAUSpatialAudioFormatSubtypeInfo@@H_N@Z
 *     ?push_back@?$vector@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@V?$allocator@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@std@@@std@@QEAAX$$QEAUSpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_NPEBU_tlgProvider_t@@@Z
 *     ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 *     ?UpdateLicenseMapForAllEndpoints@AtmosCheck@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AtmosCheck::RefreshSpatialAudioLicenseModelState(AtmosCheck *this, bool *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  int updated; // r15d
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  signed int i; // eax
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r10
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rax
  char *v17; // rax
  const WCHAR *v18; // r8
  const WCHAR *v19; // rdx
  SpatialAudioAppDetails *v20; // rdx
  __int64 v21; // rax
  const WCHAR *v22; // r15
  const WCHAR *v23; // rax
  void *v24; // rdx
  void *v25; // rdx
  char v26; // al
  char v27; // [rsp+30h] [rbp-198h] BYREF
  _BYTE v28[3]; // [rsp+31h] [rbp-197h] BYREF
  signed int v29; // [rsp+34h] [rbp-194h]
  LPCWCH v30; // [rsp+38h] [rbp-190h]
  __int64 v31; // [rsp+40h] [rbp-188h]
  LPCWCH lpString2[2]; // [rsp+48h] [rbp-180h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-170h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-168h]
  bool *v35; // [rsp+68h] [rbp-160h]
  void *v36[36]; // [rsp+70h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v35 = a2;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  lpCriticalSection = v3;
  v28[0] = *((_BYTE *)this + 249);
  v27 = 0;
  `eh vector constructor iterator'(
    (char *)v36,
    40LL,
    7LL,
    (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::SpatialAudioFormatSubtypeInfo);
  updated = InitializeSpatialAudioFormatSubtypeInfoArray(v36, (const unsigned __int16 *)7);
  if ( updated == 19 )
  {
    `eh vector destructor iterator'(
      (char *)v36,
      40LL,
      7LL,
      (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return 19LL;
  }
  if ( updated < 0 )
  {
    v6 = 2943LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)(unsigned int)updated);
    `eh vector destructor iterator'(
      (char *)v36,
      40LL,
      7LL,
      (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return (unsigned int)updated;
  }
  updated = ScanForInstalledSpatialAudioSubtypeAppServices(
              (struct SpatialAudioFormatSubtypeInfo *)v36,
              7LL,
              (bool *)this + 249,
              (const struct _tlgProvider_t *)&CallbackContext);
  if ( updated < 0 )
  {
    v6 = 2945LL;
    goto LABEL_7;
  }
  for ( i = 0; ; i = v29 + 1 )
  {
    v29 = i;
    if ( (unsigned int)i >= 7 )
    {
      break;
    }
    v11 = i;
    v31 = 56LL * i;
    if ( CompareStringOrdinal((LPCWCH)v36[5 * i + 1], -1, *(LPCWCH *)((char *)this + v31 + 328), -1, 1) != 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2961LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)0x8000FFFFLL);
      `eh vector destructor iterator'(
        (char *)v36,
        40LL,
        7LL,
        (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
      if ( v3 )
      {
        LeaveCriticalSection(v3);
      }
      return 2147549183LL;
    }
    v12 = 5 * v11;
    v8 = v31;
    if ( *((_BYTE *)this + v31 + 304) == LOBYTE(v36[5 * v11]) )
    {
      v9 = *((_QWORD *)this + 7 * v11 + 42);
      v13 = *(_QWORD *)((char *)this + v31 + 344) - v9;
      if ( v13 == (_BYTE *)v36[5 * v11 + 3] - (_BYTE *)v36[5 * v11 + 2] )
      {
        v33 = 0LL;
        v7 = v13 >> 4;
        if ( !v7 )
        {
LABEL_33:
          if ( !v27 )
          {
            continue;
          }
          goto LABEL_36;
        }
        v14 = 0LL;
        v31 = 0LL;
        while ( 1 )
        {
          v15 = &LocaleName;
          if ( *(_QWORD *)(v14 + v9) )
          {
            v15 = *(const WCHAR **)(v14 + v9);
          }
          v16 = &LocaleName;
          if ( *(_QWORD *)(v14 + v9 + 8) )
          {
            v16 = *(const WCHAR **)(v14 + v9 + 8);
          }
          v30 = v16;
          v17 = (char *)v36[v12 + 2];
          v18 = &LocaleName;
          if ( *(_QWORD *)&v17[v14] )
          {
            v18 = *(const WCHAR **)&v17[v14];
          }
          v19 = &LocaleName;
          if ( *(_QWORD *)&v17[v14 + 8] )
          {
            v19 = *(const WCHAR **)&v17[v14 + 8];
          }
          lpString2[0] = v19;
          if ( CompareStringOrdinal(v15, -1, v18, -1, 1) != 2 || CompareStringOrdinal(v30, -1, lpString2[0], -1, 1) != 2 )
          {
            break;
          }
          ++v33;
          v14 = v31 + 16;
          v31 += 16LL;
          v9 = *((_QWORD *)this + 7 * v11 + 42);
          v7 = (*((_QWORD *)this + 7 * v11 + 43) - v9) >> 4;
          v12 = 5 * v11;
          if ( v33 >= v7 )
          {
            goto LABEL_33;
          }
        }
      }
    }
    v27 = 1;
LABEL_36:
    *((_BYTE *)this + 56 * v11 + 304) = v36[5 * v11];
    v30 = (LPCWCH)(56 * (v11 + 6));
    lpString2[0] = (LPCWCH)(56 * v11);
    v20 = (SpatialAudioAppDetails *)*((_QWORD *)this + 7 * v11 + 43);
    v7 = *(_QWORD *)((char *)this + (_QWORD)v30);
    if ( (SpatialAudioAppDetails *)v7 != v20 )
    {
      std::_Destroy_range<std::allocator<SpatialAudioAppDetails>>((void **)v7, v20);
      v7 = (unsigned __int64)lpString2[0];
      *(_QWORD *)((char *)lpString2[0] + (unsigned __int64)this + 344) = *(_QWORD *)((char *)this + (_QWORD)v30);
    }
    v21 = 5 * v11;
    v22 = (const WCHAR *)v36[5 * v11 + 2];
    v23 = (const WCHAR *)v36[v21 + 3];
    v30 = v23;
    while ( v22 != v23 )
    {
      *(_OWORD *)lpString2 = 0LL;
      v24 = *(void **)v22;
      *(_QWORD *)v22 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)lpString2,
        v24);
      v25 = (void *)*((_QWORD *)v22 + 1);
      *((_QWORD *)v22 + 1) = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpString2[1],
        v25);
      try
      {
        std::vector<AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails>::push_back(
          (__int64)this + 56 * v29 + 336,
          (__int64 *)lpString2);
        SpatialAudioAppDetails::~SpatialAudioAppDetails((void **)lpString2);
        v22 += 8;
        v23 = v30;
      }
      catch ( std::exception )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3028LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)0x8007000ELL);
        SpatialAudioAppDetails::~SpatialAudioAppDetails((void **)lpString2);
        `eh vector destructor iterator'(
          (char *)v36,
          40LL,
          7LL,
          (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        return 2147942414LL;
      }
    }
  }
  v26 = *((_BYTE *)this + 249);
  if ( v28[0] != v26 )
  {
    if ( v26 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>,std::_Uhash_compare<std::wstring,case_insensitive_hash,case_insensitive_equality>,std::allocator<std::pair<std::wstring const,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>>>,0>>::clear((__int64 *)this + 87);
      updated = AtmosCheck::InitializeAppServiceMode(this);
      if ( updated < 0 )
      {
        v6 = 3041LL;
        goto LABEL_7;
      }
      updated = AtmosCheck::UpdateLicenseMapForAllEndpoints(this);
      if ( updated < 0 )
      {
        v6 = 3042LL;
        goto LABEL_7;
      }
    }
    else
    {
      AtmosCheck::InitializeLicenseMapLegacy(this);
      AtmosCheck::UninitializeAppServiceMode((char *)this);
    }
  }
  LOBYTE(v7) = v27;
  if ( v35 )
  {
    *v35 = v27;
  }
  if ( (unsigned int)CallbackContext > 5 )
  {
    v28[0] = *((_BYTE *)this + 249);
    v27 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v7,
      byte_1801C0AF1,
      v8,
      v9,
      (__int64)&v27,
      (__int64)v28);
  }
  `eh vector destructor iterator'(
    (char *)v36,
    40LL,
    7LL,
    (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return 0LL;
}
