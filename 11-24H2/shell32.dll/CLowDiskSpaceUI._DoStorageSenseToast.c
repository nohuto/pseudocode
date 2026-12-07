/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=78
__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  wchar_t **i; // r14
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64 *); // rdi
  const WCHAR *v7; // rcx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD); // rdi
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, _QWORD); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64, __int64); // rsi
  __int64 v21; // rdi
  const WCHAR *v22; // r13
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v24)(_QWORD, GUID *, __int64 *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, __int64 *); // rdi
  unsigned int v29; // ebx
  unsigned int v30; // edi
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  __int64 (__fastcall ***v33)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v34)(_QWORD, GUID *, __int64 *); // rdi
  HSTRING_HEADER *v35; // rax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64, __int64 *); // rdi
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v40)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v41)(_QWORD, GUID *, __int64 *); // rdi
  HSTRING_HEADER *v42; // rax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v45)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v46)(_QWORD, GUID *, __int64 *); // rdi
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, __int64, __int64); // rsi
  __int64 v51; // rdi
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, __int64, PVOID); // rsi
  PVOID Reserved1; // rdi
  int v55; // eax
  __int64 v56; // rbx
  __int64 (__fastcall *v57)(__int64, __int64, __int64); // rsi
  __int64 v58; // rdi
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, __int64, __int64); // rsi
  __int64 v61; // rdi
  __int64 (__fastcall *v62)(__int64, __int64, __int64); // rsi
  __int64 v63; // rdi
  __int64 v64; // rbx
  __int64 (__fastcall *v65)(__int64, __int64, __int64); // rsi
  __int64 v66; // rdi
  __int64 (__fastcall *v67)(__int64, __int64, __int64); // rsi
  __int64 v68; // rdi
  __int64 v69; // rbx
  __int64 (__fastcall *v70)(__int64, __int64, __int64); // rsi
  __int64 v71; // rdi
  __int64 v72; // rdi
  __int64 v73; // rbx
  __int64 (__fastcall *v74)(__int64, __int64, __int64); // rsi
  __int64 v75; // rdi
  __int64 (__fastcall ***v76)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v77)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v78; // rbx
  __int64 (__fastcall *v79)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v80)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v81)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v82)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v83)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v84; // rbx
  __int64 (__fastcall *v85)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v86)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v87)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v88; // rdi
  __int64 (__fastcall ***v89)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v90)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v91; // rdi
  __int64 (__fastcall ***v92)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v93)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v94; // rdi
  __int64 (__fastcall ***v95)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v96)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v97; // rdi
  __int64 (__fastcall ***v98)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v99)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v100; // rbx
  __int64 (__fastcall *v101)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v102)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v103)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v104; // rdi
  __int64 (__fastcall ***v105)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v106)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v107; // rdi
  __int64 (__fastcall ***v108)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v109)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v110; // rdi
  __int64 (__fastcall ***v111)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v112)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v113; // rdi
  int v114; // eax
  __int64 v115; // rdx
  __int64 v116; // rbx
  __int64 (__fastcall *v117)(__int64, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v118)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v119)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v120; // rbx
  __int64 (__fastcall *v121)(__int64, __int64); // rdi
  __int64 v122; // rbx
  __int64 (__fastcall *v123)(__int64, PVOID); // rdi
  HSTRING_HEADER *v124; // rax
  int v126[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v127; // [rsp+30h] [rbp-D8h]
  __int64 v128; // [rsp+38h] [rbp-D0h]
  void *v129[3]; // [rsp+40h] [rbp-C8h] BYREF
  void *v130[3]; // [rsp+58h] [rbp-B0h] BYREF
  void *v131[3]; // [rsp+70h] [rbp-98h] BYREF
  void *v132[3]; // [rsp+88h] [rbp-80h] BYREF
  const WCHAR *v133; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER v134; // [rsp+A8h] [rbp-60h] BYREF
  GUID *v135; // [rsp+C0h] [rbp-48h]
  HSTRING_HEADER v136; // [rsp+C8h] [rbp-40h] BYREF
  GUID *v137; // [rsp+E0h] [rbp-28h]
  HSTRING_HEADER v138; // [rsp+E8h] [rbp-20h] BYREF
  GUID *v139; // [rsp+100h] [rbp-8h]
  HSTRING_HEADER v140; // [rsp+108h] [rbp+0h] BYREF
  GUID *v141; // [rsp+120h] [rbp+18h]
  HSTRING_HEADER v142; // [rsp+128h] [rbp+20h] BYREF
  __int64 v143; // [rsp+140h] [rbp+38h]
  HSTRING_HEADER v144; // [rsp+148h] [rbp+40h] BYREF
  __int64 v145; // [rsp+160h] [rbp+58h]
  HSTRING_HEADER v146; // [rsp+168h] [rbp+60h] BYREF
  __int64 v147; // [rsp+180h] [rbp+78h]
  HSTRING_HEADER v148; // [rsp+188h] [rbp+80h] BYREF
  __int64 v149; // [rsp+1A0h] [rbp+98h]
  HSTRING_HEADER v150; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v151; // [rsp+1C0h] [rbp+B8h]
  HSTRING_HEADER v152; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v153; // [rsp+1E0h] [rbp+D8h]
  HSTRING_HEADER v154; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v155; // [rsp+200h] [rbp+F8h]
  HSTRING_HEADER v156; // [rsp+208h] [rbp+100h] BYREF
  __int64 v157; // [rsp+220h] [rbp+118h]
  HSTRING_HEADER v158; // [rsp+228h] [rbp+120h] BYREF
  __int64 v159; // [rsp+240h] [rbp+138h]
  HSTRING_HEADER v160; // [rsp+248h] [rbp+140h] BYREF
  __int64 v161; // [rsp+260h] [rbp+158h]
  HSTRING_HEADER v162; // [rsp+268h] [rbp+160h] BYREF
  __int64 v163; // [rsp+280h] [rbp+178h]
  HSTRING_HEADER v164; // [rsp+288h] [rbp+180h] BYREF
  __int64 v165; // [rsp+2A0h] [rbp+198h]
  HSTRING_HEADER v166; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v167; // [rsp+2C0h] [rbp+1B8h]
  HSTRING_HEADER v168; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 v169; // [rsp+2E0h] [rbp+1D8h]
  HSTRING_HEADER v170; // [rsp+2E8h] [rbp+1E0h] BYREF
  GUID *v171; // [rsp+300h] [rbp+1F8h]
  HSTRING_HEADER v172; // [rsp+308h] [rbp+200h] BYREF
  GUID *v173; // [rsp+320h] [rbp+218h]
  HSTRING_HEADER v174; // [rsp+328h] [rbp+220h] BYREF
  GUID *v175; // [rsp+340h] [rbp+238h]
  HSTRING_HEADER v176; // [rsp+348h] [rbp+240h] BYREF
  GUID *v177; // [rsp+360h] [rbp+258h]
  HSTRING_HEADER v178; // [rsp+368h] [rbp+260h] BYREF
  __int64 v179; // [rsp+380h] [rbp+278h]
  HSTRING_HEADER v180; // [rsp+388h] [rbp+280h] BYREF
  __int64 *v181; // [rsp+3A0h] [rbp+298h]
  HSTRING_HEADER hstringHeader; // [rsp+3A8h] [rbp+2A0h] BYREF
  __int64 v183; // [rsp+3C0h] [rbp+2B8h]
  HSTRING_HEADER v184; // [rsp+3C8h] [rbp+2C0h] BYREF
  GUID *v185; // [rsp+3E0h] [rbp+2D8h]
  HSTRING_HEADER v186; // [rsp+3E8h] [rbp+2E0h] BYREF
  __int64 v187; // [rsp+400h] [rbp+2F8h]
  HSTRING_HEADER v188; // [rsp+408h] [rbp+300h] BYREF
  __int64 v189; // [rsp+420h] [rbp+318h]
  HSTRING_HEADER v190; // [rsp+428h] [rbp+320h] BYREF
  GUID *v191; // [rsp+440h] [rbp+338h]
  HSTRING_HEADER v192; // [rsp+448h] [rbp+340h] BYREF
  __int64 v193; // [rsp+460h] [rbp+358h]
  HSTRING_HEADER v194; // [rsp+468h] [rbp+360h] BYREF
  __int64 v195; // [rsp+480h] [rbp+378h]
  HSTRING_HEADER v196; // [rsp+488h] [rbp+380h] BYREF
  __int64 v197; // [rsp+4A0h] [rbp+398h]
  HSTRING_HEADER v198; // [rsp+4A8h] [rbp+3A0h] BYREF
  __int64 v199; // [rsp+4C0h] [rbp+3B8h]
  HSTRING_HEADER v200; // [rsp+4C8h] [rbp+3C0h] BYREF
  __int64 v201; // [rsp+4E0h] [rbp+3D8h]
  HSTRING_HEADER v202; // [rsp+4E8h] [rbp+3E0h] BYREF
  GUID *v203; // [rsp+500h] [rbp+3F8h]
  HSTRING_HEADER v204; // [rsp+508h] [rbp+400h] BYREF
  __int64 *v205; // [rsp+520h] [rbp+418h]
  HSTRING_HEADER v206; // [rsp+528h] [rbp+420h] BYREF
  GUID *v207; // [rsp+540h] [rbp+438h]
  HSTRING_HEADER v208; // [rsp+548h] [rbp+440h] BYREF
  GUID *v209; // [rsp+560h] [rbp+458h]
  HSTRING_HEADER v210; // [rsp+568h] [rbp+460h] BYREF
  __int64 v211; // [rsp+580h] [rbp+478h]
  HSTRING_HEADER v212; // [rsp+588h] [rbp+480h] BYREF
  __int64 v213; // [rsp+5A0h] [rbp+498h]
  HSTRING_HEADER v214; // [rsp+5A8h] [rbp+4A0h] BYREF
  __int64 v215; // [rsp+5C0h] [rbp+4B8h]
  HSTRING_HEADER v216; // [rsp+5C8h] [rbp+4C0h] BYREF
  __int64 v217; // [rsp+5E0h] [rbp+4D8h]
  HSTRING_HEADER v218; // [rsp+5E8h] [rbp+4E0h] BYREF
  __int64 v219; // [rsp+600h] [rbp+4F8h]
  HSTRING_HEADER v220; // [rsp+608h] [rbp+500h] BYREF
  __int64 v221; // [rsp+620h] [rbp+518h]
  HSTRING_HEADER v222; // [rsp+628h] [rbp+520h] BYREF
  __int64 v223; // [rsp+640h] [rbp+538h]
  HSTRING_HEADER v224; // [rsp+648h] [rbp+540h] BYREF
  __int64 v225; // [rsp+660h] [rbp+558h]
  HSTRING_HEADER v226; // [rsp+668h] [rbp+560h] BYREF
  __int64 v227; // [rsp+680h] [rbp+578h]
  HSTRING_HEADER v228; // [rsp+688h] [rbp+580h] BYREF
  __int64 v229; // [rsp+6A0h] [rbp+598h]
  HSTRING_HEADER v230; // [rsp+6A8h] [rbp+5A0h] BYREF
  __int64 v231; // [rsp+6C0h] [rbp+5B8h]
  HSTRING_HEADER v232; // [rsp+6C8h] [rbp+5C0h] BYREF
  __int64 v233; // [rsp+6E0h] [rbp+5D8h]
  HSTRING_HEADER v234; // [rsp+6E8h] [rbp+5E0h] BYREF
  __int64 v235; // [rsp+700h] [rbp+5F8h]
  __int64 (__fastcall ***v236)(_QWORD, GUID *, __int64 *); // [rsp+708h] [rbp+600h] BYREF
  __int64 (__fastcall ***v237)(_QWORD, GUID *, __int64 *); // [rsp+710h] [rbp+608h] BYREF
  __int64 v238; // [rsp+718h] [rbp+610h] BYREF
  __int64 v239; // [rsp+720h] [rbp+618h] BYREF
  __int64 (__fastcall ***v240)(_QWORD, GUID *, __int64 *); // [rsp+728h] [rbp+620h] BYREF
  __int64 v241; // [rsp+730h] [rbp+628h] BYREF
  __int64 v242; // [rsp+738h] [rbp+630h] BYREF
  __int64 (__fastcall ***v243)(_QWORD, GUID *, __int64 *); // [rsp+740h] [rbp+638h] BYREF
  __int64 v244; // [rsp+748h] [rbp+640h] BYREF
  __int64 v245; // [rsp+750h] [rbp+648h] BYREF
  __int64 v246; // [rsp+758h] [rbp+650h] BYREF
  __int64 v247; // [rsp+760h] [rbp+658h] BYREF
  __int64 v248; // [rsp+768h] [rbp+660h] BYREF
  __int64 v249; // [rsp+770h] [rbp+668h] BYREF
  __int64 v250; // [rsp+778h] [rbp+670h] BYREF
  __int64 (__fastcall ***v251)(_QWORD, GUID *, __int64 *); // [rsp+780h] [rbp+678h] BYREF
  __int64 v252; // [rsp+788h] [rbp+680h] BYREF
  __int64 v253; // [rsp+790h] [rbp+688h] BYREF
  __int64 (__fastcall ***v254)(_QWORD, GUID *, __int64 *); // [rsp+798h] [rbp+690h] BYREF
  __int64 v255; // [rsp+7A0h] [rbp+698h] BYREF
  __int64 v256; // [rsp+7A8h] [rbp+6A0h] BYREF
  unsigned int v257; // [rsp+7B0h] [rbp+6A8h] BYREF
  __int64 v258; // [rsp+7B8h] [rbp+6B0h] BYREF
  int v259; // [rsp+7C0h] [rbp+6B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+800h] [rbp+6F8h]

  for ( i = (wchar_t **)&unk_18063AFD0; ; i += 8 )
  {
    if ( i == &off_18063B190 )
    {
      return 2147942487LL;
    }
    if ( *(_DWORD *)i == a2 )
    {
      break;
    }
  }
  v258 = 0LL;
  v183 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v183,
         &v258);
  v4 = v3;
  v183 = 0LL;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1616LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v3);
