/*
 * XREFs of ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::DecodeBatchIdFromCreativeId_::_1_::dtor$1
 *     __anonymous_namespace_::GetImpressionEventExpirationTime_::_1_::dtor$1
 *     _ContentManagement::GetEventNameFromToken_::_1_::dtor$1
 *     _ContentManagement::GetEventNameFromToken_::_1_::dtor$2
 *     _CreativeFramework::SubscribedContentStore::Details::SplitString_::_1_::dtor$0
 *     _CreativeFramework::SubscribedContentStore::GetSubscriptionContext_::_1_::dtor$3
 *     _CreativeFramework::SubscribedContentStore::GetSubscriptionContext_::_1_::dtor$7
 * Callees:
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z
 */

__int64 __fastcall std::vector<std::wstring>::~vector<std::wstring>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
  {
    std::vector<std::wstring>::_Destroy(a1, *(const void ***)a1, *(const void ***)(a1 + 8));
    result = operator delete(*(_QWORD *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
