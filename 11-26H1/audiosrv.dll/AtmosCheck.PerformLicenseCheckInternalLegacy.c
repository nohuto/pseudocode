/*
 * XREFs of ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 * Callers:
 *     _lambda_0b797c3ec2b40741812a9b93d57ea05e_::operator()
 * Callees:
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z
 *     ??$?0$0DG@@StringReference@Internal@Windows@@QEAA@AEAY0DG@$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$get_sr_entity_propset@UIApplicationExtension@StateRepository@Internal@Windows@@@wil@@YAJPEAUIApplicationExtension@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z
 *     ??$make_unique_nothrow@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wil@@YA?AV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash@@Ucase_insensitive_equality@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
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
  bool *v2; // r15
  int ActivationFactory; // esi
  struct AtmosCheck::EndpointSpecificSpatialTechInfo *v5; // rdi
  char IsRunningOnXbox; // r13
  const WCHAR *v7; // r8
  const unsigned __int16 *v8; // rdx
  HSTRING v9; // rbx
  unsigned int v10; // r15d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, __int64 *); // rsi
  AtmosCheck *v13; // rcx
  __int64 v14; // r9
  unsigned int i; // r12d
  _QWORD *v16; // rcx
  unsigned int v17; // ebx
  unsigned int j; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64 *); // rsi
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rsi
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 *); // rsi
  AtmosCheck *v26; // rcx
  __int64 v27; // r9
  __int64 (__fastcall ***v28)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v29)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, HSTRING, _QWORD); // rsi
  const unsigned __int16 (*v32)[14]; // rdx
  HSTRING *v33; // rax
  __int64 (__fastcall ***v34)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v35)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, HSTRING, _QWORD); // rsi
  HSTRING *v38; // rax
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v40)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, HSTRING, __int64 *); // rsi
  HSTRING *v43; // rax
  UINT32 StringLen; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall **v46)(); // rax
  int v47; // r8d
  UINT32 v48; // ebx
  const WCHAR *v49; // rax
  UINT32 v50; // ebx
  const WCHAR *v51; // rax
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, HSTRING, __int64 *); // rsi
  HSTRING *v54; // rax
  UINT32 v55; // ebx
  const WCHAR *v56; // rax
  __int64 (__fastcall **v57)(); // rax
  int v58; // r8d
  UINT32 v59; // ebx
  const WCHAR *v60; // rax
  UINT32 v61; // ebx
  const WCHAR *v62; // rax
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 k; // r8
  __int64 m; // r15
  bool *v69; // rax
  __int64 v70; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v71; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v72)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v74; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v76; // [rsp+70h] [rbp-90h] BYREF
  __int64 v77; // [rsp+78h] [rbp-88h] BYREF
  __int64 v78; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall ***v79)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-78h] BYREF
  __int64 v80; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall ***v81)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-68h] BYREF
  unsigned int v82; // [rsp+A0h] [rbp-60h] BYREF
  int pvData; // [rsp+A4h] [rbp-5Ch] BYREF
  HSTRING v84; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v85[4]; // [rsp+B0h] [rbp-50h] BYREF
  char v86; // [rsp+D0h] [rbp-30h]
  DWORD pcbData; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v89; // [rsp+E8h] [rbp-18h] BYREF
  __int64 (__fastcall ***v90)(_QWORD, GUID *, __int64 *); // [rsp+F0h] [rbp-10h] BYREF
  bool *v91; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v92[2]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v93; // [rsp+110h] [rbp+10h] BYREF
  int v94; // [rsp+114h] [rbp+14h] BYREF
  HSTRING string; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v96[8]; // [rsp+120h] [rbp+20h] BYREF
  __int64 (__fastcall **v97)(); // [rsp+128h] [rbp+28h] BYREF
  AtmosCheck *v98; // [rsp+130h] [rbp+30h]
  __int64 (__fastcall ***v99)(); // [rsp+190h] [rbp+90h]
  struct AtmosCheck::EndpointSpecificSpatialTechInfo *v100; // [rsp+198h] [rbp+98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1A0h] [rbp+A0h] BYREF
  HSTRING v102[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v103; // [rsp+1C8h] [rbp+C8h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v2 = a2;
  v91 = a2;
  string = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v92[0] = 0LL;
  v89 = 0LL;
  pv = 0LL;
  v84 = 0LL;
  v82 = 0;
  v93 = 0;
  *a2 = 0;
  ActivationFactory = 0;
  v85[0] = &string;
  v85[1] = &v84;
  v85[2] = &pv;
  v85[3] = &v82;
  v86 = 1;
  wil::make_unique_nothrow<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>(&v100);
  v5 = v100;
  if ( !v100 )
  {
    ActivationFactory = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1139LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)0x8007000ELL);
    v86 = 0;
    lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v85);
    goto LABEL_109;
  }
  AtmosCheck::InitializeEndpointSpecificSpatialTechInfo(v100);
  IsRunningOnXbox = AtmosCheck::IsRunningOnXbox(this);
  pcbData = 4;
  pvData = 0;
  v7 = L"AudioSrvLicenseResult";
  if ( !*((_BYTE *)this + 100) )
  {
    v7 = L"AudioDGLicenseResult";
  }
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Spatial\\AtmosLicenseDebug",
    v7,
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData < 0 )
  {
    *((_DWORD *)v5 + 1) = pvData;
    *((_DWORD *)v5 + 9) = pvData;
    *((_DWORD *)v5 + 17) = pvData;
    *((_DWORD *)v5 + 25) = pvData;
    goto LABEL_82;
  }
  v9 = *Windows::Internal::StringReference::StringReference(v102, (const unsigned __int16 (*)[54])v8);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v92);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v9,
                        (__int64)&GUID_b94b62a2_4012_4b7e_a395_f21cc665fd12,
                        (__int64)v92);
  v10 = 0;
  if ( ActivationFactory < 0
    || (ActivationFactory = WindowsCreateStringReference(L"windows.mediaPlayback", 0x15u, &hstringHeader, &string),
        ActivationFactory < 0)
    || (v11 = v92[0],
        v12 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v92[0] + 144LL),
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89),
        ActivationFactory = v12(v11, string, &v89),
        ActivationFactory < 0)
    || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v89 + 56LL))(v89, &v93),
        ActivationFactory < 0) )
  {
    operator delete(v5);
    v86 = 0;
    lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v85);
    goto LABEL_109;
  }
  AtmosCheck::Trace(v13, "Retrieved media app list", 0LL, v14);
  for ( i = 0; ; ++i )
  {
    if ( i >= v93 )
    {
      goto LABEL_70;
    }
    v74 = 0LL;
    v75 = 0LL;
    v73 = 0LL;
    v72 = 0LL;
    v71 = 0LL;
    v70 = 0LL;
    v94 = 0;
    v16 = pv;
    if ( pv )
    {
      v17 = 0;
      for ( j = v82; v17 < j; ++v17 )
      {
        v19 = v16[v17];
        if ( v19 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 16LL))(v16[v17]);
          *((_QWORD *)pv + v17) = 0LL;
          v16 = pv;
          j = v82;
        }
      }
      CoTaskMemFree(v16);
      pv = 0LL;
    }
    v82 = 0;
    v20 = v89;
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v89 + 48LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
    ActivationFactory = v21(v20, i, &v74);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_78;
    }
    v22 = v74;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v74 + 72LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
    ActivationFactory = v23(v22, &v75);
    if ( ActivationFactory < 0
      || (v24 = v75,
          v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v75 + 72LL),
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73),
          ActivationFactory = v25(v24, &v73),
          ActivationFactory < 0)
      || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v73 + 112LL))(v73, &v84),
          ActivationFactory < 0)
      || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v73 + 1008LL))(v73, &v94),
          ActivationFactory < 0) )
    {
LABEL_78:
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v70);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v71);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v72);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
      operator delete(v5);
      v86 = 0;
      lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v85);
      goto LABEL_109;
    }
    if ( v94 == 3 || IsRunningOnXbox )
    {
      v81 = 0LL;
      v80 = 0LL;
      v79 = 0LL;
      v78 = 0LL;
      v77 = 0LL;
      pcbData = 0;
      AtmosCheck::Trace(v26, "Checking capabilities", 0LL, v27);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v81);
      ActivationFactory = wil::get_sr_entity_propset<Windows::Internal::StateRepository::IApplicationExtension>(
                            v74,
                            (__int64)&v81);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_74;
      }
      v28 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v81;
      v29 = **v81;
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v80);
      ActivationFactory = v29(v28, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v80);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_74;
      }
      v30 = v80;
      v31 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v80 + 48LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v79);
      v33 = Windows::Internal::StringReference::StringReference(v102, v32);
      ActivationFactory = v31(v30, *v33, &v79);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_74;
      }
      v34 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v79;
      v35 = **v79;
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v78);
      ActivationFactory = v35(v34, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v78);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_74;
      }
      v36 = v78;
      v37 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v78 + 48LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v72);
      v38 = Windows::Internal::StringReference::StringReference(v102, L"Codec");
      ActivationFactory = v37(v36, *v38, &v72);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_74;
      }
      v39 = v72;
      v40 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v72;
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v77);
      if ( v40(v39, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v77) >= 0 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v77 + 48LL))(v77, &pcbData);
        if ( ActivationFactory < 0 )
        {
          goto LABEL_74;
        }
        if ( pcbData == 1037 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v77 + 304LL))(
                                v77,
                                &v82,
                                &pv);
          if ( ActivationFactory >= 0 )
          {
            while ( 1 )
            {
              if ( v10 >= v82 )
              {
                v10 = 0;
                goto LABEL_61;
              }
              v76 = 0LL;
              v90 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)pv + v10);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v90);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v71);
              ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                                    &v90,
                                    &v71);
              if ( ActivationFactory < 0
                || (v41 = v71,
                    v42 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v71 + 48LL),
                    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v70),
                    v43 = Windows::Internal::StringReference::StringReference(v102, L"@Name"),
                    ActivationFactory = v42(v41, *v43, &v70),
                    ActivationFactory < 0)
                || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v70 + 152LL))(
                                          v70,
                                          &v76),
                    ActivationFactory < 0) )
              {
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
                Windows::Internal::String::~String(&v76);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v77);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v78);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v79);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v80);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v81);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v70);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v71);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v72);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
                operator delete(v5);
                v86 = 0;
                lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v85);
                goto LABEL_109;
              }
              StringLen = WindowsGetStringLen(v76);
              StringRawBuffer = WindowsGetStringRawBuffer(v76, 0LL);
              if ( CompareStringOrdinal(StringRawBuffer, StringLen, L"atmosDolbyDigitalPlusDecoder", -1, 1) == 2 )
              {
                break;
              }
              v48 = WindowsGetStringLen(v76);
              v49 = WindowsGetStringRawBuffer(v76, 0LL);
              if ( CompareStringOrdinal(v49, v48, L"atmosMatEncoder", -1, 1) == 2 )
              {
                v97 = off_18018AF90;
                v98 = this;
                v99 = &v97;
                AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v84, 1, (__int64)v96, (__int64)v5);
                *((_BYTE *)this + 360) = 1;
                *((_BYTE *)this + 304) = 1;
                *((_BYTE *)this + 416) = 1;
                *((_BYTE *)this + 472) = 1;
                goto LABEL_48;
              }
              v50 = WindowsGetStringLen(v76);
              v51 = WindowsGetStringRawBuffer(v76, 0LL);
              if ( CompareStringOrdinal(v51, v50, L"atmosHeadphonesEncoder", -1, 1) == 2 )
              {
                v46 = off_18018AEA8;
                v47 = 2;
                goto LABEL_47;
              }
LABEL_48:
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
              Windows::Internal::String::~String(&v76);
              ++v10;
            }
            v46 = off_18018AF68;
            v47 = 0;
LABEL_47:
            v97 = v46;
            v98 = this;
            v99 = &v97;
            AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v84, v47, (__int64)v96, (__int64)v5);
            goto LABEL_48;
          }
LABEL_74:
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v77);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v78);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v79);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v80);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v81);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v70);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v71);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v72);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
          operator delete(v5);
          v86 = 0;
          lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v85);
LABEL_109:
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v92);
          return (unsigned int)ActivationFactory;
        }
        goto LABEL_61;
      }
      v76 = 0LL;
      ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                            &v72,
                            &v71);
      if ( ActivationFactory < 0
        || (v52 = v71,
            v53 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v71 + 48LL),
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v70),
            v54 = Windows::Internal::StringReference::StringReference(v102, L"@Name"),
            ActivationFactory = v53(v52, *v54, &v70),
            ActivationFactory < 0)
        || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v70 + 152LL))(v70, &v76),
            ActivationFactory < 0) )
      {
        Windows::Internal::String::~String(&v76);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v77);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v78);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v79);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v80);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v81);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v70);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v71);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v72);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
        operator delete(v5);
        v86 = 0;
        lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v85);
        goto LABEL_109;
      }
      v55 = WindowsGetStringLen(v76);
      v56 = WindowsGetStringRawBuffer(v76, 0LL);
      if ( CompareStringOrdinal(v56, v55, L"atmosDolbyDigitalPlusDecoder", -1, 1) == 2 )
      {
        v57 = off_18018AF68;
        v58 = 0;
LABEL_58:
        v97 = v57;
        v98 = this;
        v99 = &v97;
        AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v84, v58, (__int64)v96, (__int64)v5);
        goto LABEL_59;
      }
      v59 = WindowsGetStringLen(v76);
      v60 = WindowsGetStringRawBuffer(v76, 0LL);
      if ( CompareStringOrdinal(v60, v59, L"atmosMatEncoder", -1, 1) == 2 )
      {
        v97 = off_18018AF90;
        v98 = this;
        v99 = &v97;
        AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v84, 1, (__int64)v96, (__int64)v5);
        *((_BYTE *)this + 360) = 1;
        *((_BYTE *)this + 304) = 1;
        *((_BYTE *)this + 416) = 1;
        *((_BYTE *)this + 472) = 1;
      }
      else
      {
        v61 = WindowsGetStringLen(v76);
        v62 = WindowsGetStringRawBuffer(v76, 0LL);
        if ( CompareStringOrdinal(v62, v61, L"atmosHeadphonesEncoder", -1, 1) == 2 )
        {
          v57 = off_18018AEA8;
          v58 = 2;
          goto LABEL_58;
        }
      }
LABEL_59:
      Windows::Internal::String::~String(&v76);
LABEL_61:
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v77);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v78);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v79);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v80);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v81);
    }
    WindowsDeleteString(v84);
    v84 = 0LL;
    if ( *((int *)v5 + 1) >= 0 && *((int *)v5 + 9) >= 0 && *((int *)v5 + 17) >= 0 )
    {
      break;
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v70);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v72);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v70);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v71);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v72);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
LABEL_70:
  v63 = *((_DWORD *)v5 + 9);
  if ( v63 >= 0 )
  {
    v2 = v91;
  }
  else
  {
    v2 = v91;
    if ( *((int *)v5 + 17) >= 0 )
    {
      *((_DWORD *)v5 + 17) = v63;
    }
  }
LABEL_82:
  AtmosCheck::MarkAsEvaluated(v5);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v92[1] = (__int64)this + 56;
  std::wstring::wstring((char **)v102, L"LegacyDefaultEndpointKey");
  std::_Hash<std::_Umap_traits<std::wstring,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>,std::_Uhash_compare<std::wstring,case_insensitive_hash,case_insensitive_equality>,std::allocator<std::pair<std::wstring const,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>>>,0>>::find(
    (_QWORD *)this + 87,
    &v91,
    (__int64 *)v102);
  if ( *((_QWORD *)&v103 + 1) > 7uLL )
  {
    std::_Deallocate<16>(v102[0], (struct std::nothrow_t *)(2LL * *((_QWORD *)&v103 + 1) + 2));
  }
  if ( v91 != *((bool **)this + 88) )
  {
    for ( k = 0LL; k < 224; k += 32LL )
    {
      if ( *(_DWORD *)(*((_QWORD *)v91 + 6) + k + 4) != *(_DWORD *)((char *)v5 + k + 4) )
      {
        *v2 = 1;
        break;
      }
    }
    for ( m = 0LL; m < 224; m += 32LL )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      v90 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))((char *)this + 56);
      *(_OWORD *)v102 = 0LL;
      v103 = 0LL;
      std::wstring::_Construct<1,unsigned short const *>((char **)v102, L"LegacyDefaultEndpointKey", 0x18uLL);
      std::_Hash<std::_Umap_traits<std::wstring,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>,std::_Uhash_compare<std::wstring,case_insensitive_hash,case_insensitive_equality>,std::allocator<std::pair<std::wstring const,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>>>,0>>::find(
        (_QWORD *)this + 87,
        &v91,
        (__int64 *)v102);
      if ( *((_QWORD *)&v103 + 1) > 7uLL )
      {
        std::_Deallocate<16>(v102[0], (struct std::nothrow_t *)(2LL * *((_QWORD *)&v103 + 1) + 2));
      }
      v69 = v91;
      if ( v91 != *((bool **)this + 88) )
      {
        *(_BYTE *)(m + *((_QWORD *)v91 + 6)) = *((_BYTE *)v5 + m);
        *(_BYTE *)(*((_QWORD *)v69 + 6) + m + 1) = *((_BYTE *)v5 + m + 1);
        *(_DWORD *)(*((_QWORD *)v69 + 6) + m + 4) = *(_DWORD *)((char *)v5 + m + 4);
        *(_DWORD *)(*((_QWORD *)v69 + 6) + m + 8) = *(_DWORD *)((char *)v5 + m + 8);
        *(_QWORD *)(*((_QWORD *)v69 + 6) + m + 16) = *(_QWORD *)((char *)v5 + m + 16);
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
    v86 = 0;
    lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v85);
    goto LABEL_109;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1342LL,
    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
    (const char *)0x8000FFFFLL);
  if ( this != (AtmosCheck *)-56LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  }
  operator delete(v5);
  v86 = 0;
  lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v85);
  v64 = v89;
  if ( v89 )
  {
    v89 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
  v65 = v92[0];
  if ( v92[0] )
  {
    v92[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
  }
  return 2147549183LL;
}
