/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb_____lambda_a633ee89d8cf9a236f931c9a8239c1eb___
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb_____lambda_a633ee89d8cf9a236f931c9a8239c1eb___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb_____lambda_a633ee89d8cf9a236f931c9a8239c1eb___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  a1[3] = a2[1];
  std::wstring::wstring((__int64)(a1 + 4), (_RTL_CRITICAL_SECTION *)(a2 + 2));
  std::wstring::wstring((__int64)(a1 + 8), (_RTL_CRITICAL_SECTION *)(a2 + 6));
  *a1 = &off_1807AAA88;
  return a1;
}
