/*
 * XREFs of ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802E0F70
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot_::_2_::_lambda_1_::operator() @ 0x1802E05E0 (_Microsoft--Diagnostics--AlternativeSlot--AlternativeSlot_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18005122C (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802E0A08 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int started; // ebx
  __int64 v10; // rcx
  __int64 result; // rax
  char *v12; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-30h]
  int v14[4]; // [rsp+40h] [rbp-28h] BYREF
  int v15[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int16 v17; // [rsp+70h] [rbp+8h] BYREF
  char v18; // [rsp+72h] [rbp+Ah]

  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v5 || *((_BYTE *)this + 61) )
      return 2277838850LL;
    if ( (unsigned int)std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 225) )
    {
      Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace((__int64)this, (__int64 *)&v12);
      *(_OWORD *)v14 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
      *(_OWORD *)v15 = *(_OWORD *)&off_1803ACCC0;
      Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__m128i *)v15, (__int128 *)v14);
      *(_OWORD *)v15 = *(_OWORD *)&off_1803ACCA0;
      *(_OWORD *)v14 = *(_OWORD *)&off_180396F30;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, v14, (__m128i *)v15);
      *(_OWORD *)v15 = *(_OWORD *)&off_1803ACCB0;
      *(_OWORD *)v14 = *(_OWORD *)&off_180396F30;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, v14, (__m128i *)v15);
      v17 = 256;
      v18 = 0;
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                  this,
                  (struct _GUID *)(v12 + 40),
                  &v12,
                  (char *)&v17);
      *(_OWORD *)v15 = *(_OWORD *)&off_180396F20;
      *(_OWORD *)v14 = *(_OWORD *)&off_180396F30;
      if ( started < 0 )
      {
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, v14, (__m128i *)v15);
        *(_OWORD *)v15 = *(_OWORD *)&off_1803ACC90;
        *(_OWORD *)v14 = *(_OWORD *)&off_180396F30;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v10, v14, (__m128i *)v15);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F7,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)started);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        return (unsigned int)started;
      }
      Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v14, v15, *((_QWORD *)v12 + 3), 0);
      *(_OWORD *)v15 = *(_OWORD *)&off_1803ACC90;
      *(_OWORD *)v14 = *(_OWORD *)&off_180396F30;
      Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v14, v15, MEMORY[0x7FFE02C4], 0);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x301,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           a4);
  }
  return result;
}
