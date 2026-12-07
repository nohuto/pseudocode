/*
 * XREFs of ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 * Callers:
 *     _lambda_0b797c3ec2b40741812a9b93d57ea05e_::operator()
 * Callees:
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z
 *     ??$?0$0DG@@StringReference@Internal@Windows@@QEAA@AEAY0DG@$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$get_sr_entity_propset@UIApplicationExtension@StateRepository@Internal@Windows@@@wil@@YAJPEAUIApplicationExtension@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z
 *     ??$make_unique_nothrow@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wil@@YA?AV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@_K@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??Rcase_insensitive_hash@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?InitializeEndpointSpecificSpatialTechInfo@AtmosCheck@@CAXPEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 *     ?MarkAsEvaluated@AtmosCheck@@CAXPEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?PerformLicenseCheckHelperLegacy@AtmosCheck@@AEAAXPEAUHSTRING__@@HV?$function@$$A6AJXZ@wistd@@PEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall AtmosCheck::PerformLicenseCheckInternalLegacy(AtmosCheck *this, bool *a2)
{
  unsigned int v3; // r15d
  int ActivationFactory; // esi
  int *v5; // rdi
  char IsRunningOnXbox; // r13
  __int64 v7; // rbx
  const WCHAR *v8; // r8
  const unsigned __int16 *v9; // rdx
  int v10; // ecx
  int *v11; // rax
  HSTRING v12; // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING, __int64 *); // rsi
  AtmosCheck *v15; // rcx
  __int64 v16; // r9
  unsigned int n; // r12d
  _QWORD *v18; // rcx
  unsigned int v19; // ebx
  unsigned int ii; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64 *); // rsi
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 *); // rsi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64 *); // rsi
  AtmosCheck *v28; // rcx
  __int64 v29; // r9
  __int64 (__fastcall ***v30)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v31)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, HSTRING, _QWORD); // rsi
  const unsigned __int16 (*v34)[14]; // rdx
  HSTRING *v35; // rax
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v37)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, HSTRING, _QWORD); // rsi
  HSTRING *v40; // rax
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v42)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, HSTRING, __int64 *); // rsi
  HSTRING *v45; // rax
  UINT32 StringLen; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall **v48)(); // rax
  int v49; // r8d
  UINT32 v50; // ebx
  const WCHAR *v51; // rax
  UINT32 v52; // ebx
  const WCHAR *v53; // rax
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, HSTRING, __int64 *); // rsi
  HSTRING *v56; // rax
  UINT32 v57; // ebx
  const WCHAR *v58; // rax
  __int64 (__fastcall **v59)(); // rax
  int v60; // r8d
  UINT32 v61; // ebx
  const WCHAR *v62; // rax
  UINT32 v63; // ebx
  const WCHAR *v64; // rax
  int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // r15
  __int64 v69; // rbx
  __int64 v70; // r15
  __int64 i; // rax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  unsigned int v75; // ebx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 j; // rdx
  __int64 k; // r15
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rbx
  __int64 v84; // r13
  __int64 m; // rax
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v90; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v91; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v92)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v93; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v94; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v95; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v96; // [rsp+70h] [rbp-90h] BYREF
  __int64 v97; // [rsp+78h] [rbp-88h] BYREF
  __int64 v98; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall ***v99)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-78h] BYREF
  __int64 v100; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall ***v101)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-68h] BYREF
  unsigned int v102; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v103; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v104[4]; // [rsp+B0h] [rbp-50h] BYREF
  char v105; // [rsp+D0h] [rbp-30h]
  DWORD pcbData; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v107; // [rsp+E0h] [rbp-20h] BYREF
  int pvData; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v110; // [rsp+F8h] [rbp-8h] BYREF
  __int64 (__fastcall ***v111[2])(_QWORD, GUID *, __int64 *); // [rsp+100h] [rbp+0h] BYREF
  unsigned int v112; // [rsp+110h] [rbp+10h] BYREF
  int v113; // [rsp+114h] [rbp+14h] BYREF
  HSTRING string; // [rsp+118h] [rbp+18h] BYREF
  bool *v115; // [rsp+120h] [rbp+20h]
  char v116[8]; // [rsp+128h] [rbp+28h] BYREF
  __int64 (__fastcall **v117)(); // [rsp+130h] [rbp+30h] BYREF
  AtmosCheck *v118; // [rsp+138h] [rbp+38h]
  __int64 (__fastcall ***v119)(); // [rsp+198h] [rbp+98h]
  struct AtmosCheck::EndpointSpecificSpatialTechInfo *v120; // [rsp+1A0h] [rbp+A0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1A8h] [rbp+A8h] BYREF
  HSTRING v122[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i si128; // [rsp+1D0h] [rbp+D0h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v115 = a2;
  v3 = 0;
  string = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v110 = 0LL;
  v107 = 0LL;
  pv = 0LL;
  v103 = 0LL;
  v102 = 0;
  v112 = 0;
  *a2 = 0;
  ActivationFactory = 0;
  v104[0] = &string;
  v104[1] = &v103;
  v104[2] = &pv;
  v104[3] = &v102;
  v105 = 1;
  wil::make_unique_nothrow<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>(&v120);
  v5 = (int *)v120;
  if ( v120 )
  {
    AtmosCheck::InitializeEndpointSpecificSpatialTechInfo(v120);
    IsRunningOnXbox = AtmosCheck::IsRunningOnXbox(this);
    v7 = 4LL;
    pcbData = 4;
    pvData = 0;
    v8 = L"AudioSrvLicenseResult";
    if ( !*((_BYTE *)this + 100) )
    {
      v8 = L"AudioDGLicenseResult";
    }
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Spatial\\AtmosLicenseDebug",
      v8,
      0x10u,
      0LL,
      &pvData,
      &pcbData);
    v10 = pvData;
    if ( pvData < 0 )
    {
      v11 = v5 + 1;
      while ( 1 )
      {
        *v11 = v10;
        v11 += 8;
        if ( !--v7 )
        {
          break;
        }
        v10 = pvData;
      }
LABEL_74:
      AtmosCheck::MarkAsEvaluated((struct AtmosCheck::EndpointSpecificSpatialTechInfo *)v5);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      v111[1] = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))((char *)this + 56);
      *(_OWORD *)v122 = 0LL;
      si128 = 0LL;
      std::wstring::_Construct<1,unsigned short const *>((char **)v122, L"LegacyDefaultEndpointKey", 0x18uLL);
      v67 = 2 * (*((_QWORD *)this + 107) & case_insensitive_hash::operator()(v66, (__int64)v122));
      v68 = *((_QWORD *)this + 104);
      v69 = *(_QWORD *)(v68 + 8 * v67 + 8);
      if ( v69 == *((_QWORD *)this + 102) )
      {
LABEL_87:
        v69 = 0LL;
      }
      else
      {
        v70 = *(_QWORD *)(v68 + 8 * v67);
        for ( i = std::wstring::c_str(v69 + 16); ; i = std::wstring::c_str(v69 + 16) )
        {
          v72 = std::wstring::c_str((__int64)v122, i);
          if ( !(unsigned int)_o__wcsicmp(v72, v73) )
          {
            break;
          }
          if ( v69 == v70 )
          {
            goto LABEL_87;
          }
          v69 = *(_QWORD *)(v69 + 8);
        }
      }
      if ( !v69 )
      {
        v69 = *((_QWORD *)this + 102);
      }
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)v122) )
      {
        std::wstring::_Deallocate_for_capacity(v74, (char *)v122[0], si128.m128i_i64[1]);
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v122[0]) = 0;
      if ( v69 == *((_QWORD *)this + 102) )
      {
        v75 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1354LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)0x8000FFFFLL);
        if ( this != (AtmosCheck *)-56LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
        }
        operator delete(v5);
        v105 = 0;
        lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v104);
        v76 = v107;
        if ( v107 )
        {
          v107 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
        }
        v77 = v110;
        if ( v110 )
        {
          v110 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
        }
        return v75;
      }
      for ( j = 0LL; j < 56; j += 8LL )
      {
        if ( *(_DWORD *)(j * 4 + *(_QWORD *)(v69 + 48) + 4) != v5[j + 1] )
        {
          *v115 = 1;
          break;
        }
      }
      for ( k = 0LL; k < 56; k += 8LL )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
        v115 = (bool *)this + 56;
        *(_OWORD *)v122 = 0LL;
        si128 = 0uLL;
        std::wstring::_Construct<1,unsigned short const *>((char **)v122, L"LegacyDefaultEndpointKey", 0x18uLL);
        v81 = 2 * (*((_QWORD *)this + 107) & case_insensitive_hash::operator()(v80, (__int64)v122));
        v82 = *((_QWORD *)this + 104);
        v83 = *(_QWORD *)(v82 + 8 * v81 + 8);
        if ( v83 == *((_QWORD *)this + 102) )
        {
LABEL_108:
          v83 = 0LL;
        }
        else
        {
          v84 = *(_QWORD *)(v82 + 8 * v81);
          for ( m = std::wstring::c_str(v83 + 16); ; m = std::wstring::c_str(v83 + 16) )
          {
            v86 = std::wstring::c_str((__int64)v122, m);
            if ( !(unsigned int)_o__wcsicmp(v86, v87) )
            {
              break;
            }
            if ( v83 == v84 )
            {
              goto LABEL_108;
            }
            v83 = *(_QWORD *)(v83 + 8);
          }
        }
        if ( !v83 )
        {
          v83 = *((_QWORD *)this + 102);
        }
        if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)v122) )
        {
          std::wstring::_Deallocate_for_capacity(v88, (char *)v122[0], si128.m128i_i64[1]);
        }
        si128.m128i_i64[0] = 0LL;
        si128.m128i_i64[1] = 7LL;
        LOWORD(v122[0]) = 0;
        if ( v83 != *((_QWORD *)this + 102) )
        {
          *(_BYTE *)(k * 4 + *(_QWORD *)(v83 + 48)) = v5[k];
          *(_BYTE *)(k * 4 + *(_QWORD *)(v83 + 48) + 1) = BYTE1(v5[k]);
          *(_DWORD *)(k * 4 + *(_QWORD *)(v83 + 48) + 4) = v5[k + 1];
          *(_DWORD *)(k * 4 + *(_QWORD *)(v83 + 48) + 8) = v5[k + 2];
          *(_QWORD *)(k * 4 + *(_QWORD *)(v83 + 48) + 16) = *(_QWORD *)&v5[k + 4];
        }
        if ( this != (AtmosCheck *)-56LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
        }
      }
      if ( this != (AtmosCheck *)-56LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      }
      operator delete(v5);
      v105 = 0;
      lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v104);
LABEL_126:
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v107);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v110);
      return (unsigned int)ActivationFactory;
    }
    v12 = *Windows::Internal::StringReference::StringReference(v122, (const unsigned __int16 (*)[54])v9);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v110);
    ActivationFactory = RoGetActivationFactory(
                          (__int64)v12,
                          (__int64)&GUID_b94b62a2_4012_4b7e_a395_f21cc665fd12,
                          (__int64)&v110);
    if ( ActivationFactory < 0
      || (ActivationFactory = WindowsCreateStringReference(L"windows.mediaPlayback", 0x15u, &hstringHeader, &string),
          ActivationFactory < 0)
      || (v13 = v110,
          v14 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v110 + 144LL),
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v107),
          ActivationFactory = v14(v13, string, &v107),
          ActivationFactory < 0)
      || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v107 + 56LL))(v107, &v112),
          ActivationFactory < 0) )
    {
      operator delete(v5);
      v105 = 0;
      lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v104);
      goto LABEL_126;
    }
    AtmosCheck::Trace(v15, "Retrieved media app list", 0LL, v16);
    for ( n = 0; ; ++n )
    {
      if ( n >= v112 )
      {
        goto LABEL_71;
      }
      v94 = 0LL;
      v95 = 0LL;
      v93 = 0LL;
      v92 = 0LL;
      v91 = 0LL;
      v90 = 0LL;
      v113 = 0;
      v18 = pv;
      if ( pv )
      {
        v19 = 0;
        for ( ii = v102; v19 < ii; ++v19 )
        {
          v21 = v18[v19];
          if ( v21 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 16LL))(v18[v19]);
            *((_QWORD *)pv + v19) = 0LL;
            v18 = pv;
            ii = v102;
          }
        }
        CoTaskMemFree(v18);
        pv = 0LL;
      }
      v102 = 0;
      v22 = v107;
      v23 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v107 + 48LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v94);
      ActivationFactory = v23(v22, n, &v94);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_84;
      }
      v24 = v94;
      v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v94 + 72LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
      ActivationFactory = v25(v24, &v95);
      if ( ActivationFactory < 0
        || (v26 = v95,
            v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v95 + 72LL),
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93),
            ActivationFactory = v27(v26, &v93),
            ActivationFactory < 0)
        || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v93 + 112LL))(v93, &v103),
            ActivationFactory < 0)
        || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v93 + 1008LL))(v93, &v113),
            ActivationFactory < 0) )
      {
LABEL_84:
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v90);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v92);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v94);
        operator delete(v5);
        v105 = 0;
        lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v104);
        goto LABEL_126;
      }
      if ( v113 == 3 || IsRunningOnXbox )
      {
        break;
      }
LABEL_63:
      WindowsDeleteString(v103);
      v103 = 0LL;
      if ( v5[1] >= 0 && v5[9] >= 0 && v5[17] >= 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v90);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v92);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v94);
LABEL_71:
        v65 = v5[9];
        if ( v65 < 0 && v5[17] >= 0 )
        {
          v5[17] = v65;
        }
        goto LABEL_74;
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v90);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v92);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v94);
    }
    v101 = 0LL;
    v100 = 0LL;
    v99 = 0LL;
    v98 = 0LL;
    v97 = 0LL;
    pcbData = 0;
    AtmosCheck::Trace(v28, "Checking capabilities", 0LL, v29);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v101);
    ActivationFactory = wil::get_sr_entity_propset<Windows::Internal::StateRepository::IApplicationExtension>(
                          v94,
                          (__int64)&v101);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v30 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v101;
    v31 = **v101;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v100);
    ActivationFactory = v31(v30, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v100);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v32 = v100;
    v33 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v100 + 48LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
    v35 = Windows::Internal::StringReference::StringReference(v122, v34);
    ActivationFactory = v33(v32, *v35, &v99);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    v37 = **v99;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
    ActivationFactory = v37(v36, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v98);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v38 = v98;
    v39 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v98 + 48LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v92);
    v40 = Windows::Internal::StringReference::StringReference(v122, L"Codec");
    ActivationFactory = v39(v38, *v40, &v92);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v41 = v92;
    v42 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v92;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v97);
    if ( v42(v41, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v97) >= 0 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v97 + 48LL))(v97, &pcbData);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_80;
      }
      if ( pcbData == 1037 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v97 + 304LL))(
                              v97,
                              &v102,
                              &pv);
        if ( ActivationFactory < 0 )
        {
LABEL_80:
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v97);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v100);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v101);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v90);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v92);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v94);
          operator delete(v5);
          v105 = 0;
          lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v104);
          goto LABEL_126;
        }
        while ( 2 )
        {
          if ( v3 >= v102 )
          {
            v3 = 0;
            goto LABEL_62;
          }
          v96 = 0LL;
          v111[0] = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))pv + v3);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v111);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
          ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                                v111,
                                &v91);
          if ( ActivationFactory < 0
            || (v43 = v91,
                v44 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v91 + 48LL),
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v90),
                v45 = Windows::Internal::StringReference::StringReference(v122, L"@Name"),
                ActivationFactory = v44(v43, *v45, &v90),
                ActivationFactory < 0)
            || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v90 + 152LL))(v90, &v96),
                ActivationFactory < 0) )
          {
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v111);
            Windows::Internal::String::~String(&v96);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v97);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v100);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v101);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v90);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v92);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v94);
            operator delete(v5);
            v105 = 0;
            lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v104);
            goto LABEL_126;
          }
          StringLen = WindowsGetStringLen(v96);
          StringRawBuffer = WindowsGetStringRawBuffer(v96, 0LL);
          if ( CompareStringOrdinal(StringRawBuffer, StringLen, L"atmosDolbyDigitalPlusDecoder", -1, 1) == 2 )
          {
            v48 = off_18017ADF0;
            v49 = 0;
            goto LABEL_48;
          }
          v50 = WindowsGetStringLen(v96);
          v51 = WindowsGetStringRawBuffer(v96, 0LL);
          if ( CompareStringOrdinal(v51, v50, L"atmosMatEncoder", -1, 1) == 2 )
          {
            v117 = off_18017AE60;
            v118 = this;
            v119 = &v117;
            AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v103, 1, (__int64)v116, (__int64)v5);
            *((_BYTE *)this + 376) = 1;
            *((_BYTE *)this + 304) = 1;
            *((_BYTE *)this + 448) = 1;
            *((_BYTE *)this + 520) = 1;
          }
          else
          {
            v52 = WindowsGetStringLen(v96);
            v53 = WindowsGetStringRawBuffer(v96, 0LL);
            if ( CompareStringOrdinal(v53, v52, L"atmosHeadphonesEncoder", -1, 1) == 2 )
            {
              v48 = off_18017AD78;
              v49 = 2;
LABEL_48:
              v117 = v48;
              v118 = this;
              v119 = &v117;
              AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v103, v49, (__int64)v116, (__int64)v5);
            }
          }
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v111);
          Windows::Internal::String::~String(&v96);
          ++v3;
          continue;
        }
      }
      goto LABEL_62;
    }
    v96 = 0LL;
    ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                          &v92,
                          &v91);
    if ( ActivationFactory < 0
      || (v54 = v91,
          v55 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v91 + 48LL),
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v90),
          v56 = Windows::Internal::StringReference::StringReference(v122, L"@Name"),
          ActivationFactory = v55(v54, *v56, &v90),
          ActivationFactory < 0)
      || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v90 + 152LL))(v90, &v96),
          ActivationFactory < 0) )
    {
      Windows::Internal::String::~String(&v96);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v97);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v100);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v101);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v90);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v92);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v94);
      operator delete(v5);
      v105 = 0;
      lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v104);
      goto LABEL_126;
    }
    v57 = WindowsGetStringLen(v96);
    v58 = WindowsGetStringRawBuffer(v96, 0LL);
    if ( CompareStringOrdinal(v58, v57, L"atmosDolbyDigitalPlusDecoder", -1, 1) == 2 )
    {
      v59 = off_18017ADF0;
      v60 = 0;
LABEL_59:
      v117 = v59;
      v118 = this;
      v119 = &v117;
      AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v103, v60, (__int64)v116, (__int64)v5);
      goto LABEL_60;
    }
    v61 = WindowsGetStringLen(v96);
    v62 = WindowsGetStringRawBuffer(v96, 0LL);
    if ( CompareStringOrdinal(v62, v61, L"atmosMatEncoder", -1, 1) == 2 )
    {
      v117 = off_18017AE60;
      v118 = this;
      v119 = &v117;
      AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v103, 1, (__int64)v116, (__int64)v5);
      *((_BYTE *)this + 376) = 1;
      *((_BYTE *)this + 304) = 1;
      *((_BYTE *)this + 448) = 1;
      *((_BYTE *)this + 520) = 1;
    }
    else
    {
      v63 = WindowsGetStringLen(v96);
      v64 = WindowsGetStringRawBuffer(v96, 0LL);
      if ( CompareStringOrdinal(v64, v63, L"atmosHeadphonesEncoder", -1, 1) == 2 )
      {
        v59 = off_18017AD78;
        v60 = 2;
        goto LABEL_59;
      }
    }
LABEL_60:
    Windows::Internal::String::~String(&v96);
LABEL_62:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v100);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v101);
    goto LABEL_63;
  }
  v75 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1151LL,
    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
    (const char *)0x8007000ELL);
  v105 = 0;
  lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v104);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v107);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v110);
  return v75;
}
