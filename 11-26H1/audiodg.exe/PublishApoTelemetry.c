/*
 * XREFs of ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callers:
 *     AudioDGPublishApoTelemetry
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U_tlgWrapperPtrSize@@U5@U5@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByRef@$0BA@@@5444AEBU?$_tlgWrapperByVal@$00@@544465444654446544465444654446544465444654446AEBU_tlgWrapperPtrSize@@77777@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableNoDelaySWDIdRetrieval@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?GetClsidsFromVar@@YAXAEBUtagPROPVARIANT@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAG@Z
 *     ?GetCompositeModuleInfo@@YAXPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@PEAUIComCatalog@@AEAV?$vector@EV?$allocator@E@std@@@3@PEAUIPropertyStore@@@Z
 *     ?GetEffectPackFxPropertyStore@@YAJU_GUID@@PEAPEAUIPropertyStore@@@Z
 *     ?GetModuleInfo@@YAXPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=63
__int64 __fastcall PublishApoTelemetry(const unsigned __int16 *a1, struct _GUID *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  bool v5; // zf
  __int64 v7; // rax
  int v8; // eax
  void *v9; // rbx
  void *v10; // rdi
  void *v11; // rsi
  void *v12; // r14
  void *v13; // r15
  void *v14; // r12
  void *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  int InstanceIdFromMMDeviceId; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int InstanceIdFromInterfaceId; // eax
  __int64 v23; // rax
  struct IPropertyStore *v24; // rdx
  struct IPropertyStore *v25; // rax
  struct IPropertyStore *v26; // rcx
  struct IPropertyStore *v27; // rbx
  const unsigned __int16 *v28; // rdi
  struct IPropertyStore *v29; // rbx
  struct IPropertyStore *v30; // rbx
  struct IPropertyStore *v31; // rbx
  struct IPropertyStore *v32; // rbx
  struct IPropertyStore *v33; // rbx
  struct IPropertyStore *v34; // rbx
  struct IPropertyStore *v35; // rbx
  struct IPropertyStore *v36; // rbx
  struct IPropertyStore *v37; // rbx
  const struct _tlgProvider_t *v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  void *v41; // rax
  bool v42; // [rsp+200h] [rbp-80h] BYREF
  bool v43; // [rsp+201h] [rbp-7Fh] BYREF
  bool v44; // [rsp+202h] [rbp-7Eh] BYREF
  bool v45; // [rsp+203h] [rbp-7Dh] BYREF
  bool v46; // [rsp+204h] [rbp-7Ch] BYREF
  bool v47; // [rsp+205h] [rbp-7Bh] BYREF
  bool v48; // [rsp+206h] [rbp-7Ah] BYREF
  bool v49; // [rsp+207h] [rbp-79h] BYREF
  bool v50; // [rsp+208h] [rbp-78h] BYREF
  bool v51; // [rsp+209h] [rbp-77h] BYREF
  char v52[6]; // [rsp+20Ah] [rbp-76h] BYREF
  struct IPropertyStore *v53; // [rsp+210h] [rbp-70h] BYREF
  struct IPropertyStore *v54; // [rsp+218h] [rbp-68h] BYREF
  LPVOID v55; // [rsp+220h] [rbp-60h] BYREF
  _WORD v56[2]; // [rsp+228h] [rbp-58h] BYREF
  _WORD v57[2]; // [rsp+22Ch] [rbp-54h] BYREF
  __int16 v58; // [rsp+230h] [rbp-50h] BYREF
  struct IPropertyStore *v59; // [rsp+238h] [rbp-48h] BYREF
  __int64 *v60; // [rsp+240h] [rbp-40h] BYREF
  int (__fastcall ***v61)(_QWORD, GUID *, void **); // [rsp+248h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+250h] [rbp-30h] BYREF
  void *Buf1; // [rsp+258h] [rbp-28h] BYREF
  const unsigned __int16 *v64; // [rsp+260h] [rbp-20h] BYREF
  void *v65; // [rsp+268h] [rbp-18h] BYREF
  void *v66; // [rsp+270h] [rbp-10h] BYREF
  void *v67; // [rsp+278h] [rbp-8h] BYREF
  void *v68; // [rsp+280h] [rbp+0h] BYREF
  void *v69; // [rsp+288h] [rbp+8h] BYREF
  void *v70; // [rsp+290h] [rbp+10h] BYREF
  void *v71; // [rsp+298h] [rbp+18h] BYREF
  void *v72; // [rsp+2A0h] [rbp+20h] BYREF
  void *v73; // [rsp+2A8h] [rbp+28h] BYREF
  void *v74; // [rsp+2B0h] [rbp+30h] BYREF
  void *v75; // [rsp+2B8h] [rbp+38h] BYREF
  void *v76; // [rsp+2C0h] [rbp+40h] BYREF
  void *v77; // [rsp+2C8h] [rbp+48h] BYREF
  void *v78; // [rsp+2D0h] [rbp+50h] BYREF
  void *v79; // [rsp+2D8h] [rbp+58h] BYREF
  void *v80; // [rsp+2E0h] [rbp+60h] BYREF
  void *v81; // [rsp+2E8h] [rbp+68h] BYREF
  void *v82; // [rsp+2F0h] [rbp+70h] BYREF
  void *v83; // [rsp+2F8h] [rbp+78h] BYREF
  void *v84; // [rsp+300h] [rbp+80h] BYREF
  void *v85; // [rsp+308h] [rbp+88h] BYREF
  void *v86; // [rsp+310h] [rbp+90h] BYREF
  void *v87; // [rsp+318h] [rbp+98h] BYREF
  void *v88; // [rsp+320h] [rbp+A0h] BYREF
  void *v89; // [rsp+328h] [rbp+A8h] BYREF
  void *v90; // [rsp+330h] [rbp+B0h] BYREF
  void *v91; // [rsp+338h] [rbp+B8h] BYREF
  struct IPropertyStore *v92; // [rsp+340h] [rbp+C0h] BYREF
  void *v93; // [rsp+348h] [rbp+C8h] BYREF
  struct IPropertyStore *v94; // [rsp+350h] [rbp+D0h] BYREF
  PROPVARIANT v95; // [rsp+358h] [rbp+D8h] BYREF
  PROPVARIANT pvar; // [rsp+370h] [rbp+F0h] BYREF
  PROPVARIANT v97; // [rsp+390h] [rbp+110h] BYREF
  PROPVARIANT v98; // [rsp+3A8h] [rbp+128h] BYREF
  __int128 v99; // [rsp+3C0h] [rbp+140h] BYREF
  __int64 v100; // [rsp+3D0h] [rbp+150h]
  __int128 v101; // [rsp+3D8h] [rbp+158h] BYREF
  __int64 v102; // [rsp+3E8h] [rbp+168h]
  __int128 v103; // [rsp+3F0h] [rbp+170h] BYREF
  __int64 v104; // [rsp+400h] [rbp+180h]
  PROPVARIANT v105; // [rsp+408h] [rbp+188h] BYREF
  __int128 v106; // [rsp+420h] [rbp+1A0h] BYREF
  PROPVARIANT v107; // [rsp+430h] [rbp+1B0h] BYREF
  PROPVARIANT v108; // [rsp+448h] [rbp+1C8h] BYREF
  __int128 v109; // [rsp+460h] [rbp+1E0h] BYREF
  __int64 v110; // [rsp+470h] [rbp+1F0h]
  __int128 v111; // [rsp+478h] [rbp+1F8h] BYREF
  __int64 v112; // [rsp+488h] [rbp+208h]
  __int128 v113; // [rsp+490h] [rbp+210h] BYREF
  __int64 v114; // [rsp+4A0h] [rbp+220h]
  void *v115; // [rsp+4A8h] [rbp+228h] BYREF
  CLSID *v116; // [rsp+4B0h] [rbp+230h] BYREF
  void *v117; // [rsp+4B8h] [rbp+238h] BYREF
  void *v118; // [rsp+4C0h] [rbp+240h] BYREF
  void *v119; // [rsp+4C8h] [rbp+248h] BYREF
  CLSID *v120; // [rsp+4D0h] [rbp+250h] BYREF
  void *v121; // [rsp+4D8h] [rbp+258h] BYREF
  void *v122; // [rsp+4E0h] [rbp+260h] BYREF
  void *v123; // [rsp+4E8h] [rbp+268h] BYREF
  CLSID *v124; // [rsp+4F0h] [rbp+270h] BYREF
  void *v125; // [rsp+4F8h] [rbp+278h] BYREF
  void *v126; // [rsp+500h] [rbp+280h] BYREF
  void *v127; // [rsp+508h] [rbp+288h] BYREF
  CLSID *v128; // [rsp+510h] [rbp+290h] BYREF
  void *v129; // [rsp+518h] [rbp+298h] BYREF
  void *v130; // [rsp+520h] [rbp+2A0h] BYREF
  void *v131; // [rsp+528h] [rbp+2A8h] BYREF
  CLSID *v132; // [rsp+530h] [rbp+2B0h] BYREF
  void *v133; // [rsp+538h] [rbp+2B8h] BYREF
  void *v134; // [rsp+540h] [rbp+2C0h] BYREF
  void *v135; // [rsp+548h] [rbp+2C8h] BYREF
  CLSID *p_pclsid; // [rsp+550h] [rbp+2D0h] BYREF
  void *v137; // [rsp+558h] [rbp+2D8h] BYREF
  void *v138; // [rsp+560h] [rbp+2E0h] BYREF
  void *v139; // [rsp+568h] [rbp+2E8h] BYREF
  CLSID *v140; // [rsp+570h] [rbp+2F0h] BYREF
  void *v141; // [rsp+578h] [rbp+2F8h] BYREF
  void *v142; // [rsp+580h] [rbp+300h] BYREF
  void *v143; // [rsp+588h] [rbp+308h] BYREF
  void *v144; // [rsp+590h] [rbp+310h] BYREF
  CLSID *v145; // [rsp+598h] [rbp+318h] BYREF
  void *v146; // [rsp+5A0h] [rbp+320h] BYREF
  void *v147; // [rsp+5A8h] [rbp+328h] BYREF
  void *v148; // [rsp+5B0h] [rbp+330h] BYREF
  CLSID *v149; // [rsp+5B8h] [rbp+338h] BYREF
  void *v150; // [rsp+5C0h] [rbp+340h] BYREF
  void *v151; // [rsp+5C8h] [rbp+348h] BYREF
  PROPVARIANT v152; // [rsp+5D0h] [rbp+350h] BYREF
  PROPVARIANT v153; // [rsp+5E8h] [rbp+368h] BYREF
  PROPVARIANT v154; // [rsp+600h] [rbp+380h] BYREF
  PROPVARIANT v155; // [rsp+618h] [rbp+398h] BYREF
  PROPVARIANT v156; // [rsp+630h] [rbp+3B0h] BYREF
  PROPVARIANT lpsz; // [rsp+648h] [rbp+3C8h] BYREF
  CLSID v158; // [rsp+660h] [rbp+3E0h] BYREF
  CLSID pclsid; // [rsp+670h] [rbp+3F0h] BYREF
  CLSID v160; // [rsp+680h] [rbp+400h] BYREF
  CLSID v161; // [rsp+690h] [rbp+410h] BYREF
  CLSID v162; // [rsp+6A0h] [rbp+420h] BYREF
  CLSID v163; // [rsp+6B0h] [rbp+430h] BYREF
  CLSID v164; // [rsp+6C0h] [rbp+440h] BYREF
  CLSID v165; // [rsp+6D0h] [rbp+450h] BYREF
  CLSID v166; // [rsp+6E0h] [rbp+460h] BYREF
  CLSID v167; // [rsp+6F0h] [rbp+470h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+748h] [rbp+4C8h]

  Buf1 = a2;
  v64 = a1;
  wil::CoInitializeEx(v52);
  ppv = 0LL;
  v3 = CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         0x17u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      376LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      (const char *)(unsigned int)v3);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
    v5 = v52[0] == 0;
LABEL_3:
    if ( !v5 )
    {
      CoUninitialize();
    }
    return v4;
  }
  v61 = 0LL;
  v7 = *(_QWORD *)ppv;
  v61 = 0LL;
  v8 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(v7 + 40))(ppv, a1, &v61);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      379LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      (const char *)(unsigned int)v8);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v61);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
    v5 = v52[0] == 0;
    goto LABEL_3;
  }
  pclsid = 0LL;
  v9 = 0LL;
  v91 = 0LL;
  v10 = 0LL;
  v90 = 0LL;
  v11 = 0LL;
  v89 = 0LL;
  v51 = 0;
  v158 = 0LL;
  v12 = 0LL;
  v88 = 0LL;
  v13 = 0LL;
  v87 = 0LL;
  v14 = 0LL;
  v86 = 0LL;
  v50 = 0;
  v167 = 0LL;
  v15 = 0LL;
  v85 = 0LL;
  v84 = 0LL;
  v83 = 0LL;
  v42 = 0;
  v166 = 0LL;
  v82 = 0LL;
  v81 = 0LL;
  v80 = 0LL;
  v49 = 0;
  v165 = 0LL;
  v79 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  v48 = 0;
  v164 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  v74 = 0LL;
  v47 = 0;
  v163 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v46 = 0;
  v162 = 0LL;
  v70 = 0LL;
  v69 = 0LL;
  v68 = 0LL;
  v45 = 0;
  v161 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v44 = 0;
  v160 = 0LL;
  v94 = 0LL;
  v93 = 0LL;
  v92 = 0LL;
  v43 = 0;
  v103 = 0LL;
  v104 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v58 = 0;
  v101 = 0LL;
  v102 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v57[0] = 0;
  v99 = 0LL;
  v100 = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v56[0] = 0;
  v106 = 0LL;
  v60 = 0LL;
  if ( (**v61)(v61, &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564, (void **)&v60) >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNoDelaySWDIdRetrieval>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNoDelaySWDIdRetrieval>::GetImpl'::`2'::impl) )
    {
      v17 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::put(&v106);
      InstanceIdFromMMDeviceId = mmdDevGetInstanceIdFromMMDeviceId((__int64)v64, v17);
      if ( InstanceIdFromMMDeviceId < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          458LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
          (const char *)(unsigned int)InstanceIdFromMMDeviceId);
      }
    }
    else
    {
      *(_OWORD *)&v95.vt = 0LL;
      v55 = v60;
      v59 = *(struct IPropertyStore **)(*v60 + 168);
      v19 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::put(&v95);
      if ( ((int (__fastcall *)(LPVOID, __int64, _QWORD))v59)(v55, v19, 0LL) >= 0 )
      {
        v20 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::put(&v106);
        v21 = *(_QWORD *)&v95.vt;
        if ( *(_QWORD *)&v95.vt )
        {
          v21 = **(_QWORD **)&v95.vt;
        }
        InstanceIdFromInterfaceId = mmdDevGetInstanceIdFromInterfaceId(v21, v20);
        if ( InstanceIdFromInterfaceId < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            465LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
            (const char *)(unsigned int)InstanceIdFromInterfaceId);
        }
      }
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)&v95);
    }
    v54 = 0LL;
    v53 = 0LL;
    if ( !memcmp_0(Buf1, &DRIVER_APO_EFFECTPACK_ID, 0x10uLL) )
    {
      v23 = *v60;
      v54 = 0LL;
      (*(void (__fastcall **)(__int64 *, _QWORD, struct IPropertyStore **))(v23 + 40))(v60, 0LL, &v54);
      v24 = v53;
      v59 = v53;
      v53 = v54;
      if ( v54 )
      {
        ((void (__fastcall *)(struct IPropertyStore *))v54->lpVtbl->AddRef)(v54);
        v24 = v59;
      }
      if ( v24 )
      {
        ((void (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Release)(v24);
      }
    }
    else
    {
      v54 = 0LL;
      *(_OWORD *)&pvar.vt = *(_OWORD *)Buf1;
      GetEffectPackFxPropertyStore((struct _GUID *)&pvar, &v54);
      v55 = v60;
      v25 = *(struct IPropertyStore **)(*v60 + 40);
      v59 = v25;
      v26 = v53;
      v53 = 0LL;
      if ( v26 )
      {
        ((void (__fastcall *)(struct IPropertyStore *))v26->lpVtbl->Release)(v26);
        v25 = v59;
      }
      ((void (__fastcall *)(LPVOID, _QWORD, struct IPropertyStore **))v25)(v55, 0LL, &v53);
    }
    if ( v54 && v53 )
    {
      memset(&lpsz, 0, sizeof(lpsz));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_StreamEffectClsid,
             &lpsz) >= 0
        && lpsz.vt == 31 )
      {
        CLSIDFromString(lpsz.bstrVal, &pclsid);
      }
      memset(&v156, 0, sizeof(v156));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_ModeEffectClsid,
             &v156) >= 0
        && v156.vt == 31 )
      {
        CLSIDFromString(v156.bstrVal, &v158);
      }
      memset(&v155, 0, sizeof(v155));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_EndpointEffectClsid,
             &v155) >= 0
        && v155.vt == 31 )
      {
        CLSIDFromString(v155.bstrVal, &v167);
      }
      memset(&v154, 0, sizeof(v154));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_PreMixEffectClsid,
             &v154) >= 0
        && v154.vt == 31 )
      {
        CLSIDFromString(v154.bstrVal, &v166);
      }
      memset(&v153, 0, sizeof(v153));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_PostMixEffectClsid,
             &v153) >= 0
        && v153.vt == 31 )
      {
        CLSIDFromString(v153.bstrVal, &v165);
      }
      memset(&v152, 0, sizeof(v152));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_Offload_StreamEffectClsid,
             &v152) >= 0
        && v152.vt == 31 )
      {
        CLSIDFromString(v152.bstrVal, &v164);
      }
      memset(&v95, 0, sizeof(v95));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_Offload_ModeEffectClsid,
             &v95) >= 0
        && v95.vt == 31 )
      {
        CLSIDFromString(v95.bstrVal, &v163);
      }
      memset(&v107, 0, sizeof(v107));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_KeywordDetector_StreamEffectClsid,
             &v107) >= 0
        && v107.vt == 31 )
      {
        CLSIDFromString(v107.bstrVal, &v162);
      }
      memset(&v108, 0, sizeof(v108));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_KeywordDetector_ModeEffectClsid,
             &v108) >= 0
        && v108.vt == 31 )
      {
        CLSIDFromString(v108.bstrVal, &v161);
      }
      memset(&v105, 0, sizeof(v105));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_FX_KeywordDetector_EndpointEffectClsid,
             &v105) >= 0
        && v105.vt == 31 )
      {
        CLSIDFromString(v105.bstrVal, &v160);
      }
      memset(&v97, 0, sizeof(v97));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_CompositeFX_StreamEffectClsid,
             &v97) >= 0
        && v97.vt == 4127
        && v97.lVal )
      {
        GetClsidsFromVar((__int64)&v97, &v103, &v58);
      }
      memset(&v98, 0, sizeof(v98));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_CompositeFX_ModeEffectClsid,
             &v98) >= 0
        && v98.vt == 4127
        && v98.lVal )
      {
        GetClsidsFromVar((__int64)&v98, &v101, v57);
      }
      memset(&pvar, 0, sizeof(pvar));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v54->lpVtbl->GetValue)(
             v54,
             &PKEY_CompositeFX_EndpointEffectClsid,
             &pvar) >= 0
        && pvar.vt == 4127
        && pvar.lVal )
      {
        GetClsidsFromVar((__int64)&pvar, &v99, v56);
      }
      if ( memcmp_0(&pclsid, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v158, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v167, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v166, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v165, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v164, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v163, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v162, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v161, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || memcmp_0(&v160, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL)
        || (_QWORD)v103 != *((_QWORD *)&v103 + 1)
        || (_QWORD)v101 != *((_QWORD *)&v101 + 1)
        || (_QWORD)v99 != *((_QWORD *)&v99 + 1) )
      {
        v55 = 0LL;
        if ( CoCreateInstance(&CLSID_COMCatalog, 0LL, 1u, &GUID_000001e0_0000_0000_c000_000000000046, &v55) >= 0 )
        {
          v27 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v89,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v90,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v91,
            0LL);
          v28 = v64;
          GetModuleInfo(
            v64,
            1u,
            &pclsid,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v91,
            (unsigned __int16 **)&v90,
            (unsigned __int16 **)&v89,
            &v51,
            v27);
          v29 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v86,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v87,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v88,
            0LL);
          GetModuleInfo(
            v28,
            2u,
            &v158,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v88,
            (unsigned __int16 **)&v87,
            (unsigned __int16 **)&v86,
            &v50,
            v29);
          v30 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v83,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v84,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v85,
            0LL);
          GetModuleInfo(
            v28,
            3u,
            &v167,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v85,
            (unsigned __int16 **)&v84,
            (unsigned __int16 **)&v83,
            &v42,
            v30);
          v31 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v80,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v81,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v82,
            0LL);
          GetModuleInfo(
            v28,
            1u,
            &v166,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v82,
            (unsigned __int16 **)&v81,
            (unsigned __int16 **)&v80,
            &v49,
            v31);
          v32 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v77,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v78,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v79,
            0LL);
          GetModuleInfo(
            v28,
            2u,
            &v165,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v79,
            (unsigned __int16 **)&v78,
            (unsigned __int16 **)&v77,
            &v48,
            v32);
          v33 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v74,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v75,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v76,
            0LL);
          GetModuleInfo(
            v28,
            1u,
            &v164,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v76,
            (unsigned __int16 **)&v75,
            (unsigned __int16 **)&v74,
            &v47,
            v33);
          v34 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v71,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v72,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v73,
            0LL);
          GetModuleInfo(
            v28,
            2u,
            &v163,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v73,
            (unsigned __int16 **)&v72,
            (unsigned __int16 **)&v71,
            &v46,
            v34);
          v35 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v68,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v69,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v70,
            0LL);
          GetModuleInfo(
            v28,
            1u,
            &v162,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v70,
            (unsigned __int16 **)&v69,
            (unsigned __int16 **)&v68,
            &v45,
            v35);
          v36 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v65,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v66,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v67,
            0LL);
          GetModuleInfo(
            v28,
            2u,
            &v161,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v67,
            (unsigned __int16 **)&v66,
            (unsigned __int16 **)&v65,
            &v44,
            v36);
          v37 = v53;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v92,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v93,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v94,
            0LL);
          GetModuleInfo(
            v28,
            3u,
            &v160,
            (struct IComCatalog *)v55,
            (unsigned __int16 **)&v94,
            (unsigned __int16 **)&v93,
            (unsigned __int16 **)&v92,
            &v43,
            v37);
          GetCompositeModuleInfo(v28, 1u, (__int64 *)&v103, (struct IComCatalog *)v55, (__int64)&v113, v53);
          GetCompositeModuleInfo(v28, 2u, (__int64 *)&v101, (struct IComCatalog *)v55, (__int64)&v111, v53);
          GetCompositeModuleInfo(v28, 3u, (__int64 *)&v99, (struct IComCatalog *)v55, (__int64)&v109, v53);
          v9 = v91;
          v10 = v90;
          v11 = v89;
          v12 = v88;
          v13 = v87;
          v14 = v86;
          v15 = v85;
        }
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v55);
      }
      PropVariantClear(&pvar);
      PropVariantClear(&v98);
      PropVariantClear(&v97);
      PropVariantClear(&v105);
      PropVariantClear(&v108);
      PropVariantClear(&v107);
      PropVariantClear(&v95);
      PropVariantClear(&v152);
      PropVariantClear(&v153);
      PropVariantClear(&v154);
      PropVariantClear(&v155);
      PropVariantClear(&v156);
      PropVariantClear(&lpsz);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v53);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v54);
  }
  v38 = AudioDgTelemetryProvider::Provider(v16);
  if ( *(_DWORD *)v38 > 4u && tlgKeywordOn((__int64)v38, 0x400000000000LL, v38) )
  {
    *(_QWORD *)&v107.vt = v109;
    v107.lVal = (unsigned __int16)(WORD4(v109) - v109);
    *(_QWORD *)&v108.vt = v56;
    v108.lVal = 2;
    *(_QWORD *)&v105.vt = v111;
    v105.lVal = (unsigned __int16)(WORD4(v111) - v111);
    *(_QWORD *)&v97.vt = v57;
    v97.lVal = 2;
    *(_QWORD *)&v98.vt = v113;
    v98.lVal = (unsigned __int16)(WORD4(v113) - v113);
    *(_QWORD *)&pvar.vt = &v58;
    pvar.lVal = 2;
    v59 = v92;
    v55 = v93;
    v54 = v94;
    v53 = (struct IPropertyStore *)&v160;
    v137 = v65;
    v138 = v66;
    v139 = v67;
    v140 = &v161;
    v141 = v68;
    v143 = v69;
    v144 = v70;
    v145 = &v162;
    v146 = v71;
    v147 = v72;
    v148 = v73;
    v149 = &v163;
    v150 = v74;
    v151 = v75;
    v115 = v76;
    v116 = &v164;
    v117 = v77;
    v118 = v78;
    v119 = v79;
    v120 = &v165;
    v121 = v80;
    v122 = v81;
    v123 = v82;
    v124 = &v166;
    v125 = v83;
    v126 = v84;
    v127 = v15;
    v128 = &v167;
    v129 = v14;
    v130 = v13;
    v131 = v12;
    v132 = &v158;
    v133 = v11;
    v134 = v10;
    v135 = v9;
    p_pclsid = &pclsid;
    if ( (_QWORD)v106 )
    {
      v41 = *(void **)v106;
    }
    else
    {
      v41 = 0LL;
    }
    v142 = v41;
    *(_QWORD *)&v95.vt = 2048LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      v39,
      byte_1400CF8EB,
      v39,
      v40,
      (__int64)&v95,
      &v142,
      (void **)&v64,
      (__int64 *)&Buf1,
      (__int64 *)&p_pclsid,
      &v135,
      &v134,
      &v133,
      (__int64)&v51,
      (__int64 *)&v132,
      &v131,
      &v130,
      &v129,
      (__int64)&v50,
      (__int64 *)&v128,
      &v127,
      &v126,
      &v125,
      (__int64)&v42,
      (__int64 *)&v124,
      &v123,
      &v122,
      &v121,
      (__int64)&v49,
      (__int64 *)&v120,
      &v119,
      &v118,
      &v117,
      (__int64)&v48,
      (__int64 *)&v116,
      &v115,
      &v151,
      &v150,
      (__int64)&v47,
      (__int64 *)&v149,
      &v148,
      &v147,
      &v146,
      (__int64)&v46,
      (__int64 *)&v145,
      &v144,
      &v143,
      &v141,
      (__int64)&v45,
      (__int64 *)&v140,
      &v139,
      &v138,
      &v137,
      (__int64)&v44,
      (__int64 *)&v53,
      (void **)&v54,
      &v55,
      (void **)&v59,
      (__int64)&v43,
      (__int64 *)&pvar,
      (__int64 *)&v98,
      (__int64 *)&v97,
      (__int64 *)&v105,
      (__int64 *)&v108);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v60);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)&v106);
  if ( (_QWORD)v109 )
  {
    std::_Deallocate<16>((void *)v109, v110 - v109);
    v109 = 0LL;
    v110 = 0LL;
  }
  if ( (_QWORD)v99 )
  {
    std::_Deallocate<16>((void *)v99, (v100 - v99) & 0xFFFFFFFFFFFFFFF0uLL);
    v99 = 0LL;
    v100 = 0LL;
  }
  if ( (_QWORD)v111 )
  {
    std::_Deallocate<16>((void *)v111, v112 - v111);
    v111 = 0LL;
    v112 = 0LL;
  }
  if ( (_QWORD)v101 )
  {
    std::_Deallocate<16>((void *)v101, (v102 - v101) & 0xFFFFFFFFFFFFFFF0uLL);
    v101 = 0LL;
    v102 = 0LL;
  }
  if ( (_QWORD)v113 )
  {
    std::_Deallocate<16>((void *)v113, v114 - v113);
    v113 = 0LL;
    v114 = 0LL;
  }
  if ( (_QWORD)v103 )
  {
    std::_Deallocate<16>((void *)v103, (v104 - v103) & 0xFFFFFFFFFFFFFFF0uLL);
    v103 = 0LL;
    v104 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v92);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v93);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v94);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v65);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v66);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v67);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v68);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v69);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v70);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v71);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v72);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v73);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v74);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v76);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v77);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v78);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v79);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v80);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v81);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v82);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v83);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v84);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v85);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v86);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v87);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v88);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v89);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v90);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v91);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v61);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
  if ( v52[0] )
  {
    CoUninitialize();
  }
  return 0LL;
}