LABEL_149:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v258);
    return v4;
  }
  v238 = 0LL;
  v5 = v258;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v258 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v238);
  v7 = L"Windows.SystemToast.BackupReminder";
  if ( *(_DWORD *)i != 5 )
  {
    v7 = L"Windows.SystemToast.LowDisk";
  }
  v133 = v7;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v214, &v133);
  v9 = v6(v5, v8[1].Reserved.Reserved1, &v238);
  v4 = v9;
  v215 = 0LL;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1622LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v9);
LABEL_148:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v238);
    goto LABEL_149;
  }
  v236 = 0LL;
  v10 = v258;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v258 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v236);
  v12 = v11(v10, 5LL, &v236);
  v4 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1626LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v12);
LABEL_147:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v236);
    goto LABEL_148;
  }
  v239 = 0LL;
  v240 = 0LL;
  v241 = 0LL;
  v259 = 0;
  v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
  v14 = (*v236)[16];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v239);
  v185 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v184, L"binding", 8u, 7u);
  v15 = v14(v13, v185, &v239);
  v4 = v15;
  v185 = 0LL;
  if ( v15 < 0 )
  {
    v16 = 1634LL;
    goto LABEL_15;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v239 + 48LL))(v239, &v259);
  v4 = v15;
  if ( v15 < 0 )
  {
    v16 = 1635LL;
    goto LABEL_15;
  }
  v17 = v239;
  v18 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v239 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v240);
  v15 = v18(v17, 0LL, &v240);
  v4 = v15;
  if ( v15 < 0 )
  {
    v16 = 1636LL;
    goto LABEL_15;
  }
  v15 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
          &v240,
          &v241);
  v4 = v15;
  if ( v15 < 0 )
  {
    v16 = 1637LL;
    goto LABEL_15;
  }
  v19 = v241;
  v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v241 + 64LL);
  v189 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v188, L"ToastGeneric", 0xDu, 0xCu);
  v21 = v189;
  v187 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v186, L"template", 9u, 8u);
  v15 = v20(v19, v187, v21);
  v4 = v15;
  v187 = 0LL;
  v189 = 0LL;
  if ( v15 < 0 )
  {
    v16 = 1638LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v15);
