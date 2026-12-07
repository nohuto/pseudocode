/*
 * XREFs of ?SetSmtcSubscriptionState@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@H@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5d23040e3cc104b729db1f2fc579e0ae__void_::_Do_call
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::SetSmtcSubscriptionState(_RTL_CRITICAL_SECTION *a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // r15
  CApplicationManager *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rsi
  int v9; // eax
  unsigned int v10; // r14d
  int v11; // r8d
  int v12; // eax
  _RTL_CRITICAL_SECTION *v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = a1;
  v5 = a3;
  v7 = g_ApplicationManager;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v9 = CApplicationManager::Register(v7, (struct CProcess *)a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    AudPolicyLogError("CApplicationManager::SetSmtcSubscriptionState", 637, v9);
  }
  else
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 24));
    v14 = (_RTL_CRITICAL_SECTION *)(a2 + 24);
    if ( (unsigned int)v5 <= 1 && ((v11 = *(_DWORD *)(a2 + 4 * v5 + 496)) != 0 || a4) )
    {
      v12 = v11 + (a4 != 0 ? 1 : -1);
      *(_DWORD *)(a2 + 4 * v5 + 496) = v12;
      if ( !v12 || v12 == 1 && a4 )
      {
        CApplication::OnSmtcSubscriptionChanged(*(CApplication **)(a2 + 224));
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v14);
    }
    else if ( a2 != -24 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 24));
    }
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return v10;
}
