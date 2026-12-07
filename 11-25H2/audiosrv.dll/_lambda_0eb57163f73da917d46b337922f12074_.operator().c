/*
 * XREFs of _lambda_0eb57163f73da917d46b337922f12074_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0eb57163f73da917d46b337922f12074__void_::_Do_call
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_0eb57163f73da917d46b337922f12074_::operator()(_QWORD *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  struct CSerialWorkQueue *SerialWorkQueue; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  _QWORD v7[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+80h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(*a1 + 112LL);
  EnterCriticalSection(v2);
  v9 = v2;
  SerialWorkQueue = GetSerialWorkQueue();
  v4 = *a1;
  v5 = *a1 + 152LL;
  v7[0] = off_180175E28;
  v7[1] = v4;
  v7[7] = v7;
  v6 = CSerialWorkQueue::QueueRecurringItem((__int64)SerialWorkQueue, 0x1388u, (__int64)off_180175E28, v7, v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      660LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)v6);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v9);
}