LABEL_146:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v241);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v240);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v239);
    goto LABEL_147;
  }
  v245 = 0LL;
  v242 = 0LL;
  v243 = 0LL;
  v246 = 0LL;
  v247 = 0LL;
  v250 = 0LL;
  v251 = 0LL;
  v237 = 0LL;
  v248 = 0LL;
  v249 = 0LL;
  v244 = 0LL;
  v252 = 0LL;
  memset(v132, 0, sizeof(v132));
  *(_QWORD *)v126 = 0LL;
  v127 = 0LL;
  v128 = 0LL;
  v22 = 0LL;
  memset(v131, 0, sizeof(v131));
  memset(v130, 0, sizeof(v130));
  memset(v129, 0, sizeof(v129));
  v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
  v24 = (*v236)[16];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v245);
  v191 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v190, L"text", 5u, 4u);
  v25 = v24(v23, v191, &v245);
  v4 = v25;
  v191 = 0LL;
  if ( v25 < 0 )
  {
    v26 = 1662LL;
    goto LABEL_26;
  }
  v27 = v245;
  v28 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v245 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v242);
  v25 = v28(v27, 0LL, &v242);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1663LL;
    goto LABEL_26;
  }
  v29 = *((_DWORD *)i + 2);
  v30 = *((_DWORD *)i + 3);
  if ( *(_DWORD *)i == 5 )
  {
    v257 = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
           L"BackupReminderToastCount",
           &v257) < 0 )
    {
      v257 = 1;
    }
    else if ( ++v257 != 1 )
    {
      if ( v257 == 2 )
      {
        v29 = 51554;
        v30 = 51557;
      }
      else if ( v257 == 3 )
      {
        v29 = 51555;
        v30 = 51558;
      }
      goto LABEL_38;
    }
    v29 = 51553;
    v30 = 51556;
  }
