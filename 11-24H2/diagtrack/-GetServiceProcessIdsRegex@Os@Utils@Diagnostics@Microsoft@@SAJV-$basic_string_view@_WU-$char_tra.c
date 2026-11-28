/*
 * XREFs of ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180327240
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x180324864 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180337010 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800A3764 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800A3B78 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010C0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18010D0B4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801CC714 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1-CloseServiceHandle@@YAH0@.c)
 *     ??$emplace@AEAKAEAPEA_W@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@AEAKAEAPEA_W@Z @ 0x180322650 (--$emplace@AEAKAEAPEA_W@-$_Hash@V-$_Umap_traits@KV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1803227A4 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex(
        __int64 a1,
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
  _WORD *v15; // rax
  _WORD *v16; // rax
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // ebx
  const struct std::nothrow_t *v21; // rdx
  const char *v22; // r9
  __int64 result; // rax
  LPBYTE v24; // r12
  unsigned __int16 **v25; // r12
  SC_HANDLE v26; // rbx
  const struct std::nothrow_t *v27; // rdx
  DWORD v28; // ebx
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int16 *v37; // rax
  _WORD *v38; // rax
  _WORD *v39; // rax
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  unsigned int v43; // ebx
  __int64 v44; // r8
  const char *v45; // r9
  __int16 *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  __int16 *v49; // rax
  __int64 v50; // r8
  const char *v51; // r9
  __int16 *v52; // rax
  DWORD v53; // ebx
  __int64 v54; // r8
  const char *v55; // r9
  __int16 *v56; // rax
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *v59; // rax
  __int64 v60; // r8
  const char *v61; // r9
  __int16 *v62; // rax
  _WORD *v63; // rax
  _WORD *v64; // rax
  __int16 *v65; // rax
  __int64 v66; // r8
  const char *v67; // r9
  DWORD v68; // ebx
  __int64 v69; // r8
  const char *v70; // r9
  __int16 *v71; // rax
  __int64 v72; // r8
  const char *v73; // r9
  __int16 *v74; // rax
  __int64 v75; // r8
  const char *v76; // r9
  __int16 *v77; // rax
  _WORD *v78; // rax
  _WORD *v79; // rax
  __int16 *v80; // rax
  __int64 v81; // r8
  const char *v82; // r9
  const struct std::nothrow_t *v83; // rdx
  DWORD v84; // ebx
  __int64 v85; // r8
  const char *v86; // r9
  __int16 *v87; // rax
  _WORD *v88; // rax
  _WORD *v89; // rax
  __int16 *v90; // rax
  __int64 v91; // r8
  const char *v92; // r9
  unsigned int v93; // ebx
  DWORD v94; // ebx
  __int64 v95; // r8
  const char *v96; // r9
  __int16 *v97; // rax
  _WORD *v98; // rax
  _WORD *v99; // rax
  __int16 *v100; // rax
  __int64 v101; // r8
  const char *v102; // r9
  unsigned int v103; // ebx
  __int128 v104; // [rsp+50h] [rbp-118h] BYREF
  DWORD pcbBytesNeeded; // [rsp+60h] [rbp-108h] BYREF
  DWORD v106[3]; // [rsp+64h] [rbp-104h] BYREF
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
      pcbBytesNeeded = 0;
      ServicesReturned = 0;
      ResumeHandle = 0;
      if ( !EnumServicesStatusExW(
              v7,
              SC_ENUM_PROCESS_INFO,
              0x30u,
              a2,
              0LL,
              0,
              &pcbBytesNeeded,
              &ServicesReturned,
              &ResumeHandle,
              0LL)
        && GetLastError() == 234 )
      {
        std::make_unique<unsigned char [0],0>(&lpServices, pcbBytesNeeded);
        if ( !EnumServicesStatusExW(
                v8,
                SC_ENUM_PROCESS_INFO,
                0x30u,
                a2,
                lpServices,
                pcbBytesNeeded,
                &pcbBytesNeeded,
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
            v104 = v111;
            v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v14, (__int64)&v104);
            v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, LastError);
            LOBYTE(v111) = 1;
            *(_DWORD *)((char *)&v111 + 2) = 0;
            HIWORD(v111) = 32;
            v112 = 0LL;
            v104 = v111;
            v17 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v16, (__int64)&v104);
            Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"\r\n", v18, v19);
          }
          if ( LastError )
          {
            v20 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x5A9,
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
          *(unsigned __int16 **)a1,
          *(_QWORD *)(a1 + 8));
        while ( 1 )
        {
          if ( v9 >= ServicesReturned )
          {
            std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(v128);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpServices, v83);
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
            return 0LL;
          }
          v25 = (unsigned __int16 **)&v24[56 * v9];
          if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>(*v25, v128) )
            break;
LABEL_29:
          ++v9;
          v24 = v127;
        }
        v26 = OpenServiceW(v8, (LPCWSTR)*v25, 4u);
        v116 = v26;
        if ( !v26 )
        {
          if ( a4 )
          {
            v68 = GetLastError();
            v71 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Failed to open service, ",
                    v69,
                    v70);
            v74 = Microsoft::Diagnostics::WideStringStream::operator<<(v71, *v25, v72, v73);
            v77 = Microsoft::Diagnostics::WideStringStream::operator<<(v74, L": 0x", v75, v76);
            LOBYTE(v125) = 1;
            *(_DWORD *)((char *)&v125 + 2) = 0x10000;
            HIWORD(v125) = 32;
            v126 = 0LL;
            v107 = v125;
            v78 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v77, (__int64)&v107);
            v79 = Microsoft::Diagnostics::WideStringStream::operator<<(v78, v68);
            LOBYTE(v104) = 1;
            *(_DWORD *)((char *)&v104 + 2) = 0;
            WORD3(v104) = 32;
            *((_QWORD *)&v104 + 1) = 0LL;
            v107 = (unsigned __int64)v104;
            v80 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v79, (__int64)&v107);
            Microsoft::Diagnostics::WideStringStream::operator<<(v80, L"\r\n", v81, v82);
          }
          goto LABEL_28;
        }
        v106[0] = 0;
        if ( QueryServiceStatusEx(v26, SC_STATUS_PROCESS_INFO, 0LL, 0, v106) || GetLastError() != 122 )
        {
          if ( a4 )
          {
            v53 = GetLastError();
            v56 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Failed to query PID for service (1), ",
                    v54,
                    v55);
            v59 = Microsoft::Diagnostics::WideStringStream::operator<<(v56, *v25, v57, v58);
            v62 = Microsoft::Diagnostics::WideStringStream::operator<<(v59, L": 0x", v60, v61);
            LOBYTE(v121) = 1;
            *(_DWORD *)((char *)&v121 + 2) = 0x10000;
            HIWORD(v121) = 32;
            v122 = 0LL;
            v107 = v121;
            v63 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v62, (__int64)&v107);
            v64 = Microsoft::Diagnostics::WideStringStream::operator<<(v63, v53);
            LOBYTE(v123) = 1;
            *(_DWORD *)((char *)&v123 + 2) = 0;
            HIWORD(v123) = 32;
            v124 = 0LL;
            v107 = v123;
            v65 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v64, (__int64)&v107);
            Microsoft::Diagnostics::WideStringStream::operator<<(v65, L"\r\n", v66, v67);
          }
          goto LABEL_28;
        }
        std::make_unique<unsigned char [0],0>(&lpBuffer, v106[0]);
        if ( QueryServiceStatusEx(v26, SC_STATUS_PROCESS_INFO, lpBuffer, v106[0], v106) )
        {
          v43 = *((_DWORD *)lpBuffer + 7);
          v109 = v43;
          std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::emplace<unsigned long &,wchar_t * &>(
            a3,
            &v111,
            &v109,
            (__int64 *)v25);
          if ( !a4 )
            goto LABEL_21;
          v46 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a4 + 168),
                  L"Found PID matching regex, service '",
                  v44,
                  v45);
          v49 = Microsoft::Diagnostics::WideStringStream::operator<<(v46, *v25, v47, v48);
          v52 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, L"': ", v50, v51);
          v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v52, v43);
        }
        else
        {
          if ( !a4 )
          {
LABEL_21:
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpBuffer, v27);
LABEL_28:
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v116);
            goto LABEL_29;
          }
          v28 = GetLastError();
          v31 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a4 + 168),
                  L"Failed to query PID for service (2), ",
                  v29,
                  v30);
          v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, *v25, v32, v33);
          v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, L": 0x", v35, v36);
          LOBYTE(v117) = 1;
          *(_DWORD *)((char *)&v117 + 2) = 0x10000;
          HIWORD(v117) = 32;
          v118 = 0LL;
          v107 = v117;
          v38 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v37, (__int64)&v107);
          v39 = Microsoft::Diagnostics::WideStringStream::operator<<(v38, v28);
          LOBYTE(v119) = 1;
          *(_DWORD *)((char *)&v119 + 2) = 0;
          HIWORD(v119) = 32;
          v120 = 0LL;
          v107 = v119;
          v40 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v39, (__int64)&v107);
        }
        Microsoft::Diagnostics::WideStringStream::operator<<(v40, L"\r\n", v41, v42);
        goto LABEL_21;
      }
      v84 = GetLastError();
      if ( a4 )
      {
        v87 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Failed to query services (1): 0x",
                v85,
                v86);
        LOBYTE(v104) = 1;
        *(_DWORD *)((char *)&v104 + 2) = 0x10000;
        WORD3(v104) = 32;
        v107 = (unsigned __int64)v104;
        v88 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v87, (__int64)&v107);
        v89 = Microsoft::Diagnostics::WideStringStream::operator<<(v88, v84);
        LOBYTE(v104) = 1;
        *(_DWORD *)((char *)&v104 + 2) = 0;
        WORD3(v104) = 32;
        *((_QWORD *)&v104 + 1) = 0LL;
        v107 = (unsigned __int64)v104;
        v90 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v89, (__int64)&v107);
        Microsoft::Diagnostics::WideStringStream::operator<<(v90, L"\r\n", v91, v92);
      }
      if ( v84 )
      {
        v93 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x595,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                (const char *)v84);
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
        result = v93;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
        result = 0LL;
      }
    }
    else
    {
      v94 = GetLastError();
      if ( a4 )
      {
        v97 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Failed to open SC Manager: 0x",
                v95,
                v96);
        LOBYTE(v104) = 1;
        *(_DWORD *)((char *)&v104 + 2) = 0x10000;
        WORD3(v104) = 32;
        v107 = (unsigned __int64)v104;
        v98 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v97, (__int64)&v107);
        v99 = Microsoft::Diagnostics::WideStringStream::operator<<(v98, v94);
        LOBYTE(v104) = 1;
        *(_DWORD *)((char *)&v104 + 2) = 0;
        WORD3(v104) = 32;
        *((_QWORD *)&v104 + 1) = 0LL;
        v107 = (unsigned __int64)v104;
        v100 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v99, (__int64)&v107);
        Microsoft::Diagnostics::WideStringStream::operator<<(v100, L"\r\n", v101, v102);
      }
      if ( v94 )
      {
        v103 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x57E,
                 (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                 (const char *)v94);
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
        result = v103;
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
                           (void *)0x5E4,
                           (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                           v22);
  }
  return result;
}
