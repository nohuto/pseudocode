/*
 * XREFs of ?OnCoreKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace@I@?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@IPEAX@std@@_N@1@$$QEAI@Z
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ExecutePendingRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4PendingShowRequestExecutionReason@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     __std_find_trivial_4
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnCoreKeyboardClientRegistered(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  char v8; // r14
  unsigned __int64 i; // rsi
  const __m128i **v10; // rbx
  const __m128i *trivial_4; // rax
  __m128i *v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+24h] [rbp-4Ch] BYREF
  RTL_SRWLOCK *v16; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *((_BYTE *)this + 398) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    v14 = 0;
    v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs *, unsigned int *))(*(_QWORD *)a3 + 56LL))(
           a3,
           &v14);
    if ( v5 < 0 )
    {
      v6 = 2357LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v15 = 0;
    v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs *, unsigned int *))(*(_QWORD *)a3 + 64LL))(
           a3,
           &v15);
    if ( v5 < 0 )
    {
      v6 = 2359LL;
      goto LABEL_4;
    }
    v18[0] = 0LL;
    v18[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)this + 53);
    std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::_Emplace<unsigned int>(
      (__int64 *)this + 51,
      (__int64)v17,
      &v14);
    v8 = 0;
    for ( i = 0LL; i < 0x168; i += 24LL )
    {
      if ( ((1 << v8) & v15) != 0 )
      {
        v10 = (const __m128i **)((char *)this + i + 432);
        trivial_4 = _std_find_trivial_4(*v10, v10[1], v14);
        v12 = (__m128i *)v10[1];
        if ( trivial_4 == v12 )
        {
          if ( v12 == v10[2] )
          {
            std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(
              (const void **)((char *)this + i + 432),
              v12,
              &v14);
          }
          else
          {
            v12->m128i_i32[0] = v14;
            v10[1] = (const __m128i *)((char *)v10[1] + 4);
          }
        }
      }
      ++v8;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
    v13 = *((_QWORD *)this + 50);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, v14, v15);
    }
    std::wstring::_Tidy_deallocate((void **)v18);
  }
  return KeyboardHosting::TabTipAdapter::ExecutePendingRequest((__int64)this, 0);
}
