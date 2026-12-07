/*
 * XREFs of _lambda_f5e42879445033b6c45f6333326d0397_::__lambda_f5e42879445033b6c45f6333326d0397_
 * Callers:
 *     ?SessionStateChanged@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBG0W4_AudioSessionState@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f5e42879445033b6c45f6333326d0397___::_CTaskWrapper__lambda_f5e42879445033b6c45f6333326d0397___
 * Callees:
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall lambda_f5e42879445033b6c45f6333326d0397_::__lambda_f5e42879445033b6c45f6333326d0397_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((void **)(a1 + 16));
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
