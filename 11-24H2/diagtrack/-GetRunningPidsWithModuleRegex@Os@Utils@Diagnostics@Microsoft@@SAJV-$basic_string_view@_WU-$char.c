/*
 * XREFs of ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180337A48
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180337010 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800A3764 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800A3B78 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010C0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18018FF94 (--1-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??$emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@AEAK@Z @ 0x180231804 (--$emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AU.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1803227A4 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  char *Toolhelp32Snapshot; // rdi
  __int64 v6; // r8
  const char *v7; // r9
  unsigned int v8; // esi
  DWORD LastError; // ebx
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int16 *v19; // rax
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  char *v29; // rbx
  __int64 *v30; // rdi
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  DWORD v39; // ebx
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  _WORD *v43; // rax
  _WORD *v44; // rax
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  wchar_t *v48; // rdx
  DWORD v49; // ebx
  __int64 v50; // r8
  const char *v51; // r9
  __int16 *v52; // rax
  _WORD *v53; // rax
  _WORD *v54; // rax
  DWORD v55; // ebx
  __int64 v56; // r8
  const char *v57; // r9
  __int16 *v58; // rax
  _WORD *v59; // rax
  _WORD *v60; // rax
  __int16 *v61; // rax
  __int64 v62; // r8
  const char *v63; // r9
  DWORD v64; // ebx
  __int64 v65; // r8
  const char *v66; // r9
  __int16 *v67; // rax
  _WORD *v68; // rax
  _WORD *v69; // rax
  __int64 v70; // r8
  const char *v71; // r9
  __int16 *v72; // rax
  _WORD *v73; // rax
  _WORD *v74; // rax
  __int16 *v75; // rax
  __int64 v76; // r8
  const char *v77; // r9
  unsigned int v79[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v80; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v81; // [rsp+40h] [rbp-C0h]
  __int64 v82; // [rsp+48h] [rbp-B8h]
  char *v83; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE hSnapshot; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v85; // [rsp+60h] [rbp-A0h]
  __int64 v86; // [rsp+68h] [rbp-98h]
  unsigned __int64 v87; // [rsp+70h] [rbp-90h]
  __int64 v88; // [rsp+78h] [rbp-88h]
  unsigned __int64 v89; // [rsp+80h] [rbp-80h]
  __int64 v90; // [rsp+88h] [rbp-78h]
  __int64 v91[5]; // [rsp+90h] [rbp-70h] BYREF
  char v92[24]; // [rsp+B8h] [rbp-48h] BYREF
  PROCESSENTRY32W pe; // [rsp+D0h] [rbp-30h] BYREF
  MODULEENTRY32W me; // [rsp+310h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+798h] [rbp+698h]

  v81 = a2;
  Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
  hSnapshot = Toolhelp32Snapshot;
  if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    memset_0(&pe.cntUsage, 0, 0x234uLL);
    pe.dwSize = 568;
    v8 = 0;
    if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
    {
      LastError = GetLastError();
      if ( a3 )
      {
        v12 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Failed to enumerate processes (1): 0x",
                v10,
                v11);
        LOBYTE(v81) = 1;
        *(_DWORD *)((char *)&v81 + 2) = 0x10000;
        HIWORD(v81) = 32;
        v82 = 0LL;
        *(_OWORD *)v79 = (unsigned __int64)v81;
        v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, (__int64)v79);
        v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, LastError);
        LOBYTE(v81) = 1;
        *(_DWORD *)((char *)&v81 + 2) = 0;
        HIWORD(v81) = 32;
        v82 = 0LL;
        *(_OWORD *)v79 = (unsigned __int64)v81;
        v15 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v14, (__int64)v79);
        Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"\r\n", v16, v17);
      }
      if ( !LastError )
        goto LABEL_37;
      v18 = 1623LL;
LABEL_36:
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v18,
             (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)LastError);
      goto LABEL_37;
    }
    while ( 1 )
    {
      if ( a3 )
      {
        v19 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Enumerating modules for pid(",
                v6,
                v7);
        v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, pe.th32ProcessID);
        v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"), path(", v21, v22);
        v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v23, pe.szExeFile, v24, v25);
        Microsoft::Diagnostics::WideStringStream::operator<<(v26, L")\r\n", v27, v28);
      }
      v29 = (char *)CreateToolhelp32Snapshot(8u, pe.th32ProcessID);
      v83 = v29;
      if ( (unsigned __int64)(v29 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        v49 = GetLastError();
        if ( a3 )
        {
          v52 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a3 + 168),
                  L"Failed to create module snapshot: 0x",
                  v50,
                  v51);
          LOBYTE(v89) = 1;
          *(_DWORD *)((char *)&v89 + 2) = 0x10000;
          HIWORD(v89) = 32;
          v90 = 0LL;
          v80 = v89;
          v53 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v52, (__int64)&v80);
          v54 = Microsoft::Diagnostics::WideStringStream::operator<<(v53, v49);
          LOBYTE(v79[0]) = 1;
          *(unsigned int *)((char *)v79 + 2) = 0;
          HIWORD(v79[1]) = 32;
          *(_QWORD *)&v79[2] = 0LL;
          v80 = *(unsigned __int64 *)v79;
          v45 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v54, (__int64)&v80);
          v48 = L". Skipping...\r\n";
          goto LABEL_22;
        }
      }
      else
      {
        memset_0(&me.th32ModuleID, 0, 0x434uLL);
        me.dwSize = 1080;
        if ( !Module32FirstW(v29, &me) )
        {
          v64 = GetLastError();
          if ( a3 )
          {
            v67 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a3 + 168),
                    L"Failed to enumerate modules (1): 0x",
                    v65,
                    v66);
            LOBYTE(v79[0]) = 1;
            *(unsigned int *)((char *)v79 + 2) = 0x10000;
            HIWORD(v79[1]) = 32;
            v80 = *(unsigned __int64 *)v79;
            v68 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v67, (__int64)&v80);
            v69 = Microsoft::Diagnostics::WideStringStream::operator<<(v68, v64);
            LOBYTE(v79[0]) = 1;
            *(unsigned int *)((char *)v79 + 2) = 0;
            HIWORD(v79[1]) = 32;
            *(_QWORD *)&v79[2] = 0LL;
            v80 = *(unsigned __int64 *)v79;
            Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v69, (__int64)&v80);
          }
          if ( v64 )
            v8 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x676,
                   (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                   (const char *)v64);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>((__int64 *)&v83);
          goto LABEL_37;
        }
        v30 = v81;
        do
        {
          std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
            v91,
            *(unsigned __int16 **)a1,
            *(_QWORD *)(a1 + 8));
          if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>((unsigned __int16 *)me.szModule, v91) )
          {
            if ( a3 )
            {
              v33 = Microsoft::Diagnostics::WideStringStream::operator<<(
                      (__int16 *)(a3 + 168),
                      L"Found matching module ",
                      v31,
                      v32);
              v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, me.szModule, v34, v35);
              Microsoft::Diagnostics::WideStringStream::operator<<(v36, L"\r\n", v37, v38);
            }
            std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::emplace<unsigned long &>(
              v30,
              (__int64)v92,
              &pe.th32ProcessID);
          }
          std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(v91);
        }
        while ( Module32NextW(v29, &me) );
        Toolhelp32Snapshot = (char *)hSnapshot;
        v39 = GetLastError();
        if ( v39 != 18 && a3 )
        {
          v42 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a3 + 168),
                  L"Failed to enumerate modules (2): 0x",
                  v40,
                  v41);
          LOBYTE(v85) = 1;
          *(_DWORD *)((char *)&v85 + 2) = 0x10000;
          HIWORD(v85) = 32;
          v86 = 0LL;
          v80 = v85;
          v43 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v42, (__int64)&v80);
          v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v43, v39);
          LOBYTE(v87) = 1;
          *(_DWORD *)((char *)&v87 + 2) = 0;
          HIWORD(v87) = 32;
          v88 = 0LL;
          v80 = v87;
          v45 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v44, (__int64)&v80);
          v48 = L". Non-fatal...\r\n";
LABEL_22:
          Microsoft::Diagnostics::WideStringStream::operator<<(v45, v48, v46, v47);
        }
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>((__int64 *)&v83);
      if ( !Process32NextW(Toolhelp32Snapshot, &pe) )
      {
        v55 = GetLastError();
        if ( v55 != 18 && a3 )
        {
          v58 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a3 + 168),
                  L"Failed to enumerate processes (2): 0x",
                  v56,
                  v57);
          LOBYTE(v79[0]) = 1;
          *(unsigned int *)((char *)v79 + 2) = 0x10000;
          HIWORD(v79[1]) = 32;
          v80 = *(unsigned __int64 *)v79;
          v59 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v58, (__int64)&v80);
          v60 = Microsoft::Diagnostics::WideStringStream::operator<<(v59, v55);
          LOBYTE(v79[0]) = 1;
          *(unsigned int *)((char *)v79 + 2) = 0;
          HIWORD(v79[1]) = 32;
          *(_QWORD *)&v79[2] = 0LL;
          v80 = *(unsigned __int64 *)v79;
          v61 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v60, (__int64)&v80);
          Microsoft::Diagnostics::WideStringStream::operator<<(v61, L". Non-fatal...\r\n", v62, v63);
        }
        goto LABEL_37;
      }
    }
  }
  LastError = GetLastError();
  v8 = 0;
  if ( a3 )
  {
    v72 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Failed to create process snapshot: 0x",
            v70,
            v71);
    LOBYTE(v79[0]) = 1;
    *(unsigned int *)((char *)v79 + 2) = 0x10000;
    HIWORD(v79[1]) = 32;
    v80 = *(unsigned __int64 *)v79;
    v73 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v72, (__int64)&v80);
    v74 = Microsoft::Diagnostics::WideStringStream::operator<<(v73, LastError);
    LOBYTE(v79[0]) = 1;
    *(unsigned int *)((char *)v79 + 2) = 0;
    HIWORD(v79[1]) = 32;
    *(_QWORD *)&v79[2] = 0LL;
    v80 = *(unsigned __int64 *)v79;
    v75 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v74, (__int64)&v80);
    Microsoft::Diagnostics::WideStringStream::operator<<(v75, L"\r\n", v76, v77);
  }
  if ( LastError )
  {
    v18 = 1611LL;
    goto LABEL_36;
  }
LABEL_37:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>((__int64 *)&hSnapshot);
  return v8;
}
