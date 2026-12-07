/*
 * XREFs of ?GetView@?$produce@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@U?$IVector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp,std::vector<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>::GetView(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  void (*v6)(void); // rax

  *a2 = 0LL;
  if ( ((a1 - 16) & -(__int64)(a1 != 0)) == 0xFFFFFFFFFFFFFFD8uLL )
  {
    v4 = 24LL;
    v5 = 24LL;
LABEL_5:
    v6 = *(void (**)(void))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v6 == (char *)winrt::impl::implements_delegate_base::increment_reference )
    {
      winrt::impl::implements_delegate_base::increment_reference((winrt::impl::implements_delegate_base *)v4);
    }
    else
    {
      v6();
    }
    goto LABEL_7;
  }
  v3 = a1 + 8;
  if ( !a1 )
  {
    v3 = 24LL;
  }
  v4 = v3;
  v5 = v3;
  if ( v3 )
  {
    goto LABEL_5;
  }
LABEL_7:
  *a2 = v5;
  return 0LL;
}
