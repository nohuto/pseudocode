/*
 * XREFs of ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callers:
 *     AudioDGPublishApoTelemetry
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U_tlgWrapperPtrSize@@U5@U5@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByRef@$0BA@@@5444AEBU?$_tlgWrapperByVal@$00@@544465444654446544465444654446544465444654446AEBU_tlgWrapperPtrSize@@77777@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VCSerialWorkQueue@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableNoDelaySWDIdRetrieval@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?GetClsidsFromVar@@YAXAEBUtagPROPVARIANT@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAG@Z
 *     ?GetCompositeModuleInfo@@YAXPEBGW4APO_TYPE@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@PEAUIComCatalog@@AEAV?$vector@EV?$allocator@E@std@@@3@PEAUIPropertyStore@@@Z
 *     ?GetEffectPackFxPropertyStore@@YAJU_GUID@@PEAPEAUIPropertyStore@@@Z
 *     ?GetModuleInfo@@YAXPEBGW4APO_TYPE@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=66
__int64 __fastcall PublishApoTelemetry(const unsigned __int16 *a1, struct _GUID *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  bool v5; // zf
  __int64 v7; // rax
  int v8; // eax
  void *v9; // rdi
  void *v10; // rsi
  void *v11; // r14
  void *v12; // r15
  void *v13; // r12
  void *v14; // r13
  void *v15; // rbx
  __int64 v16; // rcx
  _DWORD *v17; // rax
  int InstanceIdFromMMDeviceId; // eax
  __int64 v19; // rbx
  __int64 v20; // rdx
  _DWORD *v21; // rax
  _DWORD *v22; // rax
  __int64 v23; // rcx
  int InstanceIdFromInterfaceId; // eax
  __int64 v25; // rax
  struct IPropertyStore *v26; // rbx
  struct IPropertyStore *v27; // rcx
  __int64 v28; // rbx
  void *v29; // rax
  struct IPropertyStore *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  struct IPropertyStore *v41; // rbx
  const unsigned __int16 *v42; // rdi
  struct IPropertyStore *v43; // rbx
  struct IPropertyStore *v44; // rbx
  struct IPropertyStore *v45; // rbx
  struct IPropertyStore *v46; // rbx
  struct IPropertyStore *v47; // rbx
  struct IPropertyStore *v48; // rbx
  struct IPropertyStore *v49; // rbx
  struct IPropertyStore *v50; // rbx
  struct IPropertyStore *v51; // rbx
  const struct _tlgProvider_t *v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  bool v56; // [rsp+200h] [rbp-80h] BYREF
  bool v57; // [rsp+201h] [rbp-7Fh] BYREF
  bool v58; // [rsp+202h] [rbp-7Eh] BYREF
  bool v59; // [rsp+203h] [rbp-7Dh] BYREF
  bool v60; // [rsp+204h] [rbp-7Ch] BYREF
  bool v61; // [rsp+205h] [rbp-7Bh] BYREF
  bool v62; // [rsp+206h] [rbp-7Ah] BYREF
  bool v63; // [rsp+207h] [rbp-79h] BYREF
  bool v64; // [rsp+208h] [rbp-78h] BYREF
  bool v65; // [rsp+209h] [rbp-77h] BYREF
  _BYTE v66[6]; // [rsp+20Ah] [rbp-76h] BYREF
  struct IPropertyStore *v67; // [rsp+210h] [rbp-70h] BYREF
  struct IPropertyStore *v68; // [rsp+218h] [rbp-68h] BYREF
  LPVOID v69; // [rsp+220h] [rbp-60h] BYREF
  _WORD v70[2]; // [rsp+228h] [rbp-58h] BYREF
  _WORD v71[2]; // [rsp+22Ch] [rbp-54h] BYREF
  PROPVARIANT v72; // [rsp+230h] [rbp-50h] BYREF
  __int16 v73; // [rsp+248h] [rbp-38h] BYREF
  __int64 *v74; // [rsp+250h] [rbp-30h] BYREF
  int (__fastcall ***v75)(_QWORD, GUID *, __int64 *); // [rsp+258h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+260h] [rbp-20h] BYREF
  const unsigned __int16 *v77; // [rsp+268h] [rbp-18h] BYREF
  __int128 v78; // [rsp+270h] [rbp-10h] BYREF
  PROPVARIANT v79; // [rsp+280h] [rbp+0h] BYREF
  void *v80; // [rsp+298h] [rbp+18h] BYREF
  void *v81; // [rsp+2A0h] [rbp+20h] BYREF
  void *v82; // [rsp+2A8h] [rbp+28h] BYREF
  void *v83; // [rsp+2B0h] [rbp+30h] BYREF
  void *v84; // [rsp+2B8h] [rbp+38h] BYREF
  void *v85; // [rsp+2C0h] [rbp+40h] BYREF
  void *v86; // [rsp+2C8h] [rbp+48h] BYREF
  void *v87; // [rsp+2D0h] [rbp+50h] BYREF
  void *v88; // [rsp+2D8h] [rbp+58h] BYREF
  void *v89; // [rsp+2E0h] [rbp+60h] BYREF
  void *v90; // [rsp+2E8h] [rbp+68h] BYREF
  void *v91; // [rsp+2F0h] [rbp+70h] BYREF
  void *v92; // [rsp+2F8h] [rbp+78h] BYREF
  void *v93; // [rsp+300h] [rbp+80h] BYREF
  void *v94; // [rsp+308h] [rbp+88h] BYREF
  void *v95; // [rsp+310h] [rbp+90h] BYREF
  void *v96; // [rsp+318h] [rbp+98h] BYREF
  void *v97; // [rsp+320h] [rbp+A0h] BYREF
  void *v98; // [rsp+328h] [rbp+A8h] BYREF
  void *v99; // [rsp+330h] [rbp+B0h] BYREF
  void *v100; // [rsp+338h] [rbp+B8h] BYREF
  void *v101; // [rsp+340h] [rbp+C0h] BYREF
  void *v102; // [rsp+348h] [rbp+C8h] BYREF
  void *v103; // [rsp+350h] [rbp+D0h] BYREF
  void *v104; // [rsp+358h] [rbp+D8h] BYREF
  void *v105; // [rsp+360h] [rbp+E0h] BYREF
  void *v106; // [rsp+368h] [rbp+E8h] BYREF
  struct _GUID *v107; // [rsp+370h] [rbp+F0h] BYREF
  struct IPropertyStore *v108; // [rsp+378h] [rbp+F8h] BYREF
  struct IPropertyStore *v109; // [rsp+380h] [rbp+100h] BYREF
  void *v110; // [rsp+388h] [rbp+108h] BYREF
  PROPVARIANT pvar; // [rsp+390h] [rbp+110h] BYREF
  PROPVARIANT v112; // [rsp+3B0h] [rbp+130h] BYREF
  PROPVARIANT v113; // [rsp+3C8h] [rbp+148h] BYREF
  PROPVARIANT v114; // [rsp+3E0h] [rbp+160h] BYREF
  __int64 v115; // [rsp+3F8h] [rbp+178h]
  __int64 v116; // [rsp+400h] [rbp+180h]
  PROPVARIANT v117; // [rsp+408h] [rbp+188h] BYREF
  PROPVARIANT v118; // [rsp+420h] [rbp+1A0h] BYREF
  __int64 v119; // [rsp+438h] [rbp+1B8h]
  __int128 v120; // [rsp+440h] [rbp+1C0h] BYREF
  __int64 v121; // [rsp+450h] [rbp+1D0h]
  __int128 v122; // [rsp+458h] [rbp+1D8h] BYREF
  __int64 v123; // [rsp+468h] [rbp+1E8h]
  __int128 v124; // [rsp+470h] [rbp+1F0h] BYREF
  __int64 v125; // [rsp+480h] [rbp+200h]
  __int128 v126; // [rsp+488h] [rbp+208h] BYREF
  __int64 v127; // [rsp+498h] [rbp+218h]
  __int128 v128; // [rsp+4A0h] [rbp+220h] BYREF
  __int64 v129; // [rsp+4B0h] [rbp+230h]
  __int128 v130; // [rsp+4B8h] [rbp+238h] BYREF
  __int64 v131; // [rsp+4C8h] [rbp+248h]
  void *v132; // [rsp+4D0h] [rbp+250h] BYREF
  CLSID *v133; // [rsp+4D8h] [rbp+258h] BYREF
  void *v134; // [rsp+4E0h] [rbp+260h] BYREF
  void *v135; // [rsp+4E8h] [rbp+268h] BYREF
  void *v136; // [rsp+4F0h] [rbp+270h] BYREF
  CLSID *v137; // [rsp+4F8h] [rbp+278h] BYREF
  void *v138; // [rsp+500h] [rbp+280h] BYREF
  void *v139; // [rsp+508h] [rbp+288h] BYREF
  void *v140; // [rsp+510h] [rbp+290h] BYREF
  CLSID *v141; // [rsp+518h] [rbp+298h] BYREF
  void *v142; // [rsp+520h] [rbp+2A0h] BYREF
  void *v143; // [rsp+528h] [rbp+2A8h] BYREF
  void *v144; // [rsp+530h] [rbp+2B0h] BYREF
  CLSID *v145; // [rsp+538h] [rbp+2B8h] BYREF
  void *v146; // [rsp+540h] [rbp+2C0h] BYREF
  void *v147; // [rsp+548h] [rbp+2C8h] BYREF
  void *v148; // [rsp+550h] [rbp+2D0h] BYREF
  CLSID *v149; // [rsp+558h] [rbp+2D8h] BYREF
  void *v150; // [rsp+560h] [rbp+2E0h] BYREF
  void *v151; // [rsp+568h] [rbp+2E8h] BYREF
  void *v152; // [rsp+570h] [rbp+2F0h] BYREF
  CLSID *v153; // [rsp+578h] [rbp+2F8h] BYREF
  void *v154; // [rsp+580h] [rbp+300h] BYREF
  void *v155; // [rsp+588h] [rbp+308h] BYREF
  void *v156; // [rsp+590h] [rbp+310h] BYREF
  CLSID *v157; // [rsp+598h] [rbp+318h] BYREF
  CLSID *p_pclsid; // [rsp+5A0h] [rbp+320h] BYREF
  void *v159; // [rsp+5A8h] [rbp+328h] BYREF
  void *v160; // [rsp+5B0h] [rbp+330h] BYREF
  void *v161; // [rsp+5B8h] [rbp+338h] BYREF
  CLSID *v162; // [rsp+5C0h] [rbp+340h] BYREF
  void *v163; // [rsp+5C8h] [rbp+348h] BYREF
  void *v164; // [rsp+5D0h] [rbp+350h] BYREF
  void *v165; // [rsp+5D8h] [rbp+358h] BYREF
  CLSID *v166; // [rsp+5E0h] [rbp+360h] BYREF
  void *v167; // [rsp+5E8h] [rbp+368h] BYREF
  void *v168; // [rsp+5F0h] [rbp+370h] BYREF
  PROPVARIANT v169; // [rsp+5F8h] [rbp+378h] BYREF
  PROPVARIANT v170; // [rsp+610h] [rbp+390h] BYREF
  PROPVARIANT v171; // [rsp+628h] [rbp+3A8h] BYREF
  PROPVARIANT v172; // [rsp+640h] [rbp+3C0h] BYREF
  PROPVARIANT lpsz; // [rsp+658h] [rbp+3D8h] BYREF
  CLSID v174; // [rsp+670h] [rbp+3F0h] BYREF
  CLSID v175; // [rsp+680h] [rbp+400h] BYREF
  CLSID pclsid; // [rsp+690h] [rbp+410h] BYREF
  CLSID v177; // [rsp+6A0h] [rbp+420h] BYREF
  CLSID v178; // [rsp+6B0h] [rbp+430h] BYREF
  CLSID v179; // [rsp+6C0h] [rbp+440h] BYREF
  CLSID v180; // [rsp+6D0h] [rbp+450h] BYREF
  CLSID v181; // [rsp+6E0h] [rbp+460h] BYREF
  CLSID v182; // [rsp+6F0h] [rbp+470h] BYREF
  CLSID v183; // [rsp+700h] [rbp+480h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+758h] [rbp+4D8h]

  v107 = a2;
  v77 = a1;
  wil::CoInitializeEx(v66);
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
      338LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      (const char *)(unsigned int)v3);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
    v5 = v66[0] == 0;
LABEL_3:
    if ( !v5 )
    {
      CoUninitialize();
    }
    return v4;
  }
  v75 = 0LL;
  v7 = *(_QWORD *)ppv;
  v75 = 0LL;
  v8 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(v7 + 40))(ppv, a1, &v75);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      341LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      (const char *)(unsigned int)v8);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v75);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
    v5 = v66[0] == 0;
    goto LABEL_3;
  }
  pclsid = 0LL;
  v9 = 0LL;
  v105 = 0LL;
  v10 = 0LL;
  v104 = 0LL;
  v11 = 0LL;
  v103 = 0LL;
  v65 = 0;
  v175 = 0LL;
  v12 = 0LL;
  v102 = 0LL;
  v13 = 0LL;
  v101 = 0LL;
  v14 = 0LL;
  v100 = 0LL;
  v64 = 0;
  v174 = 0LL;
  v15 = 0LL;
  v99 = 0LL;
  v98 = 0LL;
  v97 = 0LL;
  v56 = 0;
  v183 = 0LL;
  v96 = 0LL;
  v95 = 0LL;
  v94 = 0LL;
  v63 = 0;
  v182 = 0LL;
  v93 = 0LL;
  v92 = 0LL;
  v91 = 0LL;
  v62 = 0;
  v181 = 0LL;
  v90 = 0LL;
  v89 = 0LL;
  v88 = 0LL;
  v61 = 0;
  v180 = 0LL;
  v87 = 0LL;
  v86 = 0LL;
  v85 = 0LL;
  v60 = 0;
  v179 = 0LL;
  v84 = 0LL;
  v83 = 0LL;
  v82 = 0LL;
  v59 = 0;
  v178 = 0LL;
  v81 = 0LL;
  v80 = 0LL;
  v110 = 0LL;
  v58 = 0;
  v177 = 0LL;
  v109 = 0LL;
  v108 = 0LL;
  v106 = 0LL;
  v57 = 0;
  v124 = 0LL;
  v125 = 0LL;
  v130 = 0LL;
  v116 = 0LL;
  v131 = 0LL;
  v73 = 0;
  v122 = 0LL;
  v123 = 0LL;
  v128 = 0LL;
  v119 = 0LL;
  v129 = 0LL;
  v71[0] = 0;
  v120 = 0LL;
  v121 = 0LL;
  v126 = 0LL;
  v115 = 0LL;
  v127 = 0LL;
  v70[0] = 0;
  v78 = 0LL;
  v74 = 0LL;
  if ( (**v75)(v75, &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564, (__int64 *)&v74) >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNoDelaySWDIdRetrieval>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNoDelaySWDIdRetrieval>::GetImpl'::`2'::impl) )
    {
      *(_OWORD *)&v72.vt = 0LL;
      std::shared_ptr<CSerialWorkQueue>::operator=((PROPVARIANT *)&v78, &v72);
      if ( v72.hVal.QuadPart )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v72.hVal.QuadPart);
      }
      if ( !(_QWORD)v78 )
      {
        v17 = operator new(24LL);
        *(_OWORD *)v17 = 0LL;
        v17[2] = 1;
        v17[3] = 1;
        *(_QWORD *)v17 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::`vftable';
        *((_QWORD *)v17 + 2) = 0LL;
        *(_QWORD *)&v72.vt = v17 + 4;
        v72.hVal.QuadPart = (LONGLONG)v17;
        std::shared_ptr<CSerialWorkQueue>::operator=((PROPVARIANT *)&v78, &v72);
        if ( v72.hVal.QuadPart )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v72.hVal.QuadPart);
        }
      }
      InstanceIdFromMMDeviceId = mmdDevGetInstanceIdFromMMDeviceId((__int64)v77, v78);
      if ( InstanceIdFromMMDeviceId < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          420LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
          (const char *)(unsigned int)InstanceIdFromMMDeviceId);
      }
    }
    else
    {
      *(_OWORD *)&v79.vt = 0LL;
      v19 = (__int64)v74;
      v69 = *(LPVOID *)(*v74 + 168);
      *(_OWORD *)&v72.vt = 0LL;
      std::shared_ptr<CSerialWorkQueue>::operator=(&v79, &v72);
      if ( v72.hVal.QuadPart )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v72.hVal.QuadPart);
      }
      v20 = *(_QWORD *)&v79.vt;
      if ( !*(_QWORD *)&v79.vt )
      {
        v21 = operator new(24LL);
        *(_OWORD *)v21 = 0LL;
        v21[2] = 1;
        v21[3] = 1;
        *(_QWORD *)v21 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::`vftable';
        *((_QWORD *)v21 + 2) = 0LL;
        *(_QWORD *)&v72.vt = v21 + 4;
        v72.hVal.QuadPart = (LONGLONG)v21;
        std::shared_ptr<CSerialWorkQueue>::operator=(&v79, &v72);
        if ( v72.hVal.QuadPart )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v72.hVal.QuadPart);
        }
        v20 = *(_QWORD *)&v79.vt;
      }
      if ( ((int (__fastcall *)(__int64, __int64, _QWORD))v69)(v19, v20, 0LL) >= 0 )
      {
        *(_OWORD *)&v72.vt = 0LL;
        std::shared_ptr<CSerialWorkQueue>::operator=((PROPVARIANT *)&v78, &v72);
        if ( v72.hVal.QuadPart )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v72.hVal.QuadPart);
        }
        if ( !(_QWORD)v78 )
        {
          v22 = operator new(24LL);
          *(_OWORD *)v22 = 0LL;
          v22[2] = 1;
          v22[3] = 1;
          *(_QWORD *)v22 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::`vftable';
          *((_QWORD *)v22 + 2) = 0LL;
          *(_QWORD *)&v72.vt = v22 + 4;
          v72.hVal.QuadPart = (LONGLONG)v22;
          std::shared_ptr<CSerialWorkQueue>::operator=((PROPVARIANT *)&v78, &v72);
          if ( v72.hVal.QuadPart )
          {
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v72.hVal.QuadPart);
          }
        }
        if ( *(_QWORD *)&v79.vt )
        {
          v23 = **(_QWORD **)&v79.vt;
        }
        else
        {
          v23 = 0LL;
        }
        InstanceIdFromInterfaceId = mmdDevGetInstanceIdFromInterfaceId(v23, v78);
        if ( InstanceIdFromInterfaceId < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            427LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
            (const char *)(unsigned int)InstanceIdFromInterfaceId);
        }
      }
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(&v79);
    }
    v67 = 0LL;
    v68 = 0LL;
    if ( *(_QWORD *)&v107->Data1 == DRIVER_APO_EFFECTPACK_ID && *(_QWORD *)v107->Data4 == 0x10FBC52DF1C269BBLL )
    {
      v25 = *v74;
      v67 = 0LL;
      (*(void (__fastcall **)(__int64 *, _QWORD, struct IPropertyStore **))(v25 + 40))(v74, 0LL, &v67);
      v26 = v68;
      v27 = v67;
      v68 = v67;
      if ( v67 )
      {
        ((void (__fastcall *)(struct IPropertyStore *))v67->lpVtbl->AddRef)(v67);
        v27 = v67;
      }
      if ( v26 )
      {
        ((void (__fastcall *)(struct IPropertyStore *))v26->lpVtbl->Release)(v26);
        v27 = v67;
      }
    }
    else
    {
      v67 = 0LL;
      *(struct _GUID *)&pvar.vt = *v107;
      GetEffectPackFxPropertyStore((struct _GUID *)&pvar, &v67);
      v28 = (__int64)v74;
      v29 = *(void **)(*v74 + 40);
      v69 = v29;
      v30 = v68;
      v68 = 0LL;
      if ( v30 )
      {
        ((void (__fastcall *)(struct IPropertyStore *))v30->lpVtbl->Release)(v30);
        v29 = v69;
      }
      ((void (__fastcall *)(__int64, _QWORD, struct IPropertyStore **))v29)(v28, 0LL, &v68);
      v27 = v67;
    }
    if ( v27 && v68 )
    {
      memset(&lpsz, 0, sizeof(lpsz));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v27->lpVtbl->GetValue)(
             v27,
             &PKEY_FX_StreamEffectClsid,
             &lpsz) >= 0
        && lpsz.vt == 31 )
      {
        CLSIDFromString(lpsz.bstrVal, &pclsid);
      }
      memset(&v172, 0, sizeof(v172));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_ModeEffectClsid,
             &v172) >= 0
        && v172.vt == 31 )
      {
        CLSIDFromString(v172.bstrVal, &v175);
      }
      memset(&v171, 0, sizeof(v171));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_EndpointEffectClsid,
             &v171) >= 0
        && v171.vt == 31 )
      {
        CLSIDFromString(v171.bstrVal, &v174);
      }
      memset(&v170, 0, sizeof(v170));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_PreMixEffectClsid,
             &v170) >= 0
        && v170.vt == 31 )
      {
        CLSIDFromString(v170.bstrVal, &v183);
      }
      memset(&v169, 0, sizeof(v169));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_PostMixEffectClsid,
             &v169) >= 0
        && v169.vt == 31 )
      {
        CLSIDFromString(v169.bstrVal, &v182);
      }
      memset(&v79, 0, sizeof(v79));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_Offload_StreamEffectClsid,
             &v79) >= 0
        && v79.vt == 31 )
      {
        CLSIDFromString(v79.bstrVal, &v181);
      }
      memset(&v72, 0, sizeof(v72));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_Offload_ModeEffectClsid,
             &v72) >= 0
        && v72.vt == 31 )
      {
        CLSIDFromString(v72.bstrVal, &v180);
      }
      memset(&v117, 0, sizeof(v117));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_KeywordDetector_StreamEffectClsid,
             &v117) >= 0
        && v117.vt == 31 )
      {
        CLSIDFromString(v117.bstrVal, &v179);
      }
      memset(&v114, 0, sizeof(v114));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_KeywordDetector_ModeEffectClsid,
             &v114) >= 0
        && v114.vt == 31 )
      {
        CLSIDFromString(v114.bstrVal, &v178);
      }
      memset(&v118, 0, sizeof(v118));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_FX_KeywordDetector_EndpointEffectClsid,
             &v118) >= 0
        && v118.vt == 31 )
      {
        CLSIDFromString(v118.bstrVal, &v177);
      }
      memset(&v112, 0, sizeof(v112));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_CompositeFX_StreamEffectClsid,
             &v112) >= 0
        && v112.vt == 4127
        && v112.lVal )
      {
        GetClsidsFromVar((__int64)&v112, (__int64)&v124, &v73);
      }
      memset(&v113, 0, sizeof(v113));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_CompositeFX_ModeEffectClsid,
             &v113) >= 0
        && v113.vt == 4127
        && v113.lVal )
      {
        GetClsidsFromVar((__int64)&v113, (__int64)&v122, v71);
      }
      memset(&pvar, 0, sizeof(pvar));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v67->lpVtbl->GetValue)(
             v67,
             &PKEY_CompositeFX_EndpointEffectClsid,
             &pvar) >= 0
        && pvar.vt == 4127
        && pvar.lVal )
      {
        GetClsidsFromVar((__int64)&pvar, (__int64)&v120, v70);
      }
      v31 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v31 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v31 )
      {
        goto LABEL_122;
      }
      v32 = *(_QWORD *)&v175.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v175.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v32 = *(_QWORD *)v175.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v32 )
      {
        goto LABEL_122;
      }
      v33 = *(_QWORD *)&v174.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v174.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v33 = *(_QWORD *)v174.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v33 )
      {
        goto LABEL_122;
      }
      v34 = *(_QWORD *)&v183.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v183.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v34 = *(_QWORD *)v183.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v34 )
      {
        goto LABEL_122;
      }
      v35 = *(_QWORD *)&v182.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v182.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v35 = *(_QWORD *)v182.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v35 )
      {
        goto LABEL_122;
      }
      v36 = *(_QWORD *)&v181.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v181.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v36 = *(_QWORD *)v181.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v36 )
      {
        goto LABEL_122;
      }
      v37 = *(_QWORD *)&v180.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v180.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v37 = *(_QWORD *)v180.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v37 )
      {
        goto LABEL_122;
      }
      v38 = *(_QWORD *)&v179.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v179.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v38 = *(_QWORD *)v179.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v38 )
      {
        goto LABEL_122;
      }
      v39 = *(_QWORD *)&v178.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v178.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v39 = *(_QWORD *)v178.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v39 )
      {
        goto LABEL_122;
      }
      v40 = *(_QWORD *)&v177.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
      if ( *(_QWORD *)&v177.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
      {
        v40 = *(_QWORD *)v177.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      }
      if ( v40
        || (_QWORD)v124 != *((_QWORD *)&v124 + 1)
        || (_QWORD)v122 != *((_QWORD *)&v122 + 1)
        || (_QWORD)v120 != *((_QWORD *)&v120 + 1) )
      {
LABEL_122:
        v69 = 0LL;
        if ( CoCreateInstance(&CLSID_COMCatalog, 0LL, 1u, &GUID_000001e0_0000_0000_c000_000000000046, &v69) >= 0 )
        {
          v41 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v103,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v104,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v105,
            0LL);
          v42 = v77;
          GetModuleInfo(
            (__int64)v77,
            1u,
            &pclsid,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v105,
            (unsigned __int16 **)&v104,
            (unsigned __int16 **)&v103,
            &v65,
            v41);
          v43 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v100,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v101,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v102,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            2u,
            &v175,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v102,
            (unsigned __int16 **)&v101,
            (unsigned __int16 **)&v100,
            &v64,
            v43);
          v44 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v97,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v98,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v99,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            3u,
            &v174,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v99,
            (unsigned __int16 **)&v98,
            (unsigned __int16 **)&v97,
            &v56,
            v44);
          v45 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v94,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v95,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v96,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            1u,
            &v183,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v96,
            (unsigned __int16 **)&v95,
            (unsigned __int16 **)&v94,
            &v63,
            v45);
          v46 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v91,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v92,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v93,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            2u,
            &v182,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v93,
            (unsigned __int16 **)&v92,
            (unsigned __int16 **)&v91,
            &v62,
            v46);
          v47 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v88,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v89,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v90,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            1u,
            &v181,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v90,
            (unsigned __int16 **)&v89,
            (unsigned __int16 **)&v88,
            &v61,
            v47);
          v48 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v85,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v86,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v87,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            2u,
            &v180,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v87,
            (unsigned __int16 **)&v86,
            (unsigned __int16 **)&v85,
            &v60,
            v48);
          v49 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v82,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v83,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v84,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            1u,
            &v179,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v84,
            (unsigned __int16 **)&v83,
            (unsigned __int16 **)&v82,
            &v59,
            v49);
          v50 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v110,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v80,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v81,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            2u,
            &v178,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v81,
            (unsigned __int16 **)&v80,
            (unsigned __int16 **)&v110,
            &v58,
            v50);
          v51 = v68;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v106,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v108,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v109,
            0LL);
          GetModuleInfo(
            (__int64)v42,
            3u,
            &v177,
            (struct IComCatalog *)v69,
            (unsigned __int16 **)&v109,
            (unsigned __int16 **)&v108,
            (unsigned __int16 **)&v106,
            &v57,
            v51);
          GetCompositeModuleInfo((__int64)v42, 1u, (__int64 *)&v124, (struct IComCatalog *)v69, (__int64)&v130, v68);
          GetCompositeModuleInfo((__int64)v42, 2u, (__int64 *)&v122, (struct IComCatalog *)v69, (__int64)&v128, v68);
          GetCompositeModuleInfo((__int64)v42, 3u, (__int64 *)&v120, (struct IComCatalog *)v69, (__int64)&v126, v68);
          v9 = v105;
          v10 = v104;
          v11 = v103;
          v12 = v102;
          v13 = v101;
          v14 = v100;
          v116 = v131;
          v119 = v129;
          v115 = v127;
        }
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v69);
      }
      PropVariantClear(&pvar);
      PropVariantClear(&v113);
      PropVariantClear(&v112);
      PropVariantClear(&v118);
      PropVariantClear(&v114);
      PropVariantClear(&v117);
      PropVariantClear(&v72);
      PropVariantClear(&v79);
      PropVariantClear(&v169);
      PropVariantClear(&v170);
      PropVariantClear(&v171);
      PropVariantClear(&v172);
      PropVariantClear(&lpsz);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v68);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v67);
    v15 = v99;
  }
  v52 = AudioDgTelemetryProvider::Provider(v16);
  if ( *(_DWORD *)v52 > 4u && tlgKeywordOn((__int64)v52, 0x400000000000LL) )
  {
    *(_QWORD *)&v117.vt = v126;
    v117.lVal = (unsigned __int16)(WORD4(v126) - v126);
    *(_QWORD *)&v114.vt = v70;
    v114.lVal = 2;
    *(_QWORD *)&v118.vt = v128;
    v118.lVal = (unsigned __int16)(WORD4(v128) - v128);
    *(_QWORD *)&v112.vt = v71;
    v112.lVal = 2;
    *(_QWORD *)&v113.vt = v130;
    v113.lVal = (unsigned __int16)(WORD4(v130) - v130);
    *(_QWORD *)&pvar.vt = &v73;
    pvar.lVal = 2;
    v69 = v106;
    v68 = v108;
    v67 = v109;
    v153 = &v177;
    v154 = v110;
    v155 = v80;
    v156 = v81;
    v157 = &v178;
    v159 = v82;
    v160 = v83;
    v161 = v84;
    v162 = &v179;
    v163 = v85;
    v164 = v86;
    v165 = v87;
    v166 = &v180;
    v167 = v88;
    v168 = v89;
    v132 = v90;
    v133 = &v181;
    v134 = v91;
    v135 = v92;
    v136 = v93;
    v137 = &v182;
    v138 = v94;
    v139 = v95;
    v140 = v96;
    v141 = &v183;
    v142 = v97;
    v143 = v98;
    v144 = v15;
    v145 = &v174;
    v146 = v14;
    v147 = v13;
    v148 = v12;
    v149 = &v175;
    v150 = v11;
    v151 = v10;
    v152 = v9;
    p_pclsid = &pclsid;
    if ( (_QWORD)v78 )
    {
      v55 = *(_QWORD *)v78;
    }
    else
    {
      v55 = 0LL;
    }
    *(_QWORD *)&v79.vt = v55;
    *(_QWORD *)&v72.vt = 2048LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      v54,
      byte_1400AFFAB,
      v53,
      v54,
      (__int64)&v72,
      (void **)&v79,
      (void **)&v77,
      (__int64 *)&v107,
      (__int64 *)&p_pclsid,
      &v152,
      &v151,
      &v150,
      (__int64)&v65,
      (__int64 *)&v149,
      &v148,
      &v147,
      &v146,
      (__int64)&v64,
      (__int64 *)&v145,
      &v144,
      &v143,
      &v142,
      (__int64)&v56,
      (__int64 *)&v141,
      &v140,
      &v139,
      &v138,
      (__int64)&v63,
      (__int64 *)&v137,
      &v136,
      &v135,
      &v134,
      (__int64)&v62,
      (__int64 *)&v133,
      &v132,
      &v168,
      &v167,
      (__int64)&v61,
      (__int64 *)&v166,
      &v165,
      &v164,
      &v163,
      (__int64)&v60,
      (__int64 *)&v162,
      &v161,
      &v160,
      &v159,
      (__int64)&v59,
      (__int64 *)&v157,
      &v156,
      &v155,
      &v154,
      (__int64)&v58,
      (__int64 *)&v153,
      (void **)&v67,
      (void **)&v68,
      &v69,
      (__int64)&v57,
      &pvar,
      &v113,
      &v112,
      &v118,
      &v114);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v74);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((PROPVARIANT *)&v78);
  if ( (_QWORD)v126 )
  {
    std::_Deallocate<16,0>((void *)v126, v115 - v126);
  }
  if ( (_QWORD)v120 )
  {
    std::_Deallocate<16,0>((void *)v120, (v121 - v120) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( (_QWORD)v128 )
  {
    std::_Deallocate<16,0>((void *)v128, v119 - v128);
  }
  if ( (_QWORD)v122 )
  {
    std::_Deallocate<16,0>((void *)v122, (v123 - v122) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( (_QWORD)v130 )
  {
    std::_Deallocate<16,0>((void *)v130, v116 - v130);
  }
  if ( (_QWORD)v124 )
  {
    std::_Deallocate<16,0>((void *)v124, (v125 - v124) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v106);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v108);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v109);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v110);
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
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v92);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v93);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v94);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v95);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v96);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v97);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v98);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v99);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v100);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v101);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v102);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v103);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v104);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v105);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v75);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
  if ( v66[0] )
  {
    CoUninitialize();
  }
  return 0LL;
}
