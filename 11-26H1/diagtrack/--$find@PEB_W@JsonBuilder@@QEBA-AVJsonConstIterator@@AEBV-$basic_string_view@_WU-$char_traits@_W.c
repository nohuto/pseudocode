/*
 * XREFs of ??$find@PEB_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x180198EAC
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x18009A788 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009BDA0 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009DBC0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::find<wchar_t const *>(__int64 *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  unsigned int Impl; // edx
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  Impl = JsonBuilder::FindImpl(a1, 0, a3);
  if ( Impl )
  {
    v9 = *a4;
    v10 = -1LL;
    v11[0] = *a4;
    do
      ++v10;
    while ( *(_WORD *)(v9 + 2 * v10) );
    v11[1] = v10;
    Impl = JsonBuilder::Find<>(a1, Impl, (__int64)v11);
  }
  result = a2;
  *(_QWORD *)a2 = a1;
  *(_DWORD *)(a2 + 8) = Impl;
  return result;
}
