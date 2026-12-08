/*
 * XREFs of _Platform::Collections::Details::Init_std::vector_Platform::Agile_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata___1__std::allocator_Platform::Agile_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata___1________::_1_::catch$10
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn Platform::Collections::Details::Init_std::vector_Platform::Agile_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata___1__std::allocator_Platform::Agile_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata___1________::_1_::catch_10(
        __int64 a1,
        __int64 a2)
{
  __int64 Exception; // rax
  struct IUnknown *v4; // rax

  Exception = Platform::Details::Heap::AllocateException(104LL, 144LL);
  *(_QWORD *)(a2 + 96) = Exception;
  v4 = (struct IUnknown *)Platform::FailureException::FailureException(Exception);
  *(_QWORD *)(a2 + 96) = v4;
  *(_QWORD *)(a2 + 40) = __abi_winrt_ptr_ctor(v4);
  throw (Platform::FailureException **)(a2 + 40);
}
