/*
 * XREFs of ??$_Assign_counted_range@PEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAXPEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@_K@Z
 * Callers:
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@3@@winrt@@QEAAXU?$array_view@$$CBUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@2@@Z
 * Callees:
 *     ??$_Destroy_range@PEAU?$delegate@$$V@winrt@@PEAU12@@std@@YAXPEAU?$delegate@$$V@winrt@@QEAU12@@Z
 *     ??$_Uninitialized_copy_n@PEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@YAPEAUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU12345@_KPEAU12345@AEAV?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>::_Assign_counted_range<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp const *>(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        unsigned __int64 a3)
{
  winrt::Windows::Foundation::IUnknown *v3; // rbx
  unsigned __int64 v4; // rdi
  winrt::impl::implements_delegate_base **v7; // r8
  unsigned __int64 v8; // r14
  winrt::impl::implements_delegate_base **i; // r14

  v3 = *(winrt::Windows::Foundation::IUnknown **)a1;
  v4 = a3;
  if ( a3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
  {
    std::vector<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *(winrt::impl::implements_delegate_base ***)a1;
LABEL_11:
    i = std::_Uninitialized_copy_n<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp const *>(
          (__int64)a2,
          v4,
          v7);
    goto LABEL_7;
  }
  v7 = *(winrt::impl::implements_delegate_base ***)(a1 + 8);
  v8 = ((char *)v7 - (char *)v3) >> 3;
  if ( v4 > v8 )
  {
    while ( v3 != (winrt::Windows::Foundation::IUnknown *)v7 )
    {
      winrt::Windows::Foundation::IUnknown::operator=(v3, a2);
      v7 = *(winrt::impl::implements_delegate_base ***)(a1 + 8);
      v3 = (winrt::Windows::Foundation::IUnknown *)((char *)v3 + 8);
      a2 = (winrt::Windows::Foundation::IUnknown *)((char *)a2 + 8);
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = (winrt::impl::implements_delegate_base **)((char *)v3 + 8 * v4); v4; --v4 )
  {
    winrt::Windows::Foundation::IUnknown::operator=(v3, a2);
    v3 = (winrt::Windows::Foundation::IUnknown *)((char *)v3 + 8);
    a2 = (winrt::Windows::Foundation::IUnknown *)((char *)a2 + 8);
  }
  std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
    (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)i,
    *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a1 + 8));
LABEL_7:
  *(_QWORD *)(a1 + 8) = i;
}
