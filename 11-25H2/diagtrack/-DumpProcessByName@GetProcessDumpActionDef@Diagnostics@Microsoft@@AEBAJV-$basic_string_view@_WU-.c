/*
 * XREFs of ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180335278
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180335930 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18007AA60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180275A24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1802779C0 (-GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180334DDC (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180336244 (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_strin_ea_180336244.c)
 *     ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1803369E8 (-PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV-$vector@KV-$allocator@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(
        __int64 a1,
        __m128i *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // r15
  int RunningPidsWithExeName; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  DWORD *v15; // r13
  _BYTE *v16; // rsi
  _BYTE *v17; // rdi
  DWORD v18; // r12d
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  __int64 v22; // r8
  const char *v23; // r9
  unsigned int v24; // ebx
  __int16 *v25; // rcx
  __int16 *v26; // rax
  __m128i *v27; // rbx
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  __int16 *v43; // rax
  __int64 v44; // r8
  const char *v45; // r9
  __int16 *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  __int16 *v49; // rax
  __int16 *v50; // rax
  __int64 v51; // r8
  const char *v52; // r9
  unsigned int v53; // ebx
  __int16 *v54; // rax
  __int64 v55; // r8
  const char *v56; // r9
  __int16 *appended; // rax
  __int64 v58; // r8
  const char *v59; // r9
  __int16 *v60; // rax
  __int16 *v61; // rax
  __int64 v62; // r8
  const char *v63; // r9
  __int16 *v64; // rax
  __int64 v65; // r8
  const char *v66; // r9
  __int16 *v67; // rax
  __int64 v68; // r8
  const char *v69; // r9
  __int16 *v70; // rax
  __int16 *v71; // rax
  __int64 v72; // r8
  const char *v73; // r9
  void *v74; // rcx
  unsigned int v75[4]; // [rsp+20h] [rbp-F8h] BYREF
  __m128i v76; // [rsp+30h] [rbp-E8h] BYREF
  __m128i *v77; // [rsp+40h] [rbp-D8h]
  __int128 v78; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v79; // [rsp+58h] [rbp-C0h]
  _OWORD *v80; // [rsp+60h] [rbp-B8h]
  __int64 v81; // [rsp+68h] [rbp-B0h]
  __int128 v82; // [rsp+90h] [rbp-88h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-78h]
  __int64 v84; // [rsp+A8h] [rbp-70h]
  char v85[32]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v80 = a3;
  v77 = a2;
  v6 = a1;
  v81 = a1;
  v78 = 0LL;
  v79 = 0LL;
  v76 = *a2;
  try
  {
    RunningPidsWithExeName = Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName(
                               (__int128 *)v76.m128i_i8,
                               (__int64)&v78);
    v8 = RunningPidsWithExeName;
    if ( RunningPidsWithExeName >= 0 )
    {
      v76 = *(__m128i *)std::wstring::operator std::wstring_view(v6 + 168);
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, v85, &v76);
      v11 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)&v82, (__int64)v85);
      Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(&v78, v11);
      v76.m128i_i32[0] = 0;
      v15 = (DWORD *)v78;
      v16 = (_BYTE *)(a4 + 17);
      v17 = (_BYTE *)(a4 + 16);
      while ( v15 != *((DWORD **)&v78 + 1) )
      {
        v18 = *v15;
        v16 = (_BYTE *)(a4 + 17);
        v17 = (_BYTE *)(a4 + 16);
        if ( *(_BYTE *)(a4 + 17) < *(_BYTE *)(a4 + 16) )
        {
          v82 = 0LL;
          v83 = 0LL;
          v84 = 7LL;
          LOWORD(v82) = 0;
          *(_OWORD *)v75 = *v80;
          v19 = ((__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, __int128 *))Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath)(
                  v12,
                  v75,
                  v18,
                  &v82);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B6,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v19);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
            std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v78);
            return v20;
          }
          *(_OWORD *)v75 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v82);
          v21 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(v6, v18, (__int128 *)v75, a4);
          v24 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B9,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v21);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
            std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v78);
            return v24;
          }
          v25 = (__int16 *)(a4 + 168);
          if ( v21 )
          {
            if ( v21 == 1 )
            {
              v54 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"Unable to dump ", v22, v23);
              *(__m128i *)v75 = *v77;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString(v54, (__int128 *)v75, v55, v56);
              v60 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" (pid = ", v58, v59);
              v61 = Microsoft::Diagnostics::WideStringStream::operator<<(v60, v18);
              Microsoft::Diagnostics::WideStringStream::operator<<(v61, L"). Non-fatal.\r\n", v62, v63);
            }
            else
            {
              v64 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"Skipping dump of ", v22, v23);
              *(__m128i *)v75 = *v77;
              v67 = Microsoft::Diagnostics::WideStringStream::AppendString(v64, (__int128 *)v75, v65, v66);
              v70 = Microsoft::Diagnostics::WideStringStream::operator<<(v67, L" (pid = ", v68, v69);
              v71 = Microsoft::Diagnostics::WideStringStream::operator<<(v70, v18);
              Microsoft::Diagnostics::WideStringStream::operator<<(v71, L") due to cap.\r\n", v72, v73);
            }
          }
          else
          {
            ++v76.m128i_i32[0];
            ++*v16;
            v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"Successfully dumped ", v22, v23);
            v27 = v77;
            *(__m128i *)v75 = *v77;
            v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v26, (__int128 *)v75, v28, v29);
            v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, L" (pid = ", v31, v32);
            v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, v18);
            Microsoft::Diagnostics::WideStringStream::operator<<(v34, L").\r\n", v35, v36);
            if ( *v16 >= *v17 )
            {
              v39 = Microsoft::Diagnostics::WideStringStream::operator<<(
                      (__int16 *)(a4 + 168),
                      L"Hit process dump cap (",
                      v37,
                      v38);
              v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, (unsigned __int8)*v17);
              v43 = Microsoft::Diagnostics::WideStringStream::operator<<(v40, L") while dumping ", v41, v42);
              *(__m128i *)v75 = *v27;
              v46 = Microsoft::Diagnostics::WideStringStream::AppendString(v43, (__int128 *)v75, v44, v45);
              v49 = Microsoft::Diagnostics::WideStringStream::operator<<(v46, L" (pid = ", v47, v48);
              v50 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, v18);
              Microsoft::Diagnostics::WideStringStream::operator<<(
                v50,
                L"). No further dumps will be captured as part of this escalation.\r\n",
                v51,
                v52);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
              break;
            }
          }
          v74 = **(void ***)(a4 + 216);
          if ( v74 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v74, 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1DD,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x87C5105ALL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
            std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v78);
            return 2277838938LL;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
          v6 = v81;
        }
        ++v15;
      }
      if ( *v16 >= *v17 || v76.m128i_i32[0] )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)(a4 + 168),
          L"DumpProcessByName finished with no error.\r\n",
          v13,
          v14);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
        std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v78);
        result = 0LL;
      }
      else
      {
        v53 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x1E8,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)0x490);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
        std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v78);
        result = v53;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)RunningPidsWithExeName);
      std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v78);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F1,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v9);
  }
  return result;
}