LABEL_38:
  v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)v132,
          g_hinst,
          v29);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1696LL;
    goto LABEL_26;
  }
  v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)v126,
          g_hinst,
          v30);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1697LL;
    goto LABEL_26;
  }
  v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v129,
          (__int64)i[6],
          0xFFFFFFFFFFFFFFFFuLL);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1698LL;
    goto LABEL_26;
  }
  v31 = *((_DWORD *)i + 4);
  if ( v31 )
  {
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v131,
            g_hinst,
            v31);
    v4 = v25;
    if ( v25 < 0 )
    {
      v26 = 1702LL;
      goto LABEL_26;
    }
    v22 = (const WCHAR *)v131[0];
  }
  v32 = *((_DWORD *)i + 8);
  if ( v32 )
  {
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v130,
            g_hinst,
            v32);
    v4 = v25;
    if ( v25 < 0 )
    {
      v26 = 1707LL;
      goto LABEL_26;
    }
  }
  v33 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
  v34 = (*v236)[11];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v243);
  v133 = (const WCHAR *)v132[0];
  v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v216, &v133);
  v25 = v34(v33, (GUID *)v35[1].Reserved.Reserved1, (__int64 *)&v243);
  v4 = v25;
  v217 = 0LL;
  if ( v25 < 0 )
  {
    v26 = 1710LL;
    goto LABEL_26;
  }
  v25 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
          &v243,
          &v246);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1711LL;
    goto LABEL_26;
  }
  v36 = v242;
  v37 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v242 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v247);
  v25 = v37(v36, v246, &v247);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1712LL;
    goto LABEL_26;
  }
  v38 = v245;
  v39 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v245 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v242);
  v25 = v39(v38, 1LL, &v242);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1714LL;
    goto LABEL_26;
  }
  v40 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
  v41 = (*v236)[11];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v243);
  v133 = *(const WCHAR **)v126;
  v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v218, &v133);
  v25 = v41(v40, (GUID *)v42[1].Reserved.Reserved1, (__int64 *)&v243);
  v4 = v25;
  v219 = 0LL;
  if ( v25 < 0 )
  {
    v26 = 1715LL;
    goto LABEL_26;
  }
  v25 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
          &v243,
          &v246);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1716LL;
    goto LABEL_26;
  }
  v43 = v242;
  v44 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v242 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v247);
  v25 = v44(v43, v246, &v247);
  v4 = v25;
  if ( v25 < 0 )
  {
    v26 = 1717LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v25);
