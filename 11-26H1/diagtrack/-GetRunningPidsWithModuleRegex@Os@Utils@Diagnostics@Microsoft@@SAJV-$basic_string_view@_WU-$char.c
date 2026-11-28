/*
 * XREFs of ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x18034CE60
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034C490 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800BF42C (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??$emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@AEAK@Z @ 0x1800D1330 (--$emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AU.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18012B770 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18015AD60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801F58E0 (--1-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl(void__)_&CloseHandle_______ @ 0x1801FC46C (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil-_ea_1801FC46C.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18033A40C (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  HANDLE Toolhelp32Snapshot; // rdi
  DWORD LastError; // ebx
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int16 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  unsigned int v27; // ebx
  __int16 *v28; // rax
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  HANDLE v38; // rbx
  DWORD v39; // ebx
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  wchar_t *v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r8
  const char *v51; // r9
  __int16 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int16 *v55; // rax
  __int64 v56; // r8
  const char *v57; // r9
  DWORD v58; // ebx
  __int64 v59; // r8
  const char *v60; // r9
  __int16 *v61; // rax
  _QWORD *v62; // rax
  _QWORD *v63; // rax
  DWORD v64; // ebx
  __int64 v65; // r8
  const char *v66; // r9
  __int16 *v67; // rax
  _QWORD *v68; // rax
  _QWORD *v69; // rax
  __int16 *v70; // rax
  __int64 v71; // r8
  const char *v72; // r9
  DWORD v73; // ebx
  __int64 v74; // r8
  const char *v75; // r9
  __int16 *v76; // rax
  _QWORD *v77; // rax
  _QWORD *v78; // rax
  unsigned int v80[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v81[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v82; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v83[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v84; // [rsp+60h] [rbp-A0h]
  __int64 v85; // [rsp+68h] [rbp-98h]
  unsigned __int64 v86; // [rsp+70h] [rbp-90h]
  __int64 v87; // [rsp+78h] [rbp-88h]
  unsigned __int64 v88; // [rsp+80h] [rbp-80h]
  __int64 v89; // [rsp+88h] [rbp-78h]
  __int64 v90[5]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v91[24]; // [rsp+B8h] [rbp-48h] BYREF
  PROCESSENTRY32W pe; // [rsp+D0h] [rbp-30h] BYREF
  MODULEENTRY32W me; // [rsp+310h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+798h] [rbp+698h]

  Toolhelp32Snapshot = CreateToolhelp32Snapshot(2u, 0);
  v83[0] = (__int64)Toolhelp32Snapshot;
  if ( !Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl_void_____CloseHandle_______(v83) )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      v10 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Failed to create process snapshot: 0x",
              v8,
              v9);
      LOBYTE(v81[0]) = 1;
      *(unsigned int *)((char *)v81 + 2) = 0x10000;
      HIWORD(v81[1]) = 32;
      *(_QWORD *)&v81[2] = 0LL;
      *(_OWORD *)v80 = *(unsigned __int64 *)v81;
      v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v10, (__int64)v80);
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, LastError);
      LOBYTE(v81[0]) = 1;
      *(unsigned int *)((char *)v81 + 2) = 0;
      HIWORD(v81[1]) = 32;
      *(_QWORD *)&v81[2] = 0LL;
      *(_OWORD *)v80 = *(unsigned __int64 *)v81;
      v13 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, (__int64)v80);
      Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"\r\n", v14, v15);
    }
    if ( LastError )
    {
      v16 = 1609LL;
LABEL_11:
      v27 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)v16,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              (const char *)LastError);
LABEL_36:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(v83);
      return v27;
    }
    goto LABEL_12;
  }
  memset_0(&pe.cntUsage, 0, 0x234uLL);
  pe.dwSize = 568;
  if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      v21 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Failed to enumerate processes (1): 0x",
              v19,
              v20);
      LOBYTE(v81[0]) = 1;
      *(unsigned int *)((char *)v81 + 2) = 0x10000;
      HIWORD(v81[1]) = 32;
      *(_QWORD *)&v81[2] = 0LL;
      *(_OWORD *)v80 = *(unsigned __int64 *)v81;
      v22 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v21, (__int64)v80);
      v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, LastError);
      LOBYTE(v81[0]) = 1;
      *(unsigned int *)((char *)v81 + 2) = 0;
      HIWORD(v81[1]) = 32;
      *(_QWORD *)&v81[2] = 0LL;
      *(_OWORD *)v80 = *(unsigned __int64 *)v81;
      v24 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v23, (__int64)v80);
      Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"\r\n", v25, v26);
    }
    if ( LastError )
    {
      v16 = 1621LL;
      goto LABEL_11;
    }
LABEL_12:
    v27 = 0;
    goto LABEL_36;
  }
  while ( 1 )
  {
    if ( a3 )
    {
      v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Enumerating modules for pid(",
              v17,
              v18);
      v29 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, pe.th32ProcessID);
      v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"), path(", v30, v31);
      v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, pe.szExeFile, v33, v34);
      Microsoft::Diagnostics::WideStringStream::operator<<(v35, L")\r\n", v36, v37);
    }
    v38 = CreateToolhelp32Snapshot(8u, pe.th32ProcessID);
    *(_QWORD *)v81 = v38;
    if ( Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl_void_____CloseHandle_______(v81) )
      break;
    v39 = GetLastError();
    if ( a3 )
    {
      v42 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Failed to create module snapshot: 0x",
              v40,
              v41);
      LOBYTE(v84) = 1;
      *(_DWORD *)((char *)&v84 + 2) = 0x10000;
      HIWORD(v84) = 32;
      v85 = 0LL;
      v82 = v84;
      v43 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v42, (__int64)&v82);
      v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v43, v39);
      LOBYTE(v86) = 1;
      *(_DWORD *)((char *)&v86 + 2) = 0;
      HIWORD(v86) = 32;
      v87 = 0LL;
      v82 = v86;
      v45 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v44, (__int64)&v82);
      v48 = L". Skipping...\r\n";
LABEL_27:
      Microsoft::Diagnostics::WideStringStream::operator<<(v45, v48, v46, v47);
    }
LABEL_28:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>((__int64 *)v81);
    if ( !Process32NextW(Toolhelp32Snapshot, &pe) )
    {
      v64 = GetLastError();
      if ( v64 != 18 && a3 )
      {
        v67 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Failed to enumerate processes (2): 0x",
                v65,
                v66);
        LOBYTE(v80[0]) = 1;
        *(unsigned int *)((char *)v80 + 2) = 0x10000;
        HIWORD(v80[1]) = 32;
        v82 = *(unsigned __int64 *)v80;
        v68 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v67, (__int64)&v82);
        v69 = Microsoft::Diagnostics::WideStringStream::operator<<(v68, v64);
        LOBYTE(v80[0]) = 1;
        *(unsigned int *)((char *)v80 + 2) = 0;
        HIWORD(v80[1]) = 32;
        *(_QWORD *)&v80[2] = 0LL;
        v82 = *(unsigned __int64 *)v80;
        v70 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v69, (__int64)&v82);
        Microsoft::Diagnostics::WideStringStream::operator<<(v70, L". Non-fatal...\r\n", v71, v72);
      }
      goto LABEL_38;
    }
  }
  memset_0(&me.th32ModuleID, 0, 0x434uLL);
  me.dwSize = 1080;
  if ( Module32FirstW(v38, &me) )
  {
    do
    {
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        v90,
        *a1,
        a1[1]);
      if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>((__int64)me.szModule, (__int64)v90, v49) )
      {
        if ( a3 )
        {
          v52 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a3 + 168),
                  L"Found matching module ",
                  v50,
                  v51);
          v55 = Microsoft::Diagnostics::WideStringStream::operator<<(v52, me.szModule, v53, v54);
          Microsoft::Diagnostics::WideStringStream::operator<<(v55, L"\r\n", v56, v57);
        }
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::emplace<unsigned long &>(
          a2,
          (__int64)v91,
          (__int64)&pe.th32ProcessID);
      }
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(v90);
    }
    while ( Module32NextW(v38, &me) );
    v58 = GetLastError();
    Toolhelp32Snapshot = (HANDLE)v83[0];
    if ( v58 == 18 || !a3 )
      goto LABEL_28;
    v61 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Failed to enumerate modules (2): 0x",
            v59,
            v60);
    LOBYTE(v88) = 1;
    *(_DWORD *)((char *)&v88 + 2) = 0x10000;
    HIWORD(v88) = 32;
    v89 = 0LL;
    v82 = v88;
    v62 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v61, (__int64)&v82);
    v63 = Microsoft::Diagnostics::WideStringStream::operator<<(v62, v58);
    LOBYTE(v80[0]) = 1;
    *(unsigned int *)((char *)v80 + 2) = 0;
    HIWORD(v80[1]) = 32;
    *(_QWORD *)&v80[2] = 0LL;
    v82 = *(unsigned __int64 *)v80;
    v45 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v63, (__int64)&v82);
    v48 = L". Non-fatal...\r\n";
    goto LABEL_27;
  }
  v73 = GetLastError();
  if ( a3 )
  {
    v76 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Failed to enumerate modules (1): 0x",
            v74,
            v75);
    LOBYTE(v80[0]) = 1;
    *(unsigned int *)((char *)v80 + 2) = 0x10000;
    HIWORD(v80[1]) = 32;
    v82 = *(unsigned __int64 *)v80;
    v77 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v76, (__int64)&v82);
    v78 = Microsoft::Diagnostics::WideStringStream::operator<<(v77, v73);
    LOBYTE(v80[0]) = 1;
    *(unsigned int *)((char *)v80 + 2) = 0;
    HIWORD(v80[1]) = 32;
    *(_QWORD *)&v80[2] = 0LL;
    v82 = *(unsigned __int64 *)v80;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v78, (__int64)&v82);
  }
  if ( v73 )
  {
    v27 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x674,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)v73);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>((__int64 *)v81);
    goto LABEL_36;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>((__int64 *)v81);
LABEL_38:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(v83);
  return 0LL;
}
