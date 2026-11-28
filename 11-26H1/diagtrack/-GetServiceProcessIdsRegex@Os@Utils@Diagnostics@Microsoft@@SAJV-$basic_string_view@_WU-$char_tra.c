/*
 * XREFs of ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x18033E7DC
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x18033BECC (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034C490 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800BF42C (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18012B770 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18015A958 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18015AD60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18022F588 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1-CloseServiceHandle@@YAH0@.c)
 *     ??$emplace@AEAKAEAPEA_W@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@AEAKAEAPEA_W@Z @ 0x18033A2AC (--$emplace@AEAKAEAPEA_W@-$_Hash@V-$_Umap_traits@KV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18033A40C (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex(
        __int64 *a1,
        DWORD a2,
        float *a3,
        __int64 a4)
{
  SC_HANDLE v7; // rax
  SC_HANDLE v8; // rdi
  DWORD v9; // r13d
  const struct std::nothrow_t *v10; // rdx
  DWORD LastError; // ebx
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // ebx
  const struct std::nothrow_t *v21; // rdx
  const char *v22; // r9
  __int64 result; // rax
  LPBYTE v24; // r12
  __int64 v25; // r8
  __int64 *v26; // r12
  SC_HANDLE v27; // rbx
  const struct std::nothrow_t *v28; // rdx
  DWORD v29; // ebx
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  __int16 *v38; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  __int16 *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  unsigned int v44; // ebx
  __int64 v45; // r8
  const char *v46; // r9
  __int16 *v47; // rax
  __int64 v48; // r8
  const char *v49; // r9
  __int16 *v50; // rax
  __int64 v51; // r8
  const char *v52; // r9
  __int16 *v53; // rax
  DWORD v54; // ebx
  __int64 v55; // r8
  const char *v56; // r9
  __int16 *v57; // rax
  __int64 v58; // r8
  const char *v59; // r9
  __int16 *v60; // rax
  __int64 v61; // r8
  const char *v62; // r9
  __int16 *v63; // rax
  _QWORD *v64; // rax
  _QWORD *v65; // rax
  __int16 *v66; // rax
  __int64 v67; // r8
  const char *v68; // r9
  DWORD v69; // ebx
  __int64 v70; // r8
  const char *v71; // r9
  __int16 *v72; // rax
  __int64 v73; // r8
  const char *v74; // r9
  __int16 *v75; // rax
  __int64 v76; // r8
  const char *v77; // r9
  __int16 *v78; // rax
  _QWORD *v79; // rax
  _QWORD *v80; // rax
  __int16 *v81; // rax
  __int64 v82; // r8
  const char *v83; // r9
  const struct std::nothrow_t *v84; // rdx
  DWORD v85; // ebx
  __int64 v86; // r8
  const char *v87; // r9
  __int16 *v88; // rax
  _QWORD *v89; // rax
  _QWORD *v90; // rax
  __int16 *v91; // rax
  __int64 v92; // r8
  const char *v93; // r9
  unsigned int v94; // ebx
  DWORD v95; // ebx
  __int64 v96; // r8
  const char *v97; // r9
  __int16 *v98; // rax
  _QWORD *v99; // rax
  _QWORD *v100; // rax
  __int16 *v101; // rax
  __int64 v102; // r8
  const char *v103; // r9
  unsigned int v104; // ebx
  DWORD pcbBytesNeeded[4]; // [rsp+50h] [rbp-118h] BYREF
  __int128 v106; // [rsp+60h] [rbp-108h] BYREF
  __int128 v107; // [rsp+70h] [rbp-F8h] BYREF
  DWORD ServicesReturned; // [rsp+80h] [rbp-E8h] BYREF
  unsigned int v109; // [rsp+84h] [rbp-E4h] BYREF
  SC_HANDLE v110; // [rsp+88h] [rbp-E0h] BYREF
  unsigned __int64 v111; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v112; // [rsp+98h] [rbp-D0h]
  DWORD ResumeHandle; // [rsp+A0h] [rbp-C8h] BYREF
  LPBYTE lpServices; // [rsp+A8h] [rbp-C0h] BYREF
  LPBYTE lpBuffer; // [rsp+B0h] [rbp-B8h] BYREF
  SC_HANDLE v116; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned __int64 v117; // [rsp+C0h] [rbp-A8h]
  __int64 v118; // [rsp+C8h] [rbp-A0h]
  unsigned __int64 v119; // [rsp+D0h] [rbp-98h]
  __int64 v120; // [rsp+D8h] [rbp-90h]
  unsigned __int64 v121; // [rsp+E0h] [rbp-88h]
  __int64 v122; // [rsp+E8h] [rbp-80h]
  unsigned __int64 v123; // [rsp+F0h] [rbp-78h]
  __int64 v124; // [rsp+F8h] [rbp-70h]
  unsigned __int64 v125; // [rsp+100h] [rbp-68h]
  __int64 v126; // [rsp+108h] [rbp-60h]
  LPBYTE v127; // [rsp+110h] [rbp-58h]
  __int64 v128[5]; // [rsp+118h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v7 = OpenSCManagerW(0LL, 0LL, 4u);
  try
  {
    v8 = v7;
    v110 = v7;
    v9 = 0;
    if ( v7 )
    {
      pcbBytesNeeded[0] = 0;
      ServicesReturned = 0;
      ResumeHandle = 0;
      if ( !EnumServicesStatusExW(
              v7,
              SC_ENUM_PROCESS_INFO,
              0x30u,
              a2,
              0LL,
              0,
              pcbBytesNeeded,
              &ServicesReturned,
              &ResumeHandle,
              0LL)
        && GetLastError() == 234 )
      {
        std::make_unique<unsigned char [0],0>(&lpServices, pcbBytesNeeded[0]);
        if ( !EnumServicesStatusExW(
                v8,
                SC_ENUM_PROCESS_INFO,
                0x30u,
                a2,
                lpServices,
                pcbBytesNeeded[0],
                pcbBytesNeeded,
                &ServicesReturned,
                &ResumeHandle,
                0LL) )
        {
          LastError = GetLastError();
          if ( a4 )
          {
            v14 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Failed to query services (2): 0x",
                    v12,
                    v13);
            LOBYTE(v111) = 1;
            *(_DWORD *)((char *)&v111 + 2) = 0x10000;
            HIWORD(v111) = 32;
            v112 = 0LL;
            v106 = v111;
            v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v14, (__int64)&v106);
            v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, LastError);
            LOBYTE(v111) = 1;
            *(_DWORD *)((char *)&v111 + 2) = 0;
            HIWORD(v111) = 32;
            v112 = 0LL;
            v106 = v111;
            v17 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v16, (__int64)&v106);
            Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"\r\n", v18, v19);
          }
          if ( LastError )
          {
            v20 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x5A7,
                    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    (const char *)LastError);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpServices, v21);
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
            return v20;
          }
          else
          {
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpServices, v10);
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
            return 0LL;
          }
        }
        v24 = lpServices;
        v127 = lpServices;
        std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
          v128,
          *a1,
          a1[1]);
        while ( 1 )
        {
          if ( v9 >= ServicesReturned )
          {
            std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(v128);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpServices, v84);
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
            return 0LL;
          }
          v26 = (__int64 *)&v24[56 * v9];
          if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>(*v26, (__int64)v128, v25) )
            break;
LABEL_29:
          ++v9;
          v24 = v127;
        }
        v27 = OpenServiceW(v8, (LPCWSTR)*v26, 4u);
        v116 = v27;
        if ( !v27 )
        {
          if ( a4 )
          {
            v69 = GetLastError();
            v72 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Failed to open service, ",
                    v70,
                    v71);
            v75 = Microsoft::Diagnostics::WideStringStream::operator<<(v72, (_WORD *)*v26, v73, v74);
            v78 = Microsoft::Diagnostics::WideStringStream::operator<<(v75, L": 0x", v76, v77);
            LOBYTE(v125) = 1;
            *(_DWORD *)((char *)&v125 + 2) = 0x10000;
            HIWORD(v125) = 32;
            v126 = 0LL;
            v107 = v125;
            v79 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v78, (__int64)&v107);
            v80 = Microsoft::Diagnostics::WideStringStream::operator<<(v79, v69);
            LOBYTE(v106) = 1;
            *(_DWORD *)((char *)&v106 + 2) = 0;
            WORD3(v106) = 32;
            *((_QWORD *)&v106 + 1) = 0LL;
            v107 = (unsigned __int64)v106;
            v81 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v80, (__int64)&v107);
            Microsoft::Diagnostics::WideStringStream::operator<<(v81, L"\r\n", v82, v83);
          }
          goto LABEL_28;
        }
        pcbBytesNeeded[0] = 0;
        if ( QueryServiceStatusEx(v27, SC_STATUS_PROCESS_INFO, 0LL, 0, pcbBytesNeeded) || GetLastError() != 122 )
        {
          if ( a4 )
          {
            v54 = GetLastError();
            v57 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Failed to query PID for service (1), ",
                    v55,
                    v56);
            v60 = Microsoft::Diagnostics::WideStringStream::operator<<(v57, (_WORD *)*v26, v58, v59);
            v63 = Microsoft::Diagnostics::WideStringStream::operator<<(v60, L": 0x", v61, v62);
            LOBYTE(v121) = 1;
            *(_DWORD *)((char *)&v121 + 2) = 0x10000;
            HIWORD(v121) = 32;
            v122 = 0LL;
            v107 = v121;
            v64 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v63, (__int64)&v107);
            v65 = Microsoft::Diagnostics::WideStringStream::operator<<(v64, v54);
            LOBYTE(v123) = 1;
            *(_DWORD *)((char *)&v123 + 2) = 0;
            HIWORD(v123) = 32;
            v124 = 0LL;
            v107 = v123;
            v66 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v65, (__int64)&v107);
            Microsoft::Diagnostics::WideStringStream::operator<<(v66, L"\r\n", v67, v68);
          }
          goto LABEL_28;
        }
        std::make_unique<unsigned char [0],0>(&lpBuffer, pcbBytesNeeded[0]);
        if ( QueryServiceStatusEx(v27, SC_STATUS_PROCESS_INFO, lpBuffer, pcbBytesNeeded[0], pcbBytesNeeded) )
        {
          v44 = *((_DWORD *)lpBuffer + 7);
          v109 = v44;
          std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::emplace<unsigned long &,wchar_t * &>(
            a3,
            &v111,
            &v109,
            v26);
          if ( !a4 )
            goto LABEL_21;
          v47 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a4 + 168),
                  L"Found PID matching regex, service '",
                  v45,
                  v46);
          v50 = Microsoft::Diagnostics::WideStringStream::operator<<(v47, (_WORD *)*v26, v48, v49);
          v53 = Microsoft::Diagnostics::WideStringStream::operator<<(v50, L"': ", v51, v52);
          v41 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v53, v44);
        }
        else
        {
          if ( !a4 )
          {
LABEL_21:
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpBuffer, v28);
LABEL_28:
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v116);
            goto LABEL_29;
          }
          v29 = GetLastError();
          v32 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a4 + 168),
                  L"Failed to query PID for service (2), ",
                  v30,
                  v31);
          v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, (_WORD *)*v26, v33, v34);
          v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, L": 0x", v36, v37);
          LOBYTE(v117) = 1;
          *(_DWORD *)((char *)&v117 + 2) = 0x10000;
          HIWORD(v117) = 32;
          v118 = 0LL;
          v107 = v117;
          v39 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v38, (__int64)&v107);
          v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, v29);
          LOBYTE(v119) = 1;
          *(_DWORD *)((char *)&v119 + 2) = 0;
          HIWORD(v119) = 32;
          v120 = 0LL;
          v107 = v119;
          v41 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v40, (__int64)&v107);
        }
        Microsoft::Diagnostics::WideStringStream::operator<<(v41, L"\r\n", v42, v43);
        goto LABEL_21;
      }
      v85 = GetLastError();
      if ( a4 )
      {
        v88 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Failed to query services (1): 0x",
                v86,
                v87);
        LOBYTE(v106) = 1;
        *(_DWORD *)((char *)&v106 + 2) = 0x10000;
        WORD3(v106) = 32;
        *((_QWORD *)&v106 + 1) = 0LL;
        v107 = (unsigned __int64)v106;
        v89 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v88, (__int64)&v107);
        v90 = Microsoft::Diagnostics::WideStringStream::operator<<(v89, v85);
        LOBYTE(v106) = 1;
        *(_DWORD *)((char *)&v106 + 2) = 0;
        WORD3(v106) = 32;
        *((_QWORD *)&v106 + 1) = 0LL;
        v107 = (unsigned __int64)v106;
        v91 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v90, (__int64)&v107);
        Microsoft::Diagnostics::WideStringStream::operator<<(v91, L"\r\n", v92, v93);
      }
      if ( v85 )
      {
        v94 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x593,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                (const char *)v85);
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
        result = v94;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
        result = 0LL;
      }
    }
    else
    {
      v95 = GetLastError();
      if ( a4 )
      {
        v98 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Failed to open SC Manager: 0x",
                v96,
                v97);
        LOBYTE(v106) = 1;
        *(_DWORD *)((char *)&v106 + 2) = 0x10000;
        WORD3(v106) = 32;
        v107 = (unsigned __int64)v106;
        v99 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v98, (__int64)&v107);
        v100 = Microsoft::Diagnostics::WideStringStream::operator<<(v99, v95);
        LOBYTE(v106) = 1;
        *(_DWORD *)((char *)&v106 + 2) = 0;
        WORD3(v106) = 32;
        *((_QWORD *)&v106 + 1) = 0LL;
        v107 = (unsigned __int64)v106;
        v101 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v100, (__int64)&v107);
        Microsoft::Diagnostics::WideStringStream::operator<<(v101, L"\r\n", v102, v103);
      }
      if ( v95 )
      {
        v104 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x57C,
                 (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                 (const char *)v95);
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
        result = v104;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5E2,
                           (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                           v22);
  }
  return result;
}
