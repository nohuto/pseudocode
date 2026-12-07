/*
 * XREFs of ?UpdateWindowContextVisibility@UwpWindowWrapperBase@@UEAAXW4UpdateWindowContextVisibilityTrigger@@@Z
 * Callers:
 *     _lambda_39a728035cbc11bf105c92e6056dabb4_::operator()
 * Callees:
 *     ?v_GetAppModelVisibility@UwpWindowWrapper@@EEAA?AW4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall UwpWindowWrapperBase::UpdateWindowContextVisibility(_QWORD **a1, unsigned int a2)
{
  __int64 (__fastcall *v4)(_QWORD **, _QWORD, _QWORD); // rsi
  __int64 (*v5)(void); // rax
  unsigned int AppModelVisibility; // eax

  (*(void (__fastcall **)(_QWORD *))(*a1[33] + 232LL))(a1[33]);
  v4 = (__int64 (__fastcall *)(_QWORD **, _QWORD, _QWORD))(*a1)[60];
  v5 = (__int64 (*)(void))(*(a1 - 2))[19];
  if ( (char *)v5 == (char *)UwpWindowWrapper::v_GetAppModelVisibility )
  {
    AppModelVisibility = UwpWindowWrapper::v_GetAppModelVisibility((__int64)(a1 - 2));
  }
  else
  {
    AppModelVisibility = v5();
  }
  return v4(a1, a2, AppModelVisibility);
}