LABEL_145:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v129);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v130);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v131);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v126);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v132);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v252);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v244);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v249);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v248);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v237);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v251);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v250);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v247);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v246);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v243);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v242);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v245);
    goto LABEL_146;
  }
  v253 = 0LL;
  v45 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
  v46 = (*v236)[8];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v253);
  v47 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 *))v46)(v45, &v253);
  v4 = v47;
  if ( v47 < 0 )
  {
    v48 = 1721LL;
    goto LABEL_67;
  }
  v49 = v253;
  v50 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v253 + 64LL);
  v195 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v194, L"long", 5u, 4u);
  v51 = v195;
  v193 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v192, L"duration", 9u, 8u);
  v47 = v50(v49, v193, v51);
  v4 = v47;
  v193 = 0LL;
  v195 = 0LL;
  if ( v47 < 0 )
  {
    v48 = 1722LL;
    goto LABEL_67;
  }
  v52 = v253;
  v53 = *(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v253 + 64LL);
  v133 = (const WCHAR *)v129[0];
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v220, &v133)[1].Reserved.Reserved1;
  v197 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v196, L"hint-toastId", 0xDu, 0xCu);
  v47 = v53(v52, v197, Reserved1);
  v4 = v47;
  v197 = 0LL;
  v221 = 0LL;
  if ( v47 < 0 )
  {
    v48 = 1723LL;
    goto LABEL_67;
  }
  v55 = *((_DWORD *)i + 1);
  v56 = v253;
  if ( v55 )
  {
    if ( v55 == 2 )
    {
      v62 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v253 + 64LL);
      v165 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v164, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
      v63 = v165;
      v167 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v166, L"launch", 7u, 6u);
      v47 = v62(v56, v167, v63);
      v4 = v47;
      v167 = 0LL;
      v165 = 0LL;
      if ( v47 >= 0 )
      {
        v64 = v253;
        v65 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v253 + 64LL);
        v161 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v160, L"protocol", 9u, 8u);
        v66 = v161;
        v163 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v162, L"activationType", 0xFu, 0xEu);
        v47 = v65(v64, v163, v66);
        v4 = v47;
        v163 = 0LL;
        v161 = 0LL;
        if ( v47 >= 0 )
        {
          goto LABEL_91;
        }
        v48 = 1733LL;
      }
      else
      {
        v48 = 1732LL;
      }
    }
    else
    {
      v67 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v253 + 64LL);
      if ( v55 == 3 )
      {
        v159 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v158, L"ms-settings:backup", 0x13u, 0x12u);
        v68 = v159;
        v169 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"launch", 7u, 6u);
        v47 = v67(v56, v169, v68);
        v4 = v47;
        v169 = 0LL;
        v159 = 0LL;
        if ( v47 >= 0 )
        {
          v69 = v253;
          v70 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v253 + 64LL);
          v155 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v154, L"protocol", 9u, 8u);
          v71 = v155;
          v157 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v156, L"activationType", 0xFu, 0xEu);
          v47 = v70(v69, v157, v71);
          v4 = v47;
          v157 = 0LL;
          v155 = 0LL;
          if ( v47 >= 0 )
          {
            goto LABEL_91;
          }
          v48 = 1738LL;
        }
        else
        {
          v48 = 1737LL;
        }
      }
      else
      {
        v151 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v150, L"command:LaunchSystemStorage", 0x1Cu, 0x1Bu);
        v72 = v151;
        v153 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v152, L"launch", 7u, 6u);
        v47 = v67(v56, v153, v72);
        v4 = v47;
        v153 = 0LL;
        v151 = 0LL;
        if ( v47 >= 0 )
        {
          v73 = v253;
          v74 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v253 + 64LL);
          v147 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"Foreground", 0xBu, 0xAu);
          v75 = v147;
          v149 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v148, L"activationType", 0xFu, 0xEu);
          v47 = v74(v73, v149, v75);
          v4 = v47;
          v149 = 0LL;
          v147 = 0LL;
          if ( v47 >= 0 )
          {
            goto LABEL_91;
          }
          v48 = 1743LL;
        }
        else
        {
          v48 = 1742LL;
        }
      }
    }
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v48,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v47);
    goto LABEL_144;
  }
  v57 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v253 + 64LL);
  v201 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v200, L"ms-settings:storagesense", 0x19u, 0x18u);
  v58 = v201;
  v199 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v198, L"launch", 7u, 6u);
  v47 = v57(v56, v199, v58);
  v4 = v47;
  v199 = 0LL;
  v201 = 0LL;
  if ( v47 < 0 )
  {
    v48 = 1727LL;
    goto LABEL_67;
  }
  v59 = v253;
  v60 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v253 + 64LL);
  v179 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v178, L"protocol", 9u, 8u);
  v61 = v179;
  v145 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v144, L"activationType", 0xFu, 0xEu);
  v47 = v60(v59, v145, v61);
  v4 = v47;
  v145 = 0LL;
  v179 = 0LL;
  if ( v47 < 0 )
  {
    v48 = 1728LL;
    goto LABEL_67;
  }
