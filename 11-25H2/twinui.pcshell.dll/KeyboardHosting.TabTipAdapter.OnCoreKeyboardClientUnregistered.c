/*
 * XREFs of ?OnCoreKeyboardClientUnregistered@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerCoreKeyboardClientUnregisteredEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?erase@?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA_KAEBI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __std_find_trivial_4
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnCoreKeyboardClientUnregistered(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientUnregisteredEventArgs *a3)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  const __m128i **v9; // rsi
  const __m128i *v10; // rbp
  const __m128i *trivial_4; // rax
  __m128i *v12; // r14
  size_t v13; // rbx
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v17; // [rsp+68h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v5 = *(_QWORD *)a3;
  v16 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientUnregisteredEventArgs *, unsigned int *))(v5 + 48))(
         a3,
         &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)this + 53);
    std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::erase(
      (__int64 *)this + 51,
      &v16);
    if ( !*((_QWORD *)this + 52) )
    {
      *((_BYTE *)this + 398) = 0;
    }
    if ( (char *)this + 432 != (char *)this + 792 )
    {
      v9 = (const __m128i **)((char *)this + 440);
      do
      {
        v10 = *v9;
        trivial_4 = _std_find_trivial_4(*(v9 - 1), *v9, v16);
        v12 = (__m128i *)trivial_4;
        if ( trivial_4 != v10 )
        {
          while ( 1 )
          {
            trivial_4 = (const __m128i *)((char *)trivial_4 + 4);
            if ( trivial_4 == v10 )
            {
              break;
            }
            if ( trivial_4->m128i_i32[0] != v16 )
            {
              v12->m128i_i32[0] = trivial_4->m128i_i32[0];
              v12 = (__m128i *)((char *)v12 + 4);
            }
          }
        }
        if ( v12 != v10 )
        {
          v13 = (char *)*v9 - (char *)v10;
          memmove_0(v12, v10, v13);
          *v9 = (__m128i *)((char *)v12 + v13);
        }
        v9 += 3;
      }
      while ( v9 - 1 != (const __m128i **)((char *)this + 792) );
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    v14 = *((_QWORD *)this + 50);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 16LL))(v14, v16);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2408LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
