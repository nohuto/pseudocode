/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter_::_1_::dtor$0 @ 0x180378F73
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@XZ @ 0x1801934D0 (--1-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::set<long>::~set<long>(*(_QWORD **)(a2 + 48));
  }
  return result;
}
