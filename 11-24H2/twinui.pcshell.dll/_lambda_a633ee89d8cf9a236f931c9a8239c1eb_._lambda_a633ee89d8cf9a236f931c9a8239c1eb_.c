/*
 * XREFs of _lambda_a633ee89d8cf9a236f931c9a8239c1eb_::_lambda_a633ee89d8cf9a236f931c9a8239c1eb_
 * Callers:
 *     ?NotifyInputAppPropertyChanged@TouchKeyboardExperienceManager2@@UEAAJPEAUHSTRING__@@0@Z
 *     ?OnInputAppPropertyChanged@TouchKeyboardExperienceManager@@AEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall lambda_a633ee89d8cf9a236f931c9a8239c1eb_::_lambda_a633ee89d8cf9a236f931c9a8239c1eb_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // rcx

  v8 = *a2;
  *a1 = *a2;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  a1[1] = *a3;
  std::wstring::wstring((__int64)(a1 + 2), (_RTL_CRITICAL_SECTION *)a4);
  std::wstring::wstring((__int64)(a1 + 6), (_RTL_CRITICAL_SECTION *)a5);
  return a1;
}
