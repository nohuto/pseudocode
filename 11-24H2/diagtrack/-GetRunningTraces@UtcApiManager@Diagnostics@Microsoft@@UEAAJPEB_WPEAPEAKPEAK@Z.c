/*
 * XREFs of ?GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAKPEAK@Z @ 0x18024B370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x180261030 (-GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetRunningTraces(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        unsigned int **a3,
        unsigned int *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int RunningTraces; // ebx
  __int64 v9; // rdx
  unsigned int *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h]
  _BYTE v16[32]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v6 = 0LL;
  if ( !a4 || !a3 || !a2 )
  {
    RunningTraces = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1607,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return RunningTraces;
  }
  v14 = 0LL;
  v15 = 0LL;
  v7 = *((_QWORD *)this + 85);
  std::wstring::wstring((__int64)v16, (__int64)a2);
  RunningTraces = Microsoft::Diagnostics::UifApiManager::GetRunningTraces(v7, v16, &v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  if ( (RunningTraces & 0x80000000) != 0 )
  {
    v9 = 5643LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)RunningTraces);
    std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v14);
    return RunningTraces;
  }
  v10 = (unsigned int *)operator new[](
                          (*((_QWORD *)&v14 + 1) - v14) & 0xFFFFFFFFFFFFFFFCuLL,
                          (const struct std::nothrow_t *)&std::nothrow);
  *a3 = v10;
  if ( !v10 )
  {
    RunningTraces = -2147024882;
    v9 = 5646LL;
    goto LABEL_8;
  }
  v11 = v14;
  v12 = (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 2;
  *a4 = v12;
  if ( v12 )
  {
    do
    {
      (*a3)[v6] = *(_DWORD *)(v11 + 4 * v6);
      ++v6;
      v11 = v14;
    }
    while ( v6 < (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 2 );
  }
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v14);
  return 0LL;
}
