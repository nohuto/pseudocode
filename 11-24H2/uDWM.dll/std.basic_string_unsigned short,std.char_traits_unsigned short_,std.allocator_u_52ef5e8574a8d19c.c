/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 * Callers:
 *     ??1CDWriteText@@UEAA@XZ
 *     ?CreateTextFormat@CDWriteText@@AEAAJXZ
 *     ?EndAnimationFrameStats@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     _CDWriteText::CreateTextFormat_::_1_::dtor$4
 *     _CDWriteText::CreateTextFormat_::_1_::dtor$5
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::EndAnimationFrameStats_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

__int64 __fastcall std::wstring::~wstring(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 > 7 )
  {
    std::_Deallocate<16,0>(*(void **)a1, (const struct std::nothrow_t *)(2 * v1 + 2));
  }
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