LABEL_91:
  if ( *((_DWORD *)i + 4) && *((_DWORD *)i + 8) )
  {
    v76 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
    v77 = **v236;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v250);
    v47 = v77(v76, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v250);
    v4 = v47;
    if ( v47 < 0 )
    {
      v48 = 1751LL;
      goto LABEL_67;
    }
    v78 = v250;
    v79 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v250 + 48LL);
    v143 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v142, L"/toast", 7u, 6u);
    v47 = v79(v78, v143, &v252);
    v4 = v47;
    v143 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1752LL;
      goto LABEL_67;
    }
    v80 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
    v81 = (*v236)[9];
    v141 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"actions", 8u, 7u);
    v47 = v81(v80, v141, (__int64 *)&v251);
    v4 = v47;
    v141 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1755LL;
      goto LABEL_67;
    }
    v47 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v251,
            &v248);
    v4 = v47;
    if ( v47 < 0 )
    {
      v48 = 1756LL;
      goto LABEL_67;
    }
    v47 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v252 + 176LL))(v252, v248, &v244);
    v4 = v47;
    if ( v47 < 0 )
    {
      v48 = 1757LL;
      goto LABEL_67;
    }
    v82 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
    v83 = (*v236)[9];
    v139 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v138, L"action", 7u, 6u);
    v47 = v83(v82, v139, (__int64 *)&v237);
    v4 = v47;
    v139 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1760LL;
      goto LABEL_67;
    }
    v47 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v237,
            &v249);
    v4 = v47;
    if ( v47 < 0 )
    {
      v48 = 1761LL;
      goto LABEL_67;
    }
    v84 = v248;
    v85 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v248 + 176LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v244);
    v47 = v85(v84, v249, &v244);
    v4 = v47;
    if ( v47 < 0 )
    {
      v48 = 1762LL;
      goto LABEL_67;
    }
    v86 = v237;
    v87 = (*v237)[8];
    v133 = v22;
    v88 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v222, &v133)[1].Reserved.Reserved1;
    v137 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v136, L"content", 8u, 7u);
    v47 = v87(v86, v137, v88);
    v4 = v47;
    v137 = 0LL;
    v223 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1763LL;
      goto LABEL_67;
    }
    v89 = v237;
    v90 = (*v237)[8];
    v181 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v180, L"Foreground", 0xBu, 0xAu);
    v91 = v181;
    v135 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v134, L"activationType", 0xFu, 0xEu);
    v47 = v90(v89, v135, v91);
    v4 = v47;
    v135 = 0LL;
    v181 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1764LL;
      goto LABEL_67;
    }
    v92 = v237;
    v93 = (*v237)[8];
    v94 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v224, (const WCHAR **)i + 3)[1].Reserved.Reserved1;
    v177 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v176, L"arguments", 0xAu, 9u);
    v47 = v93(v92, v177, v94);
    v4 = v47;
    v177 = 0LL;
    v225 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1765LL;
      goto LABEL_67;
    }
    v95 = v237;
    v96 = (*v237)[8];
    v97 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v226, (const WCHAR **)i + 3)[1].Reserved.Reserved1;
    v175 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v174, L"hint-actionId", 0xEu, 0xDu);
    v47 = v96(v95, v175, v97);
    v4 = v47;
    v175 = 0LL;
    v227 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1766LL;
      goto LABEL_67;
    }
    v98 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v236;
    v99 = (*v236)[9];
    v173 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v172, L"action", 7u, 6u);
    v47 = v99(v98, v173, (__int64 *)&v237);
    v4 = v47;
    v173 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1769LL;
      goto LABEL_67;
    }
    v47 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v237,
            &v249);
    v4 = v47;
    if ( v47 < 0 )
    {
      v48 = 1770LL;
      goto LABEL_67;
    }
    v100 = v248;
    v101 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v248 + 176LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v244);
    v47 = v101(v100, v249, &v244);
    v4 = v47;
    if ( v47 < 0 )
    {
      v48 = 1771LL;
      goto LABEL_67;
    }
    v102 = v237;
    v103 = (*v237)[8];
    v133 = (const WCHAR *)v130[0];
    v104 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v228, &v133)[1].Reserved.Reserved1;
    v171 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v170, L"content", 8u, 7u);
    v47 = v103(v102, v171, v104);
    v4 = v47;
    v171 = 0LL;
    v229 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1772LL;
      goto LABEL_67;
    }
    v105 = v237;
    v106 = (*v237)[8];
    v205 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v204, L"Foreground", 0xBu, 0xAu);
    v107 = v205;
    v203 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v202, L"activationType", 0xFu, 0xEu);
    v47 = v106(v105, v203, v107);
    v4 = v47;
    v203 = 0LL;
    v205 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1774LL;
      goto LABEL_67;
    }
    v108 = v237;
    v109 = (*v237)[8];
    v110 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v230, (const WCHAR **)i + 5)[1].Reserved.Reserved1;
    v207 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v206, L"arguments", 0xAu, 9u);
    v47 = v109(v108, v207, v110);
    v4 = v47;
    v207 = 0LL;
    v231 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1775LL;
      goto LABEL_67;
    }
    v111 = v237;
    v112 = (*v237)[8];
    v113 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v232, (const WCHAR **)i + 5)[1].Reserved.Reserved1;
    v209 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v208, L"hint-actionId", 0xEu, 0xDu);
    v47 = v112(v111, v209, v113);
    v4 = v47;
    v209 = 0LL;
    v233 = 0LL;
    if ( v47 < 0 )
    {
      v48 = 1776LL;
      goto LABEL_67;
    }
  }
  v256 = 0LL;
  v254 = 0LL;
  v255 = 0LL;
  v211 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v210,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v114 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
           v211,
           &v256);
  v4 = v114;
  v211 = 0LL;
  if ( v114 < 0 )
  {
    v115 = 1786LL;
    goto LABEL_143;
  }
  v116 = v256;
  v117 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v256 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v254);
  v114 = v117(v116, v236, &v254);
  v4 = v114;
  if ( v114 < 0 )
  {
    v115 = 1787LL;
    goto LABEL_143;
  }
  v118 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v254;
  v119 = **v254;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v255);
  v114 = v119(v118, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v255);
  v4 = v114;
  if ( v114 < 0 )
  {
    v115 = 1790LL;
    goto LABEL_143;
  }
  v120 = v255;
  v121 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v255 + 64LL);
  v213 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v212, L"MSStorGroup", 0xCu, 0xBu);
  v114 = v121(v120, v213);
  v4 = v114;
  v213 = 0LL;
  if ( v114 < 0 )
  {
    v115 = 1791LL;
    goto LABEL_143;
  }
  v122 = v255;
  v123 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v255 + 48LL);
  v124 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v234, (const WCHAR **)i + 7);
  v114 = v123(v122, v124[1].Reserved.Reserved1);
  v4 = v114;
  v235 = 0LL;
  if ( v114 < 0 )
  {
    v115 = 1792LL;
    goto LABEL_143;
  }
  v114 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v238 + 48LL))(
           v238,
           v254);
  v4 = v114;
  if ( v114 < 0 )
  {
    v115 = 1795LL;
LABEL_143:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v115,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v114);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v255);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v254);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v256);
LABEL_144:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v253);
    goto LABEL_145;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v255);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v254);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v256);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v253);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v129);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v130);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v131);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v126);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v132);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v252);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v244);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v249);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v248);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v237);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v251);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v250);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v247);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v246);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v243);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v242);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v245);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v241);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v240);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v239);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v236);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v238);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v258);
  return 0LL;
}
