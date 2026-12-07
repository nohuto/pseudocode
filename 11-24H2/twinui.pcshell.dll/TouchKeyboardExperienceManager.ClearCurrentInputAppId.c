/*
 * XREFs of ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::operator()
 *     _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 */

void __fastcall TouchKeyboardExperienceManager::ClearCurrentInputAppId(TouchKeyboardExperienceManager *this)
{
  _WORD *v2; // rax
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::EnterCriticalSection(&v3, (_RTL_CRITICAL_SECTION *)((char *)this + 512));
  v2 = (_WORD *)((char *)this + 480);
  if ( *((_QWORD *)this + 63) > 7uLL )
  {
    v2 = (_WORD *)*((_QWORD *)this + 60);
  }
  *((_QWORD *)this + 62) = 0LL;
  *v2 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v3);
}
