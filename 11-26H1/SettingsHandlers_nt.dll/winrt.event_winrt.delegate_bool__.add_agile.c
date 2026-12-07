/*
 * XREFs of ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z
 * Callers:
 *     ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 * Callees:
 *     ??$copy_n@PEAU?$delegate@_N@winrt@@IPEAU12@@std@@YAPEAU?$delegate@_N@winrt@@PEAU12@I0@Z
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=3
PVOID *__fastcall winrt::event<winrt::delegate<bool>>::add_agile(RTL_SRWLOCK *a1, PVOID *a2, unsigned int *a3)
{
  RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // edx
  unsigned int *v8; // rdi
  __int64 v9; // rcx
  unsigned int **v10; // rax
  unsigned int *v12; // [rsp+60h] [rbp+38h] BYREF
  unsigned int *v13; // [rsp+68h] [rbp+40h] BYREF
  unsigned int *v14; // [rsp+70h] [rbp+48h] BYREF
  RTL_SRWLOCK *v15; // [rsp+78h] [rbp+50h]

  v14 = a3;
  *a2 = 0LL;
  v13 = 0LL;
  v6 = a1 + 2;
  v15 = a1 + 2;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 2);
  v7 = 1;
  if ( a1->Ptr )
  {
    v7 = *((_DWORD *)a1->Ptr + 1) + 1;
  }
  winrt::impl::make_event_array<winrt::delegate<bool>>(&v12, v7);
  v8 = v12;
  if ( a1->Ptr )
  {
    std::copy_n<winrt::delegate<bool> *,unsigned int,winrt::delegate<bool> *>(
      (__int64 *)a1->Ptr + 1,
      *((_DWORD *)a1->Ptr + 1),
      (__int64 *)v12 + 1);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)&v8[2 * v8[1]], (__int64 *)a3);
  *a2 = *winrt::event<winrt::delegate<bool>>::get_token(v9, (PVOID *)&v14, (PVOID *)&v8[2 * v8[1]]);
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 1);
  v10 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>>(
          &v14,
          (unsigned int **)a1,
          &v12);
  winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v13, v10);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v14);
  }
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v12);
  }
  ReleaseSRWLockExclusive_0(v6);
  if ( v13 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v13);
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)a3);
  return a2;
}
